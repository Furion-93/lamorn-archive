// Builds the stream description of a vertex layout: sorts the attributes, gives each one its format (from its
// kind, component type and component mask), byte size and offset in its stream, points the requested
// attribute slots at (stream, offset), then fills the output: one entry per stream (mask of the attribute
// types in it, its stride, its index and the stream again or -1 when it has no attribute), one 3-byte
// record per attribute (stream, type, format), and copies the two fixed u64 lists. A stream without
// attributes takes its stride from offsets[-1], outside the array, as in the original. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/VertexLayoutDCDC4.py, --real --no-step-in), 98 %
// covered; 13 of 14 broken lines DIFFERENT (the 14th, the first grow size, is unreachable after the reserve).
#include "util/Heap.h"

struct VertexAttr {
    s32 mStream;   // 0x00
    u32 mType;     // 0x04
    u8 mMask;      // 0x08, the components used
    u8 _09[3];
    u32 mKind;     // 0x0C, 0 float, 1 int, 2 other
    s32 mFormat;   // 0x10
    u32 mOffset;   // 0x14
    u32 mSize;     // 0x18
};
static_assert(sizeof(VertexAttr) == 0x1C);

struct AttrSlot {
    u16* mOut;     // 0x00: stream, offset
    u32 mType;     // 0x08
};

struct FixedU64List {
    s32 mCount;
    u64 mItems[8];

    FixedU64List& operator=(const FixedU64List& o) {
        if (this != &o) {
            for (s32 i = 0; i < o.mCount; i++)
                mItems[i] = o.mItems[i];
            mCount = o.mCount;
        }
        return *this;
    }
};

struct VertexLayoutIn {
    s32 mCount;               // 0x000
    VertexAttr mAttrs[16];    // 0x004
    u32 _1C4;
    s32 mSlotCount;           // 0x1C8
    AttrSlot mSlots[16];      // 0x1D0
    FixedU64List mListA;      // 0x2D0
    FixedU64List mListB;      // 0x318
};
static_assert(__builtin_offsetof(VertexLayoutIn, mSlots) == 0x1D0);
static_assert(__builtin_offsetof(VertexLayoutIn, mListB) == 0x318);

struct StreamDesc {
    u32 mMask;     // 0x00
    u32 mStride;   // 0x04
    u32 mIndex;    // 0x08
    s32 mStream;   // 0x0C
};

struct AttrRecord {
    u8 mStream;
    u8 mType;
    u8 mFormat;
};

template <class T>
struct LayoutVec {
    s32 mCount;
    s32 mCapacity;
    T* mData;
};

struct VertexLayoutOut {
    LayoutVec<StreamDesc> mStreams;   // 0x00
    u32 mTypes;                       // 0x10
    LayoutVec<AttrRecord> mRecords;   // 0x18
    FixedU64List mListA;              // 0x28
    FixedU64List mListB;              // 0x70
};
static_assert(__builtin_offsetof(VertexLayoutOut, mListB) == 0x70);

extern const s32 gFloatFormats[] __asm__("g_71013BE230");   // by component count - 1
extern const s32 gIntFormats[] __asm__("g_71013BE2F0");     // by component count - 1
extern const u32 gFormatSizes[] __asm__("g_71013C3BB0");    // 0x29 formats

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);
void SortVertexAttrs(VertexAttr* first, VertexAttr* last) __asm__("_Z9InitDD410P8ObjDD410Phf");
s32 OtherFormat(u32 type, u8 mask) __asm__("Fn_71000DD794");
void GrowStreams(LayoutVec<StreamDesc>* v, s64 capacity) __asm__("Fn_71000DD808");
void GrowRecords(LayoutVec<AttrRecord>* v, s64 capacity) __asm__("Fn_71000DD89C");

void BuildVertexLayout(VertexLayoutIn* in, VertexLayoutOut* out) __asm__("fn_71000DCDC4");

template <class T, class N>
[[gnu::always_inline]] inline void Reserve(LayoutVec<T>* v, N n) {
    if ((u32)v->mCapacity >= (u32)n)
        return;
    T* data = (T*)AllocTagged(n * sizeof(T), 2, 1, 8, "NA(0)", "uint8");
    for (s32 i = 0; i < v->mCount; i++)
        data[i] = v->mData[i];
    HeapFree(v->mData);
    v->mData = data;
    v->mCapacity = n;
}

// 0x71000DCDC4
void BuildVertexLayout(VertexLayoutIn* in, VertexLayoutOut* out) {
    SortVertexAttrs(in->mAttrs, in->mAttrs + in->mCount);
    u32 offsets[2] = {};
    for (VertexAttr* a = in->mAttrs; a != in->mAttrs + in->mCount; a++) {
        s32 format;
        if (a->mKind == 0) {
            u32 n = 3;
            if (a->mMask != 0xF) {
                if (a->mType == 0x14) {
                    n = 1;
                } else if (a->mType == 0x15) {
                    n = 2;
                } else if (a->mType == 0x17) {
                    format = (a->mMask & 1) ? 0xF : -1;
                    if (a->mMask & 2)
                        format = 0x1D;
                    if (a->mMask & 4)
                        format = 0x25;
                    if (!(a->mMask & 8))
                        goto have_format;
                }
            }
            format = gFloatFormats[n];
        } else if (a->mKind == 1) {
            u32 n = 3;
            if (a->mMask != 0xF) {
                if (a->mType == 0x14) {
                    n = 1;
                } else if (a->mType == 0x15) {
                    n = 2;
                } else if (a->mType == 0x17) {
                    format = (a->mMask & 1) ? 1 : -1;
                    if (a->mMask & 2)
                        format = 0xA;
                    if (a->mMask & 4)
                        format = 0x16;
                    if (!(a->mMask & 8))
                        goto have_format;
                }
            }
            format = gIntFormats[n];
        } else if (a->mKind == 2) {
            format = OtherFormat(a->mType, a->mMask);
        } else {
            format = -1;
            a->mSize = 0;
            goto have_size;
        }
    have_format:
        a->mSize = (u32)format <= 0x28 ? gFormatSizes[format] : 0;
    have_size:
        a->mFormat = format;
        a->mOffset = offsets[a->mStream];
        offsets[a->mStream] += a->mSize;
    }
    if (in->mSlotCount != 0 && in->mCount != 0) {
        for (AttrSlot* s = in->mSlots; s != in->mSlots + in->mSlotCount; s++) {
            for (VertexAttr* a = in->mAttrs; a != in->mAttrs + in->mCount; a++) {
                if (a->mType == s->mType) {
                    s->mOut[0] = a->mStream;
                    s->mOut[1] = a->mOffset;
                    break;
                }
            }
        }
    }
    u32 last = 0;
    for (VertexAttr* a = in->mAttrs; a != in->mAttrs + in->mCount; a++) {
        if ((u32)a->mStream > last)
            last = a->mStream;
    }
    u32 numStreams = last + 1;
    Reserve(&out->mStreams, numStreams);
    for (u32 s = 0; s != numStreams; s++) {
        u32 mask = 0;
        s32 stream = -1;
        for (VertexAttr* a = in->mAttrs; a != in->mAttrs + in->mCount; a++) {
            if ((u32)a->mStream == s) {
                u32 bit = 1u << a->mType;
                out->mTypes |= bit;
                mask |= bit;
                stream = a->mStream;
            }
        }
        LayoutVec<StreamDesc>* v = &out->mStreams;
        if (v->mCount >= v->mCapacity)
            GrowStreams(v, v->mCapacity ? v->mCapacity * 2 : 4);
        StreamDesc* d = &v->mData[v->mCount++];
        d->mMask = mask;
        d->mStride = offsets[stream];
        d->mIndex = s;
        d->mStream = stream;
    }
    Reserve(&out->mRecords, in->mCount);
    for (VertexAttr* a = in->mAttrs; a != in->mAttrs + in->mCount; a++) {
        LayoutVec<AttrRecord>* v = &out->mRecords;
        if (v->mCount >= v->mCapacity)
            GrowRecords(v, v->mCapacity ? v->mCapacity * 2 : 4);
        AttrRecord* r = &v->mData[v->mCount++];
        r->mStream = a->mStream;
        r->mType = a->mType;
        r->mFormat = a->mFormat;
    }
    out->mListA = in->mListA;
    out->mListB = in->mListB;
}

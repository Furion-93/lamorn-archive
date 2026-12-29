// Works out how the vertices of a mesh lie in memory. The attributes (position, normal and so on) come with their
// stream, the kind of their numbers and the components used; from that follow their format, their size and their
// place in the stream. The result lists the streams and the attributes for the GPU. Names are guesses. The size of
// a stream without attributes is read from in front of the array, as in the original.
// Status M: REAL-EQUAL on hand-made states (tools/synth/VertexLayoutDCDC4.py, --real --no-step-in), 98 %
// covered; 13 of 14 broken lines DIFFERENT (the 14th, the first grow size, is unreachable after the reserve).
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

enum NumberKind : u32 { kFloats = 0, kInts = 1, kOtherNumbers = 2 };

// types of attributes whose number of components is not always 4
enum AttrType : u32 { kTwoComponents = 0x14, kThreeComponents = 0x15, kByMask = 0x17 };

struct VertexAttr {
    s32 mStream;   // 0x00
    u32 mType;     // 0x04
    enum Components : u8 { kX = 1 << 0, kY = 1 << 1, kZ = 1 << 2, kW = 1 << 3, kXyzw = kX | kY | kZ | kW };
    u8 mMask;      // 0x08, the components used
    u8 _09[3];
    u32 mKind;     // 0x0C, NumberKind
    s32 mFormat;   // 0x10
    u32 mOffset;   // 0x14
    u32 mSize;     // 0x18
};
static_assert(sizeof(VertexAttr) == 0x1C);

// somebody who wants to know where the attribute of a type is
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
    u32 mTypes;    // 0x00, a bit for each type of attribute in it
    u32 mStride;   // 0x04
    u32 mIndex;    // 0x08
    s32 mStream;   // 0x0C, the same, -1: it has no attributes
};

struct AttrRecord {
    u8 mStream;
    u8 mType;
    u8 mFormat;
};

struct VertexLayoutOut {
    HeapArray<StreamDesc> mStreams;   // 0x00
    u32 mTypes;                       // 0x10, of all streams
    HeapArray<AttrRecord> mRecords;   // 0x18
    FixedU64List mListA;              // 0x28
    FixedU64List mListB;              // 0x70
};
static_assert(__builtin_offsetof(VertexLayoutOut, mListB) == 0x70);

extern const s32 gFloatFormats[] __asm__("g_71013BE230");   // by component count - 1
extern const s32 gIntFormats[] __asm__("g_71013BE2F0");     // by component count - 1
extern const u32 gFormatSizes[] __asm__("g_71013C3BB0");    // 0x29 formats

void SortVertexAttrs(VertexAttr* first, VertexAttr* last) __asm__("_Z9InitDD410P8ObjDD410Phf");
s32 OtherFormat(u32 type, u8 mask) __asm__("Fn_71000DD794");
void Grow(HeapArray<StreamDesc>* vec, s64 capacity) __asm__("Fn_71000DD808");
void Grow(HeapArray<AttrRecord>* vec, s64 capacity) __asm__("Fn_71000DD89C");

void BuildVertexLayout(VertexLayoutIn* in, VertexLayoutOut* out) __asm__("fn_71000DCDC4");

template <class T, class N>
[[gnu::always_inline]] inline void Reserve(HeapArray<T>* vec, N capacity) {
    if ((u32)vec->mCapacity >= (u32)capacity)
        return;
    T* data = (T*)AllocArray(capacity * sizeof(T));
    for (s32 i = 0; i < vec->mCount; i++)
        data[i] = vec->mData[i];
    HeapFree(vec->mData);
    vec->mData = data;
    vec->mCapacity = capacity;
}

// a new element at the end
template <class T>
[[gnu::always_inline]] inline T* Append(HeapArray<T>* vec) {
    if (vec->mCount >= vec->mCapacity)
        Grow(vec, DoubledCapacity(vec->mCapacity));
    return &vec->mData[vec->mCount++];
}

// `formats`: by the number of components - 1; `one`, `two`, `three`: the same ones for the types that go by the mask
[[gnu::always_inline]] inline s32 GetFormat(const VertexAttr* attr, const s32* formats, s32 one, s32 two, s32 three) {
    u32 last = 3;
    if (attr->mMask != VertexAttr::kXyzw) {
        if (attr->mType == kTwoComponents) {
            last = 1;
        } else if (attr->mType == kThreeComponents) {
            last = 2;
        } else if (attr->mType == kByMask) {
            s32 format = (attr->mMask & VertexAttr::kX) ? one : -1;
            if (attr->mMask & VertexAttr::kY)
                format = two;
            if (attr->mMask & VertexAttr::kZ)
                format = three;
            if (!(attr->mMask & VertexAttr::kW))
                return format;
        }
    }
    return formats[last];
}

[[gnu::always_inline]] inline void SetFormat(VertexAttr* attr) {
    s32 format;
    if (attr->mKind == kFloats) {
        format = GetFormat(attr, gFloatFormats, 0xF, 0x1D, 0x25);
    } else if (attr->mKind == kInts) {
        format = GetFormat(attr, gIntFormats, 1, 0xA, 0x16);
    } else if (attr->mKind == kOtherNumbers) {
        format = OtherFormat(attr->mType, attr->mMask);
    } else {
        attr->mSize = 0;
        attr->mFormat = -1;
        return;
    }
    attr->mSize = (u32)format <= 0x28 ? gFormatSizes[format] : 0;
    attr->mFormat = format;
}

// 0x71000DCDC4
void BuildVertexLayout(VertexLayoutIn* in, VertexLayoutOut* out) {
    SortVertexAttrs(in->mAttrs, in->mAttrs + in->mCount);
    u32 sizes[2] = {};  // of a vertex in the stream so far
    for (VertexAttr* attr = in->mAttrs; attr != in->mAttrs + in->mCount; attr++) {
        SetFormat(attr);
        attr->mOffset = sizes[attr->mStream];
        sizes[attr->mStream] += attr->mSize;
    }

    if (in->mSlotCount != 0 && in->mCount != 0) {
        for (AttrSlot* slot = in->mSlots; slot != in->mSlots + in->mSlotCount; slot++) {
            for (VertexAttr* attr = in->mAttrs; attr != in->mAttrs + in->mCount; attr++) {
                if (attr->mType == slot->mType) {
                    slot->mOut[0] = attr->mStream;
                    slot->mOut[1] = attr->mOffset;
                    break;
                }
            }
        }
    }

    u32 lastStream = 0;
    for (VertexAttr* attr = in->mAttrs; attr != in->mAttrs + in->mCount; attr++) {
        if ((u32)attr->mStream > lastStream)
            lastStream = attr->mStream;
    }
    u32 numStreams = lastStream + 1;
    Reserve(&out->mStreams, numStreams);
    for (u32 i = 0; i != numStreams; i++) {
        u32 types = 0;
        s32 stream = -1;
        for (VertexAttr* attr = in->mAttrs; attr != in->mAttrs + in->mCount; attr++) {
            if ((u32)attr->mStream == i) {
                u32 type = 1u << attr->mType;
                out->mTypes |= type;
                types |= type;
                stream = attr->mStream;
            }
        }
        StreamDesc* desc = Append(&out->mStreams);
        desc->mTypes = types;
        desc->mStride = sizes[stream];
        desc->mIndex = i;
        desc->mStream = stream;
    }

    Reserve(&out->mRecords, in->mCount);
    for (VertexAttr* attr = in->mAttrs; attr != in->mAttrs + in->mCount; attr++) {
        AttrRecord* record = Append(&out->mRecords);
        record->mStream = attr->mStream;
        record->mType = attr->mType;
        record->mFormat = attr->mFormat;
    }
    out->mListA = in->mListA;
    out->mListB = in->mListB;
}

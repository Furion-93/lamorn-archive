// Chunked header reader (caller Init3E7D20): resets the object, then reads chunks (four-character id,
// size) until "DATA": "FMT " / "FMTA" (format byte, a short and two bytes; FMT also reads an owned
// sub-object, "LOOP" fills that one's loop range), "RAS3" (a Record003EA1A8), "LABL" (16-byte labels into
// a vector), "CRMS" (one element per count, the first read from the stream and copied to the others,
// kept in a one-slot inline buffer or a heap vector); others are skipped. Names are guesses.
// equiv (tools/synth/ChunkedHeader3E8C5C.py, --real --no-step-in --native 0x71000FE854,0x71001024D4):
// INCONCLUSIVE, 87 % covered, 0 different; one weak note (stale frame words of the element passed to the
// stubbed Init3E915C). Uncovered: the streamed (not in-memory) paths of the inline short and byte reads
// and the self-move check.
#include "game/InputStream.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
struct TaggedUncheckedPolicy;

// {u32, u32, heap block, u32} element (the same as OwnedBlockTriple3EA910)
struct Obj3E915C {
    u32 mUnk00;
    u32 mUnk04;
    void* mBlock;  // 0x08
    u32 mUnk10;
    Obj3E915C& operator=(Obj3E915C&& o) {
        if (this != &o) {
            mUnk00 = 0;
            HeapFree(mBlock);
            mUnk00 = o.mUnk00;
            mUnk04 = o.mUnk04;
            mBlock = o.mBlock;
            u32 c = o.mUnk10;
            o.mUnk00 = 0;
            o.mUnk04 = 0;
            o.mBlock = nullptr;
            mUnk10 = c;
        }
        return *this;
    }
    ~Obj3E915C() { HeapFree(mBlock); }
};
static_assert(sizeof(Obj3E915C) == 0x18);

void Init3E915C(Obj3E915C* self, u8* a1);  // 0x71003E915C

struct OwnedBlockTriple3EA910;
void ReserveOwnedBlockTriples3EA910(PolicyVector<OwnedBlockTriple3EA910, TaggedUncheckedPolicy>* vec, u64 cap);  // 0x71003EA910

struct Record003EA1A8;
void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in);  // 0x71003EA1A8

struct ChunkHeader3E8C5C {
    u32 mId;
    u32 _04;
    u32 mSize;  // 0x08 (a u64; the low word is used)
    u32 _0C;
    u32 mUnk10;
    u64 mUnk18;
};

// the FMT sub-object, returned as an owning pointer
struct FormatRef3E8C5C {
    void* mPtr;
    ~FormatRef3E8C5C() { HeapFree(mPtr); }
};

void ReadChunkHeader3E8C5C(ChunkHeader3E8C5C* out, CInputStream* in) __asm__("Fn_71000FE854");  // 0x71000FE854
FormatRef3E8C5C ReadFormat3E8C5C(CInputStream* in) __asm__("Fn_71003EAAD0");                     // 0x71003EAAD0
void ReadLoop3E8C5C(void* format, CInputStream* in) __asm__("Fn_71003EAA84");                     // 0x71003EAA84
void ReserveLabels3E8C5C(void* vec, u64 cap) __asm__("Fn_71003EA870");                            // 0x71003EA870
void PushLabel3E8C5C(void* vec, CInputStream* in) __asm__("Fn_71003EA648");                       // 0x71003EA648
void PushElement3E8C5C(void* vec, Obj3E915C* value) __asm__("Fn_71003EA9FC");                     // 0x71003EA9FC

struct ElementsE3E8C5C;
void AddElement3E8C5C(ElementsE3E8C5C* list, Obj3E915C* value) __asm__("Fn_71003EA6FC");          // 0x71003EA6FC

struct LabelsE3E8C5C {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// small vector: one inline slot, a heap vector once more are needed; mCur points at the first element
struct ElementsE3E8C5C {
    s32 mCount;       // 0x00 (0x28)
    bool mUseHeap;    // 0x04
    s32 mInlineCount; // 0x08
    Obj3E915C mInline[1];  // 0x10
    PolicyVector<OwnedBlockTriple3EA910, TaggedUncheckedPolicy> mHeap;  // 0x28
    Obj3E915C* mCur;  // 0x38

    void Reserve(u64 n) {
        if (n >= 2 && !mUseHeap) {
            mUseHeap = true;
            ReserveOwnedBlockTriples3EA910(&mHeap, n);
            for (Obj3E915C *it = mInline, *end = mInline + mInlineCount; it != end; ++it)
                PushElement3E8C5C(&mHeap, it);
            mCur = (Obj3E915C*)mHeap.mData;
        }
        if (mUseHeap) {
            ReserveOwnedBlockTriples3EA910(&mHeap, n);
            mCur = (Obj3E915C*)mHeap.mData;
        }
    }
};

struct Header3E8C5C {
    u8 mFormat;           // 0x00
    u8 _01;
    u16 mUnk02;           // 0x02
    u8 mUnk04;            // 0x04
    u8 mCount;            // 0x05
    u8 _06[2];
    LabelsE3E8C5C mLabels;      // 0x08
    void* mFmt;           // 0x18
    Record003EA1A8* mRecord;    // 0x20
    ElementsE3E8C5C mElements;  // 0x28
};
static_assert(sizeof(Header3E8C5C) == 0x68);

void ReadHeader3E8C5C(Header3E8C5C* h, CInputStream* in) __asm__("fn_71003E8C5C");

// 0x71003E8C5C
void ReadHeader3E8C5C(Header3E8C5C* h, CInputStream* in) {
    h->mFormat = 0xFF;
    h->mUnk02 = 0;
    h->mUnk04 = 0;
    h->mCount = 0;
    h->mLabels.mCount = 0;
    h->mLabels.mCapacity = 0;
    h->mLabels.mData = nullptr;
    h->mFmt = nullptr;
    h->mRecord = nullptr;
    ElementsE3E8C5C* e = &h->mElements;
    e->mCount = 0;
    e->mUseHeap = false;
    e->mInlineCount = 0;
    e->mHeap.mCount = 0;
    e->mHeap.mCapacity = 0;
    e->mHeap.mData = nullptr;
    e->mCur = e->mInline;
    new (&e->mInline[0]) Obj3E915C();
    e->mInlineCount = 1;
    e->mCount = 1;
    bool done = false;
    while (!done) {
        ChunkHeader3E8C5C c;
        ReadChunkHeader3E8C5C(&c, in);
        u32 size = c.mSize;
        switch (__builtin_bswap32(c.mId)) {
        case 'DATA':
            done = true;
            break;
        case 'CRMS': {
            e->Reserve(h->mCount);
            Obj3E915C first;
            Init3E915C(&first, (u8*)in);
            *e->mCur = static_cast<Obj3E915C&&>(first);
            for (u32 i = 1; i < h->mCount; i++)
                AddElement3E8C5C(e, e->mCur);
            break;
        }
        case 'FMTA':
            h->mFormat = 0;
            h->mUnk02 = in->ReadShortInline();
            h->mUnk04 = in->ReadByteInline();
            h->mCount = in->ReadByteInline();
            break;
        case 'FMT ': {
            h->mFormat = 1;
            h->mUnk02 = in->ReadShort();
            h->mUnk04 = in->ReadByte();
            h->mCount = in->ReadByte();
            FormatRef3E8C5C f = ReadFormat3E8C5C(in);
            void* p = f.mPtr;
            f.mPtr = nullptr;
            void* old = h->mFmt;
            if (old != p) {
                h->mFmt = p;
                HeapFree(old);
            }
            break;
        }
        case 'RAS3': {
            Record003EA1A8* r = (Record003EA1A8*)operator new(0x30, "NA(0)", nullptr);
            ReadRecord003EA1A8(r, *in);
            Record003EA1A8* old = h->mRecord;
            if (old != r) {
                h->mRecord = r;
                HeapFree(old);
            }
            break;
        }
        case 'LABL': {
            u32 n = size >> 4;
            ReserveLabels3E8C5C(&h->mLabels, n);
            for (u32 i = 0; i < n; i++)
                PushLabel3E8C5C(&h->mLabels, in);
            break;
        }
        case 'LOOP':
            ReadLoop3E8C5C(h->mFmt, in);
            break;
        default:
            in->Skip(size);
            break;
        }
    }
}
static_assert(sizeof(ElementsE3E8C5C) == 0x40);
static_assert(__builtin_offsetof(Header3E8C5C, mElements) == 0x28);
static_assert(__builtin_offsetof(ElementsE3E8C5C, mHeap) == 0x28);

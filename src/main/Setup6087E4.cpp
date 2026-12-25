// Loads the module object from its arguments stream (Init6086B4): clears the tree at +0x1D0 and the
// element list, reads the tree, an id array, the 0xF8-byte elements (read one by one and moved in),
// another id array, the {id, count} pairs (counts from version 0x2F on), the part at +0xA228, the guid
// at +0xA250, two 11-byte values, the part's last array, a 64-bit value, a byte, and from version 0x30
// a flag (and from 0x33 a count). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Setup6087E4.py REAL-EQUAL at 69 % / 97 %,
// 23 of 24 mutants caught. Only dead code is left, so 70 % cannot be reached: 0x378-0x608 (656 bytes) frees the arrays
// of the element that was just moved, but each data pointer at sp+0x58..0x138 was set to 0 a few instructions before
// (the stp xzr, xzr after every move) and nothing is called in between; 0x8A0-0x8B8 is the self-assignment of three
// moves (this == &other), where other is at sp+0x50 and this inside the caller's object.
#include "game/InputStream.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

// {count, capacity, data}: moved arrays leave nothing behind, their destructor frees the data
struct Array6087E4 {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// a heap array freed through its owning heap (the elements' arrays)
struct HeapArray6087E4 {
    ~HeapArray6087E4() { HeapFree(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// an array freed with the global Free (the owner's arrays and the temporaries)
struct OwnedArray6087E4 {
    OwnedArray6087E4() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~OwnedArray6087E4() { Free(mData); }
    [[gnu::always_inline]] void MoveFrom(OwnedArray6087E4& o) {
        if (this != &o) {
            mCount = 0;
            Free(mData);
            mCount = o.mCount;
            mCapacity = o.mCapacity;
            mData = o.mData;
            o.mCount = 0;
            o.mCapacity = 0;
            o.mData = nullptr;
        }
    }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

[[gnu::always_inline]] inline void MoveArray6087E4(HeapArray6087E4* dst, HeapArray6087E4* src) {
    dst->mCount = src->mCount;
    dst->mCapacity = src->mCapacity;
    dst->mData = src->mData;
    src->mCount = 0;
    src->mCapacity = 0;
    src->mData = nullptr;
}

// two arrays and a word that is not moved
struct ArrayPair6087E4 {
    HeapArray6087E4 a;
    HeapArray6087E4 b;
    u64 mUnk20;
};

// 0xF8 bytes
struct Element6087E4 {
    ArrayPair6087E4 mPairs[5];  // 0x00
    u16 mUnkC8;                 // 0xC8
    u8 _CA[6];
    ArrayPair6087E4 mLast;      // 0xD0
};
static_assert(sizeof(Element6087E4) == 0xF8);

[[gnu::always_inline]] inline void MovePair6087E4(ArrayPair6087E4* dst, ArrayPair6087E4* src) {
    MoveArray6087E4(&dst->a, &src->a);
    MoveArray6087E4(&dst->b, &src->b);
}

struct IdCount6087E4 {
    u32 mId;
    s32 mCount;
};

// what Fn_710060922C reads: two arrays
struct PartSource6087E4 {
    OwnedArray6087E4 a;
    OwnedArray6087E4 b;
};
// what Fn_7100609260 reads: an array and a word
struct LastSource6087E4 {
    OwnedArray6087E4 mArray;
    u32 mValue;
};
struct Guid6087E4 {
    u32 mWords[5];
};
struct Value11_6087E4 {
    u8 mBytes[11];
};

struct Tree6087E4;
void ClearTree360228(Tree6087E4* tree, void* root) __asm__("fn_7100360228");
struct Obj609D48;
void Init609D48(Obj609D48* self, u8* in);  // 0x7100609D48
void DestroyElems74E3F0(Element6087E4* begin, Element6087E4* end) __asm__("Fn_710074E3F0");
void ReadIds609430(OwnedArray6087E4* out, CInputStream* in) __asm__("Fn_7100609430");
void ReserveElems609A74(void* array, s64 count) __asm__("Fn_7100609A74");
void ReadElem609294(Element6087E4* out, CInputStream* in, u32 version) __asm__("Fn_7100609294");
void ReadIds16D538(OwnedArray6087E4* out, CInputStream* in) __asm__("Fn_710016D538");
void ReservePairs609944(void* array, u64 count) __asm__("_Z21ReservePodElems609944P12PodElemArrayILm8EEm");
s32 ReadCount5523C4(CInputStream& in) __asm__("fn_71005523C4");
void ReadPart60922C(PartSource6087E4* out, CInputStream* in) __asm__("Fn_710060922C");
void SetPart6099D4(void* part, PartSource6087E4* src) __asm__("Fn_71006099D4");
void ReadGuid16D604(Guid6087E4* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void ReadValue6090A4(Value11_6087E4* out, CInputStream* in) __asm__("Fn_71006090A4");
void ReadLast609260(LastSource6087E4* out, CInputStream* in) __asm__("Fn_7100609260");
u64 ReadValue6098D4(CInputStream* in) __asm__("fn_71006098D4");

extern const Guid6087E4 kNoGuid6087E4 __asm__("g_71013CB294");

struct Part6087E4 {
    u32 mUnk00;
    u8 _04[0xC];
    u32 mUnk10;               // 0x10
    u8 _14[0x28 - 0x14];
    Guid6087E4 mGuid;         // 0x28
    Value11_6087E4 mValueA;   // 0x3C
    u8 _47;
    Value11_6087E4 mValueB;   // 0x48
    u8 _53[0x58 - 0x53];
    OwnedArray6087E4 mLast;   // 0x58
    u32 mLastValue;           // 0x68
};
static_assert(__builtin_offsetof(Part6087E4, mLast) == 0x58);

struct Module6087E4 {
    u8 _000[8];
    bool mFlag;                     // 0x008
    u8 _009[3];
    s32 mCount;                     // 0x00C
    u8 _010[0x148 - 0x10];
    OwnedArray6087E4 mIdsB;         // 0x148
    struct {
        s32 mCount;
        s32 mCapacity;
        IdCount6087E4* mData;
    } mPairs;                       // 0x158
    u8 _168[0x188 - 0x168];
    OwnedArray6087E4 mIds;          // 0x188
    struct {
        s32 mCount;
        s32 mCapacity;
        Element6087E4* mData;
    } mElems;                       // 0x198
    u8 _1A8[0x1C0 - 0x1A8];
    u64 mValue1C0;                  // 0x1C0
    u8 mByte1C8;                    // 0x1C8
    u8 _1C9[7];
    u8 mTree[0x14];                 // 0x1D0
    u32 mTree14[7];                 // 0x1E4, 0x1F8 is the root
    u8 _200[0xA228 - 0x200];
    Part6087E4 mPart;               // 0xA228
};
static_assert(__builtin_offsetof(Module6087E4, mPart) == 0xA228);

void Setup6087E4(Module6087E4* self, CInputStream* in, u32 version) __asm__("fn_71006087E4");
void Setup6087E4(Module6087E4* self, CInputStream* in, u32 version) {  // hot
    void* root = *(void**)&self->mTree14[5];
    if (root)
        ClearTree360228((Tree6087E4*)self->mTree, root);
    for (u32& v : self->mTree14)
        v = 0;
    self->mIds.mCount = 0;
    DestroyElems74E3F0(self->mElems.mData, self->mElems.mData + self->mElems.mCount);
    self->mPart.mUnk00 = 0;
    self->mPart.mUnk10 = 0;
    self->mElems.mCount = 0;
    self->mIdsB.mCount = 0;
    self->mPairs.mCount = 0;
    self->mPart.mGuid = kNoGuid6087E4;
    Init609D48((Obj609D48*)self->mTree, (u8*)in);
    {
        OwnedArray6087E4 ids;
        ReadIds609430(&ids, in);
        self->mIds.MoveFrom(ids);
    }
    {
        s32 n = in->ReadLong();
        ReserveElems609A74(&self->mElems, n);
        for (; n != 0; n--) {
            Element6087E4 e;
            ReadElem609294(&e, in, version);
            if (self->mElems.mCount >= self->mElems.mCapacity)
                ReserveElems609A74(&self->mElems, self->mElems.mCapacity == 0 ? 4 : self->mElems.mCapacity * 2);  // cold
            Element6087E4* dst = &self->mElems.mData[self->mElems.mCount++];
            for (s32 i = 0; i < 5; i++)
                MovePair6087E4(&dst->mPairs[i], &e.mPairs[i]);
            dst->mUnkC8 = e.mUnkC8;
            MovePair6087E4(&dst->mLast, &e.mLast);
        }
    }
    {
        OwnedArray6087E4 ids;
        ReadIds16D538(&ids, in);
        self->mIdsB.MoveFrom(ids);
    }
    {
        s32 n = in->ReadLong();
        ReservePairs609944(&self->mPairs, n);
        for (; n != 0; n--) {
            u32 id = in->ReadLongInline();
            s32 count = version >= 0x2F ? ReadCount5523C4(*in) : 0;
            if (self->mPairs.mCount >= self->mPairs.mCapacity)
                ReservePairs609944(&self->mPairs, self->mPairs.mCapacity == 0 ? 4 : self->mPairs.mCapacity * 2);  // cold
            IdCount6087E4* dst = &self->mPairs.mData[self->mPairs.mCount++];
            dst->mId = id;
            dst->mCount = count;
        }
    }
    {
        PartSource6087E4 src;
        ReadPart60922C(&src, in);
        SetPart6099D4(&self->mPart, &src);
    }
    {
        Guid6087E4 guid;
        ReadGuid16D604(&guid, *in);
        self->mPart.mGuid = guid;
    }
    {
        Value11_6087E4 v;
        ReadValue6090A4(&v, in);
        self->mPart.mValueA = v;
    }
    {
        Value11_6087E4 v;
        ReadValue6090A4(&v, in);
        self->mPart.mValueB = v;
    }
    {
        LastSource6087E4 src;
        ReadLast609260(&src, in);
        self->mPart.mLast.MoveFrom(src.mArray);
        self->mPart.mLastValue = src.mValue;
    }
    self->mValue1C0 = ReadValue6098D4(in);
    self->mByte1C8 = in->ReadByte();
    if (version > 0x2F) {
        self->mFlag = in->ReadBool();
        if (version >= 0x33)
            self->mCount = ReadCount5523C4(*in);
    }
}

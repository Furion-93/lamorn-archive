// build-flags: -fno-builtin-memset
// Constructor of a component (vtable 0x71017C3CF8, base 0x71017BDA60) from its description: the base
// part takes over the description's two owned pointers like Node61C964; the rest starts zeroed with three
// arrays of 20-byte records, each reserved for 8 entries (the first one's old block goes back to its
// heap, the other two through Free). Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

extern "C" void* memset(void* dst, int c, size_t n);
void Free(void* ptr);  // 0x7100002A38

extern u8 vt_71017BDA60[] __asm__("g_71017BDA60");
extern u8 vt_71017C3CF8[] __asm__("g_71017C3CF8");

struct Owned {
    bool mOwned;  // 0x00
    u8 _01[7];
    void* mPtr;   // 0x08
};

struct Desc {
    u8 _00[0x18];
    u32 mId;        // 0x18
    u8 _1C[0x3C - 0x1C];
    bool mFlag;     // 0x3C
    u8 _3D[3];
    Owned mOwnerA;  // 0x40
    Owned mOwnerB;  // 0x50
};

struct Record {
    u32 mData[5];
};

struct Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Record* mData;  // 0x08
};

struct Body {
    Array mA;  // 0x38
    u8 _48[0x10];
    Array mB;  // 0x58
    u8 _68[0x30];
    Array mC;  // 0x98
    u8 _A8[0x10];
};

struct Component5F08DC {
    void* mVtable;  // 0x00
    Owned mOwnerA;  // 0x08
    u32 mId;        // 0x18
    u8 mState : 3;  // 0x1C
    u8 mFlag : 1;
    u8 mKind : 4;
    u8 _1D[3];
    u64 mUnk20;     // 0x20
    bool mOwnedB;   // 0x28
    u8 _29[7];
    void* mInfo;    // 0x30
    Body mBody;     // 0x38
    u32 mUnkB8[5];  // 0xB8
    u8 _CC[4];
    u64 mUnkD0;     // 0xD0
    u64 mUnkD8;     // 0xD8
    u64 mUnkE0;     // 0xE0
    u64 mUnkE8;     // 0xE8
    u64 mUnkF0;     // 0xF0
    u8 mUnkF8;      // 0xF8
};

void InitComponent(Component5F08DC* self, Desc* desc) __asm__("Fn_71005F08DC");

// 0x71005F08DC
void InitComponent(Component5F08DC* self, Desc* desc) {
    self->mVtable = vt_71017BDA60;  // hot
    self->mOwnerA.mOwned = desc->mOwnerA.mOwned;
    self->mOwnerA.mPtr = desc->mOwnerA.mPtr;
    desc->mOwnerA.mOwned = false;
    self->mId = desc->mId;
    self->mState = 0;
    self->mFlag = desc->mFlag;
    self->mKind = 13;
    self->mUnk20 = 0;
    self->mOwnedB = desc->mOwnerB.mOwned;
    self->mInfo = desc->mOwnerB.mPtr;
    desc->mOwnerB.mOwned = false;
    self->mVtable = vt_71017C3CF8;
    memset(&self->mBody, 0, sizeof(Body));
    __builtin_memset(self->mUnkB8, 0xFF, sizeof(self->mUnkB8));
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkF0 = 0;
    self->mUnkF8 = 0;

    Array* a = &self->mBody.mA;
    {
        Record* data = (Record*)operator new[](8 * sizeof(Record), "NA(0)", nullptr);
        Record* src = a->mData;
        if (a->mCount != 0) {
            Record* dst = data;  // warm 10
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(Record); left != 0; left -= sizeof(Record))  // warm 10
                *dst++ = *src++;  // warm 10
            src = a->mData;  // warm 10
        }
        if (src) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 10
            owner = owner ? owner : gDefaultAllocator;  // warm 10
            if (owner)  // warm 10
                owner->Free(src);  // warm 10
        }
        a->mData = data;
        a->mCapacity = 8;
    }
    a = &self->mBody.mB;
    if ((u32)a->mCapacity < 8) {
        Record* data = (Record*)operator new[](8 * sizeof(Record), "NA(0)", nullptr);  // cold
        Record* src = a->mData;  // warm 10
        if (a->mCount != 0) {  // warm 10
            Record* dst = data;  // cold
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(Record); left != 0; left -= sizeof(Record))  // cold
                *dst++ = *src++;  // cold
            src = a->mData;  // cold
        }
        Free(src);  // warm 10
        a->mData = data;  // warm 10
        a->mCapacity = 8;  // warm 10
    }
    a = &self->mBody.mC;
    if ((u32)a->mCapacity < 8) {
        Record* data = (Record*)operator new[](8 * sizeof(Record), "NA(0)", nullptr);  // cold
        Record* src = a->mData;  // warm 10
        if (a->mCount != 0) {  // warm 10
            Record* dst = data;  // cold
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(Record); left != 0; left -= sizeof(Record))  // cold
                *dst++ = *src++;  // cold
            src = a->mData;  // cold
        }
        Free(src);  // warm 10
        a->mData = data;  // warm 10
        a->mCapacity = 8;  // warm 10
    }
}

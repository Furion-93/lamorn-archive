// Copy constructor of an object holding a u16 array, two plain words and a counted reference.
// Names are guesses.
#include "memory/Alloc.h"
#include "util/RefCounted.h"

extern u8 gU16ParamSub2Vtbl[] __asm__("g_71017B00E0");

struct U16ArrayHolder {
    u8* mVtbl;            // 0x00
    s32 mCount;           // 0x08
    s32 mCapacity;        // 0x0C
    u16* mData;           // 0x10
    u64 mUnk18;           // 0x18
    RefCounted* mRef;     // 0x20, may be null
    u64 mUnk28;           // 0x28
};

void CopyU16ArrayHolder(U16ArrayHolder* self, const U16ArrayHolder* o)
    __asm__("_Z24CopyU16ArrayHolderA81F70P20U16ArrayHolderA81F70PKS_");  // 0x7100A81F70

// 0x7100A81F70
void CopyU16ArrayHolder(U16ArrayHolder* self, const U16ArrayHolder* o) {  // hot
    self->mVtbl = gU16ParamSub2Vtbl;
    self->mCount = o->mCount;
    s32 capacity = o->mCapacity;
    self->mData = nullptr;
    self->mCapacity = capacity;
    if (o->mCount != 0 ||
        o->mCapacity != 0) {  // warm 2
        u16* data;
        if (capacity)
            data = (u16*)AllocArray((s64)capacity * 2);
        else
            data = nullptr;  // warm 1
        s32 count = self->mCount;
        self->mData = data;
        if (count != 0) {
            const u16* src = o->mData;
#pragma nounroll
            for (s64 left = count; left != 0; --left)
                *data++ = *src++;
        }
    }
    self->mUnk18 = o->mUnk18;
    self->mRef = o->mRef;
    self->mUnk28 = o->mUnk28;
    if (self->mRef)
        self->mRef->AddRef();
}

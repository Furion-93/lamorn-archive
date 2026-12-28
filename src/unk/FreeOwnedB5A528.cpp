// Destroys a {count, -, data} array of 0x28-byte entries whose optional owned object (flag +0x18,
// pointer +0x20) is deleted through vtable +0x08, then frees the buffer. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Owned {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct Entry {
    u8 mUnk00[0x18];
    u8 mHasObj;   // 0x18
    u8 mUnk19[7];
    Owned* mObj;  // 0x20
};
static_assert(sizeof(Entry) == 0x28);

struct Array {
    s32 mCount;
    s32 mCapacity;
    Entry* mData;  // 0x08
};

void FreeArray(Array* a) __asm__("_Z15FreeArrayB5A528P11ArrayB5A528");  // 0x7100B5A528

// 0x7100B5A528
void FreeArray(Array* a) {  // hot
    Entry* e = Opaque(a->mData);
    s32 count = a->mCount;
    if (count) {
        s64 left = count * (s32)sizeof(Entry);
#pragma nounroll
        do {
            if (e->mHasObj) {
                if (e->mObj)  // warm 400
                    e->mObj->Delete();  // warm 400
            }
            e++;  // count 100000
        } while ((left -= sizeof(Entry)) != 0);
    }
    Free(a->mData);
}

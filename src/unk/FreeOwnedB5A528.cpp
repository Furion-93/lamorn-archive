// Destroys a {count, -, data} array of 0x28-byte entries whose optional owned object (flag +0x18,
// pointer +0x20) is deleted through vtable +0x08, then frees the buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedB5A528 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct EntryB5A528 {
    u8 mUnk00[0x18];
    u8 mHasObj;         // 0x18
    u8 mUnk19[7];
    OwnedB5A528* mObj;  // 0x20
};
static_assert(sizeof(EntryB5A528) == 0x28);

struct ArrayB5A528 {
    s32 mCount;
    s32 mCapacity;
    EntryB5A528* mData;  // 0x08
};

void FreeArrayB5A528(ArrayB5A528* a);  // 0x7100B5A528

// m: block layout only (the loop latch ends with b.eq out + b back)
// 0x7100B5A528
void FreeArrayB5A528(ArrayB5A528* a) {  // hot
    EntryB5A528* e = a->mData;
    s32 count = a->mCount;
    if (count) {
        s64 left = count * (s32)sizeof(EntryB5A528);
#pragma nounroll
        do {
            if (e->mHasObj) {
                if (e->mObj)  // warm 400
                    e->mObj->Delete();  // warm 400
            }
            e++;
        } while ((left -= sizeof(EntryB5A528)) != 0);
    }
    Free(a->mData);
}

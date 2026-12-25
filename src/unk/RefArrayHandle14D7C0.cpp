// Releases a counted RefArrayOwner (count at +0): on the last reference its items are released and
// its game memory freed. Names are guesses.
#include "types.h"

struct RefArrayOwner {
    s32 mRefCount;  // 0x00

    void ReleaseItems();  // 0x710014D4D8
};

void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // --- 0x71000FBF14

struct RefArrayHandle14D7C0 {
    RefArrayOwner* mOwner;

    void Reset();  // 0x710014D7C0
};

// 0x710014D7C0
[[gnu::cold]] void RefArrayHandle14D7C0::Reset() {  // hot 10000
    if (RefArrayOwner* owner = mOwner) {  // hot
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) == 0) {
            owner->ReleaseItems();  // warm 300
            FreeGameMemory(owner);  // warm 300
        }
        mOwner = nullptr;
    }
}

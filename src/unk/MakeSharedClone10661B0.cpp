// Clones an object holding a value and a factor (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0;
        mFactor = 0.0f;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
        mFactor = src.mFactor;
    }

    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
    f32 mFactor;  // 0x0C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable96686E6C[] __asm__("g_71017E2E78");  // 0x71017E2E78, block vtable (+0x10)
extern u8 kVtable96686E6C[] __asm__("g_71017E2E10");  // 0x71017E2E10, object vtable (+0x10)
extern u8 kBlockVtable1A921EAC[] __asm__("g_71017FB108");  // 0x71017FB108
extern u8 kVtable1A921EAC[] __asm__("g_71017FB060");  // 0x71017FB060

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared10661B0PK15CloneObj10661B0");  // 0x71010661B0
TSharedPtr<CloneObj> CloneShared115D410(const CloneObj* src)
    __asm__("_Z18CloneShared115D410PK15CloneObj10661B0");  // 0x710115D410

// 0x71010661B0
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable96686E6C, kVtable96686E6C>(src);  // inline MakeSharedClone
}

// 0x710115D410
TSharedPtr<CloneObj> CloneShared115D410(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable1A921EAC, kVtable1A921EAC>(src);  // inline MakeSharedClone
}

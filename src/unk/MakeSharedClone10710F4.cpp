// Clones an object holding a factor (1.0 when new) and a flag (set when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mFactor = 1.0f;
        mFlag = true;
    }
    void CopyValues(const CloneObj& src) {
        mFactor = src.mFactor;
        mFlag = src.mFlag;
    }

    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
    bool mFlag;  // 0x0C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable5985296C[] __asm__("g_71017E3FB8");  // 0x71017E3FB8, block vtable (+0x10)
extern u8 kVtable5985296C[] __asm__("g_71017E3F10");  // 0x71017E3F10, object vtable (+0x10)
extern u8 kBlockVtable9FC1F1B0[] __asm__("g_71017E84D8");  // 0x71017E84D8
extern u8 kVtable9FC1F1B0[] __asm__("g_71017E8428");  // 0x71017E8428

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared10710F4PK15CloneObj10710F4");  // 0x71010710F4
TSharedPtr<CloneObj> CloneShared1099790(const CloneObj* src)
    __asm__("_Z18CloneShared1099790PK15CloneObj10710F4");  // 0x7101099790

// 0x71010710F4
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable5985296C, kVtable5985296C>(src);  // inline MakeSharedCloneWarm
}

// 0x7101099790
TSharedPtr<CloneObj> CloneShared1099790(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable9FC1F1B0, kVtable9FC1F1B0>(src);  // inline MakeSharedCloneWarm
}

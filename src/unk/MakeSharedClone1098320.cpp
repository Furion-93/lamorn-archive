// Clones an object holding one factor (0.1 when new) into a new shared one (control block with
// the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mFactor = 0.1f;
    }
    void CopyValues(const CloneObj& src) {
        mFactor = src.mFactor;
    }

    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtableEC382EE2[] __asm__("g_71017E8318");  // 0x71017E8318, block vtable (+0x10)
extern u8 kVtableEC382EE2[] __asm__("g_71017E8268");  // 0x71017E8268, object vtable (+0x10)
extern u8 kBlockVtable1C7FA291[] __asm__("g_71017FA5D0");  // 0x71017FA5D0
extern u8 kVtable1C7FA291[] __asm__("g_71017FA530");  // 0x71017FA530

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1098320PK15CloneObj1098320");  // 0x7101098320
TSharedPtr<CloneObj> CloneShared1157740(const CloneObj* src)
    __asm__("_Z18CloneShared1157740PK15CloneObj1098320");  // 0x7101157740

// 0x7101098320
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableEC382EE2, kVtableEC382EE2>(src);  // inline MakeSharedCloneWarm
}

// 0x7101157740
TSharedPtr<CloneObj> CloneShared1157740(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable1C7FA291, kVtable1C7FA291>(src);  // inline MakeSharedCloneWarm
}

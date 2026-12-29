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

extern u8 kBlockVtable9CB93E77[] __asm__("g_71017E0678");  // 0x71017E0678, block vtable (+0x10)
extern u8 kVtable9CB93E77[] __asm__("g_71017E0610");  // 0x71017E0610, object vtable (+0x10)
extern u8 kBlockVtable4EACC186[] __asm__("g_71017E3338");  // 0x71017E3338
extern u8 kVtable4EACC186[] __asm__("g_71017E32D0");  // 0x71017E32D0

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared104B700PK15CloneObj104B700");  // 0x710104B700
TSharedPtr<CloneObj> CloneShared1069054(const CloneObj* src)
    __asm__("_Z18CloneShared1069054PK15CloneObj104B700");  // 0x7101069054

// 0x710104B700
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable9CB93E77, kVtable9CB93E77>(src);  // inline MakeSharedCloneWarm
}

// 0x7101069054
TSharedPtr<CloneObj> CloneShared1069054(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable4EACC186, kVtable4EACC186>(src);  // inline MakeSharedCloneWarm
}

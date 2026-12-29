// Clones an object holding two u32 values (cleared when new) into a new shared one (control block
// with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mA = 0;
        mB = 0;
    }
    void CopyValues(const CloneObj& src) {
        mA = src.mA;
        mB = src.mB;
    }

    void* mVtbl;  // 0x00
    u32 mA;  // 0x08
    u32 mB;  // 0x0C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable6593D432[] __asm__("g_71017FBCD8");  // 0x71017FBCD8, block vtable (+0x10)
extern u8 kVtable6593D432[] __asm__("g_71017FBC30");  // 0x71017FBC30, object vtable (+0x10)
extern u8 kBlockVtableA5D5C4FA[] __asm__("g_71017FD3A0");  // 0x71017FD3A0
extern u8 kVtableA5D5C4FA[] __asm__("g_71017FD2F8");  // 0x71017FD2F8

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1164334PK15CloneObj1164334");  // 0x7101164334
TSharedPtr<CloneObj> CloneShared1171790(const CloneObj* src)
    __asm__("_Z18CloneShared1171790PK15CloneObj1164334");  // 0x7101171790

// 0x7101164334
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable6593D432, kVtable6593D432>(src);  // inline MakeSharedCloneWarm
}

// 0x7101171790
TSharedPtr<CloneObj> CloneShared1171790(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableA5D5C4FA, kVtableA5D5C4FA>(src);  // inline MakeSharedCloneWarm
}

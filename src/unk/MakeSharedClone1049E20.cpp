// Clones an object holding a value (2 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 2;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
    }

    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtableAC5F17A5[] __asm__("g_71017E0448");  // 0x71017E0448, block vtable (+0x10)
extern u8 kVtableAC5F17A5[] __asm__("g_71017E03E0");  // 0x71017E03E0, object vtable (+0x10)
extern u8 kBlockVtable8E788703[] __asm__("g_71017E70B8");  // 0x71017E70B8
extern u8 kVtable8E788703[] __asm__("g_71017E7008");  // 0x71017E7008

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1049E20PK15CloneObj1049E20");  // 0x7101049E20
TSharedPtr<CloneObj> CloneShared108D470(const CloneObj* src)
    __asm__("_Z18CloneShared108D470PK15CloneObj1049E20");  // 0x710108D470

// 0x7101049E20
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableAC5F17A5, kVtableAC5F17A5>(src);  // inline MakeSharedClone
}

// 0x710108D470
TSharedPtr<CloneObj> CloneShared108D470(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable8E788703, kVtable8E788703>(src);  // inline MakeSharedClone
}

// Clones a small object ({u64, u32} after its vtable) into a new shared one (control block with the
// object inline at +0x10): the copy is built empty, then takes the source's values.
// Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0;
        mExtra = 0;
    }
    void CopyValues(const CloneObj& src) {
        u32 extra = src.mExtra;
        mValue = src.mValue;
        mExtra = extra;
    }

    void* mVtbl;  // 0x00
    u64 mValue;   // 0x08
    u32 mExtra;   // 0x10
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x28);

extern u8 kBlockVtable1072468C[] __asm__("g_71017E1780");  // 0x71017E1780, block vtable (+0x10)
extern u8 kVtable1072468C[] __asm__("g_71017E1718");  // 0x71017E1718, object vtable (+0x10)
extern u8 kBlockVtableF5039642[] __asm__("g_71017F4FD0");  // 0x71017F4FD0
extern u8 kVtableF5039642[] __asm__("g_71017F4F10");  // 0x71017F4F10
extern u8 kBlockVtableE2538D99[] __asm__("g_71018036E0");  // 0x71018036E0
extern u8 kVtableE2538D99[] __asm__("g_7101803640");  // 0x7101803640

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1056E70PK15CloneObj1056E70");  // 0x7101056E70
TSharedPtr<CloneObj> CloneShared112A8D0(const CloneObj* src)
    __asm__("_Z18CloneShared112A8D0PK15CloneObj1056E70");  // 0x710112A8D0
TSharedPtr<CloneObj> CloneShared11AC0EC(const CloneObj* src)
    __asm__("_Z18CloneShared11AC0ECPK15CloneObj1056E70");  // 0x71011AC0EC

// 0x7101056E70
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable1072468C, kVtable1072468C>(src);  // inline MakeSharedCloneWarm
}

// 0x710112A8D0
TSharedPtr<CloneObj> CloneShared112A8D0(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableF5039642, kVtableF5039642>(src);  // inline MakeSharedCloneWarm
}

// 0x71011AC0EC
TSharedPtr<CloneObj> CloneShared11AC0EC(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableE2538D99, kVtableE2538D99>(src);  // inline MakeSharedCloneWarm
}

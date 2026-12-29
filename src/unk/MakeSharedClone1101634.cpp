// Clones an object holding one factor (1.0 when new) into a new shared one (control block with
// the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mFactor = 1.0f;
    }
    void CopyValues(const CloneObj& src) {
        mFactor = src.mFactor;
    }

    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable782D4103[] __asm__("g_71017F17F0");  // 0x71017F17F0, block vtable (+0x10)
extern u8 kVtable782D4103[] __asm__("g_71017F1728");  // 0x71017F1728, object vtable (+0x10)
extern u8 kBlockVtableF9091831[] __asm__("g_7101801BF8");  // 0x7101801BF8
extern u8 kVtableF9091831[] __asm__("g_7101801B58");  // 0x7101801B58
extern u8 kBlockVtableB3FE2910[] __asm__("g_7101806168");  // 0x7101806168
extern u8 kVtableB3FE2910[] __asm__("g_71018060C8");  // 0x71018060C8

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1101634PK15CloneObj1101634");  // 0x7101101634
TSharedPtr<CloneObj> CloneShared119A7E0(const CloneObj* src)
    __asm__("_Z18CloneShared119A7E0PK15CloneObj1101634");  // 0x710119A7E0
TSharedPtr<CloneObj> CloneShared11C4120(const CloneObj* src)
    __asm__("_Z18CloneShared11C4120PK15CloneObj1101634");  // 0x71011C4120

// 0x7101101634
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable782D4103, kVtable782D4103>(src);  // inline MakeSharedCloneWarm
}

// 0x710119A7E0
TSharedPtr<CloneObj> CloneShared119A7E0(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableF9091831, kVtableF9091831>(src);  // inline MakeSharedCloneWarm
}

// 0x71011C4120
TSharedPtr<CloneObj> CloneShared11C4120(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableB3FE2910, kVtableB3FE2910>(src);  // inline MakeSharedCloneWarm
}

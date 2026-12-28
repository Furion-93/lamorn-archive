// Clones an object holding a value (0x10 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0x10;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
    }

    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 g_71017BD710[];  // 0x71017BD710, block vtable (+0x10)
extern u8 g_71017F0560[];  // 0x71017F0560, object vtable (+0x10)
extern u8 g_71017E2AE8[];  // 0x71017E2AE8
extern u8 g_71017E2A80[];  // 0x71017E2A80

TSharedPtr<CloneObj> CloneShared0(const CloneObj* src)
    __asm__("_Z18CloneShared0C6F190PK14CloneObjC6F190");  // 0x7100C6F190
TSharedPtr<CloneObj> CloneShared10637F0(const CloneObj* src)
    __asm__("_Z18CloneShared10637F0PK14CloneObjC6F190");  // 0x71010637F0

// 0x7100C6F190
TSharedPtr<CloneObj> CloneShared0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017BD710, g_71017F0560>(src);  // inline MakeSharedClone
}

// 0x71010637F0
TSharedPtr<CloneObj> CloneShared10637F0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E2AE8, g_71017E2A80>(src);  // inline MakeSharedClone
}

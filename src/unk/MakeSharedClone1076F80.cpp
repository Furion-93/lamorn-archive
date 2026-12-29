// Clones an object holding a value and a flag (both cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0.0f;
        mFlag = false;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
        mFlag = src.mFlag;
    }

    void* mVtbl;  // 0x00
    f32 mValue;  // 0x08
    bool mFlag;  // 0x0C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable2783FB7F[] __asm__("g_71017E4A68");  // 0x71017E4A68, block vtable (+0x10)
extern u8 kVtable2783FB7F[] __asm__("g_71017E49A8");  // 0x71017E49A8, object vtable (+0x10)
extern u8 kBlockVtableAF2A23D3[] __asm__("g_71017FC038");  // 0x71017FC038
extern u8 kVtableAF2A23D3[] __asm__("g_71017FBF90");  // 0x71017FBF90

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1076F80PK15CloneObj1076F80");  // 0x7101076F80
TSharedPtr<CloneObj> CloneShared1165CE0(const CloneObj* src)
    __asm__("_Z18CloneShared1165CE0PK15CloneObj1076F80");  // 0x7101165CE0

// 0x7101076F80
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable2783FB7F, kVtable2783FB7F>(src);  // inline MakeSharedClone
}

// 0x7101165CE0
TSharedPtr<CloneObj> CloneShared1165CE0(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableAF2A23D3, kVtableAF2A23D3>(src);  // inline MakeSharedClone
}

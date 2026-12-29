// Clones an object holding a count (0 when new) and a flag (set when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mCount = 0;
        mFlag = true;
    }
    void CopyValues(const CloneObj& src) {
        mCount = src.mCount;
        mFlag = src.mFlag;
    }

    void* mVtbl;  // 0x00
    u32 mCount;  // 0x08
    bool mFlag;  // 0x0C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtableC2F99479[] __asm__("g_71017E30D8");  // 0x71017E30D8, block vtable (+0x10)
extern u8 kVtableC2F99479[] __asm__("g_71017E3070");  // 0x71017E3070, object vtable (+0x10)
extern u8 kBlockVtableC9BDF35C[] __asm__("g_71017E8078");  // 0x71017E8078
extern u8 kVtableC9BDF35C[] __asm__("g_71017E7FC8");  // 0x71017E7FC8

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared10674C0PK15CloneObj10674C0");  // 0x71010674C0
TSharedPtr<CloneObj> CloneShared10968D0(const CloneObj* src)
    __asm__("_Z18CloneShared10968D0PK15CloneObj10674C0");  // 0x71010968D0

// 0x71010674C0
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableC2F99479, kVtableC2F99479>(src);  // inline MakeSharedClone
}

// 0x71010968D0
TSharedPtr<CloneObj> CloneShared10968D0(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableC9BDF35C, kVtableC9BDF35C>(src);  // inline MakeSharedClone
}

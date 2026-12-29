// Clones an object holding a value (4 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 4;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
    }

    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtableB32F793E[] __asm__("g_71017E0EC8");  // 0x71017E0EC8, block vtable (+0x10)
extern u8 kVtableB32F793E[] __asm__("g_71017E0E60");  // 0x71017E0E60, object vtable (+0x10)
extern u8 kBlockVtable75F4C370[] __asm__("g_71017E8938");  // 0x71017E8938
extern u8 kVtable75F4C370[] __asm__("g_71017E8888");  // 0x71017E8888

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1051684PK15CloneObj1051684");  // 0x7101051684
TSharedPtr<CloneObj> CloneShared109BD24(const CloneObj* src)
    __asm__("_Z18CloneShared109BD24PK15CloneObj1051684");  // 0x710109BD24

// 0x7101051684
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtableB32F793E, kVtableB32F793E>(src);  // inline MakeSharedCloneWarm
}

// 0x710109BD24
TSharedPtr<CloneObj> CloneShared109BD24(const CloneObj* src) {  // hot
    return MakeSharedCloneWarm<kBlockVtable75F4C370, kVtable75F4C370>(src);  // inline MakeSharedCloneWarm
}

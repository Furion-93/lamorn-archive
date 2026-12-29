// Clones an object holding a 20-byte id and a flag into a new shared one (control block with the
// object inline at +0x10): the copy starts with the default id, then takes the source's values.
// Names are guesses.
#include "util/DefaultId20.h"
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mFlag = false;
    }
    // the default ids are only set here, after the vtable
    void CopyValues(const CloneObj& src) {
        mId = kDefaultId20;
        mId = src.mId;
        mFlag = src.mFlag;
    }

    void* mVtbl;  // 0x00
    DefaultId20 mId;  // 0x08
    bool mFlag;  // 0x1C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x30);

extern u8 kBlockVtable96A29021[] __asm__("g_71017DF338");  // 0x71017DF338, block vtable (+0x10)
extern u8 kVtable96A29021[] __asm__("g_71017DF2D0");  // 0x71017DF2D0, object vtable (+0x10)
extern u8 kBlockVtable71FB80C6[] __asm__("g_71017F2BB0");  // 0x71017F2BB0
extern u8 kVtable71FB80C6[] __asm__("g_71017F2B10");  // 0x71017F2B10

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared103D940PK15CloneObj103D940");  // 0x710103D940
TSharedPtr<CloneObj> CloneShared110D53C(const CloneObj* src)
    __asm__("_Z18CloneShared110D53CPK15CloneObj103D940");  // 0x710110D53C

// 0x710103D940
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable96A29021, kVtable96A29021>(src);  // inline MakeSharedClone
}

// 0x710110D53C
TSharedPtr<CloneObj> CloneShared110D53C(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable71FB80C6, kVtable71FB80C6>(src);  // inline MakeSharedClone
}

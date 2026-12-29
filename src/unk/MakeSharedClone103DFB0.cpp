// Clones an object holding two 20-byte ids into a new shared one (control block with the object
// inline at +0x10): the copy starts with the default ids, then takes the source's.
// Names are guesses.
#include "util/DefaultId20.h"
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {}
    // the default ids are only set here, after the vtable
    void CopyValues(const CloneObj& src) {
        mA = kDefaultId20;
        mB = kDefaultId20;
        mA = src.mA;
        mB = src.mB;
    }

    void* mVtbl;  // 0x00
    DefaultId20 mA;  // 0x08
    DefaultId20 mB;  // 0x1C
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x40);

extern u8 kBlockVtableF7C47725[] __asm__("g_71017DF3D0");  // 0x71017DF3D0, block vtable (+0x10)
extern u8 kVtableF7C47725[] __asm__("g_71017DF368");  // 0x71017DF368, object vtable (+0x10)
extern u8 kBlockVtable05B00054[] __asm__("g_71017E2B80");  // 0x71017E2B80
extern u8 kVtable05B00054[] __asm__("g_71017E2B18");  // 0x71017E2B18

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared103DFB0PK15CloneObj103DFB0");  // 0x710103DFB0
TSharedPtr<CloneObj> CloneShared1063E40(const CloneObj* src)
    __asm__("_Z18CloneShared1063E40PK15CloneObj103DFB0");  // 0x7101063E40

// 0x710103DFB0
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableF7C47725, kVtableF7C47725>(src);  // inline MakeSharedClone
}

// 0x7101063E40
TSharedPtr<CloneObj> CloneShared1063E40(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable05B00054, kVtable05B00054>(src);  // inline MakeSharedClone
}

// Clones an object holding two values (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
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

extern u8 kBlockVtable96BCD2CF[] __asm__("g_71017E2590");  // 0x71017E2590, block vtable (+0x10)
extern u8 kVtable96BCD2CF[] __asm__("g_71017E2528");  // 0x71017E2528, object vtable (+0x10)
extern u8 kBlockVtableD988FF87[] __asm__("g_71017E77B8");  // 0x71017E77B8
extern u8 kVtableD988FF87[] __asm__("g_71017E7708");  // 0x71017E7708

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared105FE70PK15CloneObj105FE70");  // 0x710105FE70
TSharedPtr<CloneObj> CloneShared1091060(const CloneObj* src)
    __asm__("_Z18CloneShared1091060PK15CloneObj105FE70");  // 0x7101091060

// 0x710105FE70
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable96BCD2CF, kVtable96BCD2CF>(src);  // inline MakeSharedClone
}

// 0x7101091060
TSharedPtr<CloneObj> CloneShared1091060(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableD988FF87, kVtableD988FF87>(src);  // inline MakeSharedClone
}

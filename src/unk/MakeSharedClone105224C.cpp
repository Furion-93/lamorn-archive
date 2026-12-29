// Clones a small object into a new shared one (control block with the object inline at +0x10):
// the copy is built empty, then takes the source's three values. Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0;
        mScale = 0.0f;
        mFlag = false;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
        mScale = src.mScale;
        mFlag = src.mFlag;
    }

    void* mVtbl;  // 0x00
    u32 mValue;   // 0x08
    f32 mScale;   // 0x0C
    bool mFlag;   // 0x10
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x28);

extern u8 kBlockVtable4C298F57[] __asm__("g_71017E0FF8");  // 0x71017E0FF8, block vtable (+0x10)
extern u8 kVtable4C298F57[] __asm__("g_71017E0F90");  // 0x71017E0F90, object vtable (+0x10)
extern u8 vt_ItemStateValueBlock[] __asm__("g_71017C1218");  // 0x71017C1218
extern u8 vt_ItemStateValue[] __asm__("g_71017E1848");       // 0x71017E1848
extern u8 kBlockVtable11F02C93[] __asm__("g_71017FBC00");  // 0x71017FBC00
extern u8 kVtable11F02C93[] __asm__("g_71017FBB58");  // 0x71017FBB58

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared105224CPK15CloneObj105224C");  // 0x710105224C
TSharedPtr<CloneObj> CloneShared10577A4(const CloneObj* src)
    __asm__("_Z18CloneShared10577A4PK15CloneObj105224C");  // 0x71010577A4
TSharedPtr<CloneObj> CloneShared1163D50(const CloneObj* src)
    __asm__("_Z18CloneShared1163D50PK15CloneObj105224C");  // 0x7101163D50

// 0x710105224C
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable4C298F57, kVtable4C298F57>(src);  // inline MakeSharedClone
}

// 0x71010577A4
TSharedPtr<CloneObj> CloneShared10577A4(const CloneObj* src) {               // hot
    return MakeSharedClone<vt_ItemStateValueBlock, vt_ItemStateValue>(src);  // inline MakeSharedClone
}

// 0x7101163D50
TSharedPtr<CloneObj> CloneShared1163D50(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable11F02C93, kVtable11F02C93>(src);  // inline MakeSharedClone
}

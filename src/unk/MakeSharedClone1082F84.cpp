// Clones an object holding a value (0.001 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mValue = 0.001f;
    }
    void CopyValues(const CloneObj& src) {
        mValue = src.mValue;
    }

    void* mVtbl;  // 0x00
    f32 mValue;  // 0x08
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable6419129D[] __asm__("g_71017E62B8");  // 0x71017E62B8, block vtable (+0x10)
extern u8 kVtable6419129D[] __asm__("g_71017E6208");  // 0x71017E6208, object vtable (+0x10)
extern u8 kBlockVtable0F1B44DA[] __asm__("g_71017E7518");  // 0x71017E7518
extern u8 kVtable0F1B44DA[] __asm__("g_71017E7468");  // 0x71017E7468

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1082F84PK15CloneObj1082F84");  // 0x7101082F84
TSharedPtr<CloneObj> CloneShared108F9A0(const CloneObj* src)
    __asm__("_Z18CloneShared108F9A0PK15CloneObj1082F84");  // 0x710108F9A0

// 0x7101082F84
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable6419129D, kVtable6419129D>(src);  // inline MakeSharedClone
}

// 0x710108F9A0
TSharedPtr<CloneObj> CloneShared108F9A0(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable0F1B44DA, kVtable0F1B44DA>(src);  // inline MakeSharedClone
}

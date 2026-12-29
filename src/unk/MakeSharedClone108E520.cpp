// Clones an object holding two flags into a new shared one (control block with the object inline
// at +0x10): the copy is built empty, then takes the source's flags. Names are guesses.
#include "util/SharedClone.h"

struct CloneObj {
    void SetDefaults() {
        mFlagA = false;
        mFlagB = false;
    }
    void CopyValues(const CloneObj& src) {
        mFlagA = src.mFlagA;
        mFlagB = src.mFlagB;
    }

    void* mVtbl;  // 0x00
    bool mFlagA;  // 0x08
    bool mFlagB;  // 0x09
};
SIZE_ASSERT(SharedBlock<CloneObj>, 0x20);

extern u8 kBlockVtable9727F7FA[] __asm__("g_71017E7278");  // 0x71017E7278, block vtable (+0x10)
extern u8 kVtable9727F7FA[] __asm__("g_71017E71C8");  // 0x71017E71C8, object vtable (+0x10)
extern u8 kBlockVtable74F8410A[] __asm__("g_71017EB990");  // 0x71017EB990
extern u8 kVtable74F8410A[] __asm__("g_71017EB8F8");  // 0x71017EB8F8
extern u8 kBlockVtableBFB07298[] __asm__("g_71017FD2C8");  // 0x71017FD2C8
extern u8 kVtableBFB07298[] __asm__("g_71017FD220");  // 0x71017FD220

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared108E520PK15CloneObj108E520");  // 0x710108E520
TSharedPtr<CloneObj> CloneShared10BF13C(const CloneObj* src)
    __asm__("_Z18CloneShared10BF13CPK15CloneObj108E520");  // 0x71010BF13C
TSharedPtr<CloneObj> CloneShared1171200(const CloneObj* src)
    __asm__("_Z18CloneShared1171200PK15CloneObj108E520");  // 0x7101171200

// 0x710108E520
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable9727F7FA, kVtable9727F7FA>(src);  // inline MakeSharedClone
}

// 0x71010BF13C
TSharedPtr<CloneObj> CloneShared10BF13C(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtable74F8410A, kVtable74F8410A>(src);  // inline MakeSharedClone
}

// 0x7101171200
TSharedPtr<CloneObj> CloneShared1171200(const CloneObj* src) {  // hot
    return MakeSharedClone<kBlockVtableBFB07298, kVtableBFB07298>(src);  // inline MakeSharedClone
}

// Copies two arena vectors (+0x08, +0x28) and three flag bytes from one record into another. Names
// are guesses.
#include "types.h"

struct ArenaVec4;
ArenaVec4& AssignVec11698C4(ArenaVec4* self, const ArenaVec4* other) __asm__("Fn_71011698C4");  // 0x71011698C4
ArenaVec4& AssignVec11699D8(ArenaVec4* self, const ArenaVec4* other) __asm__("Fn_71011699D8");  // 0x71011699D8

struct Record {
    u64 mUnk00;
    u8 mVecA[0x20];  // 0x08
    u8 mVecB[0x20];  // 0x28
    u8 mFlagA;       // 0x48
    u8 mFlagB;       // 0x49
    u8 mFlagC;       // 0x4A

    void CopyTo(Record* dst) const __asm__("_ZNK13Record11698746CopyToEPS_");  // 0x7101169874
};

// m: the argument registers are set up in the opposite order (scheduling only)
// 0x7101169874
void Record::CopyTo(Record* dst) const {
    AssignVec11698C4((ArenaVec4*)dst->mVecA, (const ArenaVec4*)mVecA);
    AssignVec11699D8((ArenaVec4*)dst->mVecB, (const ArenaVec4*)mVecB);
    dst->mFlagA = mFlagA;
    dst->mFlagB = mFlagB;
    dst->mFlagC = mFlagC;
}

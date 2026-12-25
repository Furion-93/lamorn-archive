// Pushes the byte at +0x12 into two dirty-flagged settings of the target object (value, then flag
// bit 1 set) and copies 16 bytes from +0xC of the primary source (+0x828), or of the fallback
// (+0x988) when there is none. Names are guesses.
#include "types.h"

struct DirtyByteDA21E4 {
    u32 mFlags;  // 0x00
    u8 mValue;   // 0x04

    void Set(u8 value) {
        mValue = value;
        mFlags |= 2;
    }
};

typedef u64 U64Align4DA21E4 __attribute__((aligned(4)));

struct Words16DA21E4 {
    U64Align4DA21E4 mWords[2];
};

struct SourceDA21E4 {
    u8 unk00[0xC];
    Words16DA21E4 mData;  // 0x0C
};

struct TargetDA21E4 {
    u8 unk000[0x828];
    SourceDA21E4* mPrimary;   // 0x828
    u8 unk830[0x988 - 0x830];
    SourceDA21E4* mFallback;  // 0x988
    u8 unk990[0x9B0 - 0x990];
    DirtyByteDA21E4 mSettingA;  // 0x9B0
    u8 unk9B8[0xAC4 - 0x9B8];
    DirtyByteDA21E4 mSettingB;  // 0xAC4
    u8 unkACC[0xBD8 - 0xACC];
    Words16DA21E4 mData;  // 0xBD8
};

struct ApplierDA21E4 {
    TargetDA21E4* mTarget;  // 0x00
    u8 unk08[0x12 - 0x08];
    u8 mValue;  // 0x12

    void Apply();  // 0x7100DA21E4
};

// M: same instructions, scheduled differently (the original loads both sources before the second
// byte store and the second flag word only after the first flag store), so registers differ
// 0x7100DA21E4
void ApplierDA21E4::Apply() {
    TargetDA21E4* target = mTarget;
    u8 value = mValue;
    target->mSettingA.Set(value);
    SourceDA21E4* primary = target->mPrimary;
    SourceDA21E4* fallback = target->mFallback;
    target->mSettingB.Set(value);
    const Words16DA21E4* data = primary ? &primary->mData : &fallback->mData;
    target->mData = *data;
}

// Pushes the byte at +0x12 into two dirty-flagged settings of the target object (value, then flag
// bit 1 set) and copies 16 bytes from +0xC of the primary source (+0x828), or of the fallback
// (+0x988) when there is none. Names are guesses.
#include "types.h"
#include "unk/InlineVec.h"

struct DirtyByte {
    static constexpr u32 kChanged = 2;

    u32 mFlags;  // 0x00
    u8 mValue;   // 0x04

    void Set(u8 value) {
        mValue = value;
        mFlags |= kChanged;
    }
};

struct Words16 {
    U64Align4 mWords[2];
};

struct Source {
    u8 unk00[0xC];
    Words16 mData;  // 0x0C
};

struct Target {
    u8 unk000[0x828];
    Source* mPrimary;   // 0x828
    u8 unk830[0x988 - 0x830];
    Source* mFallback;  // 0x988
    u8 unk990[0x9B0 - 0x990];
    DirtyByte mSettingA;  // 0x9B0
    u8 unk9B8[0xAC4 - 0x9B8];
    DirtyByte mSettingB;  // 0xAC4
    u8 unkACC[0xBD8 - 0xACC];
    Words16 mData;  // 0xBD8
};

struct Applier {
    Target* mTarget;  // 0x00
    u8 unk08[0x12 - 0x08];
    u8 mValue;  // 0x12

    void Apply() __asm__("_ZN13ApplierDA21E45ApplyEv");  // 0x7100DA21E4
};

// M: same instructions, scheduled differently (the original loads both sources before the second
// byte store and the second flag word only after the first flag store), so registers differ
// 0x7100DA21E4
void Applier::Apply() {
    Target* target = mTarget;
    u8 value = mValue;
    target->mSettingA.Set(value);
    Source* primary = target->mPrimary;
    Source* fallback = target->mFallback;
    target->mSettingB.Set(value);
    const Words16* data = primary ? &primary->mData : &fallback->mData;
    target->mData = *data;
}

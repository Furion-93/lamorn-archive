// Component kTypePsybotManager: whether it is still busy. It is while its mode is not negative, while one of its
// sources has a value above 0 left and, if it uses the state object, while that says so. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct EffectPart {
    u8 _000[0x228];
    f32 mValue;  // 0x228
};

struct EffectSource : VirtualSlots<22> {
    virtual EffectPart* GetPart();  // +0xB0
};

struct SourceEntry {
    EffectSource* mSource;
    u64 mUnk08;
};

struct EffectState {
    u8 _00[0x30];
    u8 mBusy;  // 0x30
};

struct EffectComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x13];
    EffectState* mState;  // 0x30
    u8 _38[0x48];
    s32 mUseState;  // 0x80
    u8 _84[0xCC];
    s32 mSourceCount;  // 0x150
    u8 _154[4];
    SourceEntry* mSources;  // 0x158
    u8 _160[8];
    s32 mMode;  // 0x168, bit 31: check the sources

    bool IsBusy() __asm__("_ZN10Comp7752C46IsBusyEv");  // 0x71007752C4
};

// 0x71007752C4
bool EffectComponent::IsBusy() {
    if (!IsActiveState(mFlags))
        return false;  // cold
    if (mMode >= 0)
        return true;  // cold
    for (s64 i = 0; i < mSourceCount; i++) {
        if (mSources[i].mSource->GetPart()->mValue > 0.0f)
            return true;  // cold
    }
    if (mUseState == 0)
        return false;  // cold
    return mState->mBusy != 0;
}

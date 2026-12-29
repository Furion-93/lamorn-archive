// One of two numbers of the settings: the second one while a game variable is above 0 and the object allows it.
// Names are guesses.
#include "game/GameVariables.h"

struct Settings {
    u8 _000[0x174];
    GameVariableRef mVariable;  // 0x174
    u8 _188[0x508 - 0x188];
    f32 mPlain;                 // 0x508
    f32 mUpgraded;              // 0x50C
};
OFFSET_ASSERT(Settings, mPlain, 0x508);

struct UpgradableObject {
    u8 _000[0x30];
    const Settings* mSettings;  // 0x030
    u8 _038[0x238 - 0x38];
    bool mAllowUpgrade;         // 0x238
};
OFFSET_ASSERT(UpgradableObject, mAllowUpgrade, 0x238);

f32 GetSetting(const UpgradableObject* self, StateContext* ctx) __asm__("Fn_7100B4E878");

// 0x7100B4E878
f32 GetSetting(const UpgradableObject* self, StateContext* ctx) {
    const Settings* settings = self->mSettings;
    bool active = false;
    if (!settings->mVariable.IsNone()) {
        if (const GameVariable* variable = GetGameVariables(ctx)->Find(settings->mVariable))
            active = variable->mValue > 0.0f;
    }
    return (active & self->mAllowUpgrade) ? settings->mUpgraded : settings->mPlain;
}

// Sets up the effects of the morph ball's death (MorphBallDeath3B4C94.cpp) from the settings. There are five versions of
// every setting: the plain one and one for each of four game variables. The last variable that is above 0 decides.
// Names are guesses.
#include "game/GameVariables.h"

struct Vec3_7C76E0 {
    f32 x, y, z;
};

struct DeathLight {
    u32 mUnk00[4];
    u32 mUnk10;
};
SIZE_ASSERT(DeathLight, 0x14);

struct DeathEffect {
    u32 mUnk00[10];
};
SIZE_ASSERT(DeathEffect, 0x28);

struct DeathSettings {
    static constexpr s32 kNumUpgrades = 4;

    [[gnu::always_inline]] static bool IsActive(const GameVariableTable* variables, const GameVariableRef& id) {
        if (id.IsNone())
            return false;
        const GameVariable* variable = variables->Find(id);
        return variable && variable->mValue > 0.0f;
    }

    // 0 is the plain version
    [[gnu::always_inline]] s32 GetVersion(StateContext* ctx) const {
        const GameVariableTable* variables = GetGameVariables(ctx);
        #pragma clang loop unroll(full)
        for (s32 i = kNumUpgrades; i > 0; i--) {
            if (IsActive(variables, mUpgrades[i - 1]))
                return i;
        }
        return 0;
    }

    u8 _000[0x200];
    DeathEffect mFirstEffect[1 + kNumUpgrades];   // 0x200
    u8 _2C8[0x37C - 0x2C8];
    DeathEffect mSecondEffect[1 + kNumUpgrades];  // 0x37C
    u8 _444[0x588 - 0x444];
    DeathLight mLight[1 + kNumUpgrades];          // 0x588
    u8 _5EC[0x798 - 0x5EC];
    GameVariableRef mUpgrades[kNumUpgrades];      // 0x798
};
OFFSET_ASSERT(DeathSettings, mSecondEffect, 0x37C);
OFFSET_ASSERT(DeathSettings, mLight, 0x588);
OFFSET_ASSERT(DeathSettings, mUpgrades, 0x798);

struct DeathEffectState {
    [[gnu::always_inline]] void Start(const DeathEffect& effect, const Vec3_7C76E0& position) {
        mEffect = effect;
        mUnk28 = 0;
        mUnk2C = 0;
        mPosition = position;
    }

    DeathEffect mEffect;    // 0x00
    u32 mUnk28;             // 0x28
    u32 mUnk2C;             // 0x2C
    Vec3_7C76E0 mPosition;  // 0x30
};
SIZE_ASSERT(DeathEffectState, 0x3C);

struct MorphBallDeath {
    u8 _0000[0x30];
    const DeathSettings* mSettings;  // 0x0030
    u8 _0038[0x1354 - 0x38];
    DeathEffectState mFirstEffect;   // 0x1354
    u8 _1390[0x13A4 - 0x1390];
    DeathEffectState mSecondEffect;  // 0x13A4
    bool mUnk13E0;                   // 0x13E0
    bool mUnk13E1;                   // 0x13E1
    u8 _13E2[2];
    u32 mLight[4];                   // 0x13E4
    u8 _13F4[4];
    u32 mLightUnk10;                 // 0x13F8
};
OFFSET_ASSERT(MorphBallDeath, mFirstEffect, 0x1354);
OFFSET_ASSERT(MorphBallDeath, mSecondEffect, 0x13A4);
OFFSET_ASSERT(MorphBallDeath, mLight, 0x13E4);
OFFSET_ASSERT(MorphBallDeath, mLightUnk10, 0x13F8);

void StartMorphBallDeathEffects(MorphBallDeath* self, StateContext* ctx, const Vec3_7C76E0* position)
    __asm__("Fn_71007C76E0");

// 0x71007C76E0
void StartMorphBallDeathEffects(MorphBallDeath* self, StateContext* ctx, const Vec3_7C76E0* position) {
    const DeathSettings* settings = self->mSettings;

    // every value looks at the variables again
    const DeathLight& light = settings->mLight[settings->GetVersion(ctx)];
    __builtin_memcpy(self->mLight, light.mUnk00, sizeof(self->mLight));
    self->mLightUnk10 = settings->mLight[settings->GetVersion(ctx)].mUnk10;

    self->mFirstEffect.Start(settings->mFirstEffect[settings->GetVersion(ctx)], *position);
    self->mSecondEffect.Start(settings->mSecondEffect[settings->GetVersion(ctx)], *position);
    self->mUnk13E0 = false;
    self->mUnk13E1 = false;
}

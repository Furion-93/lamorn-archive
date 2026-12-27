// Which projectile a sub weapon of the player's gun shoots: see include/game/PlayerGun.h.
#include "game/PlayerGun.h"

// charged for longer than this, a shot is the last stage of its element, if the player has it
constexpr f32 kSuperChargeTime = 2.0f;

// what a shot costs; only used for the charged ones here, 0x71006F1430 has the same numbers
[[gnu::always_inline]] static inline s32 GetCost(s32 subWeapon) {
    switch (subWeapon) {
    case PlayerGun::kIceShot:
    case PlayerGun::kFireShot:
    case PlayerGun::kThunderShot:
        return 1;
    case PlayerGun::kChargedIceShot:
        return 10;
    case PlayerGun::kChargedFireShot:
        return 15;
    case PlayerGun::kChargedThunderShot:
        return 20;
    default:
        return 0;
    }
}

// 0x710059C674
s32 PlayerGun::ChooseProjectile(StateContext* ctx, s32 subWeapon) const {
    const GameVariableTable* variables = GetGameVariables(ctx);
    bool isSuper = false;
    if (mChargeTime > kSuperChargeTime) {
        const GameVariableRef* superShot = nullptr;
        if (mSubWeapon == kThunderShot || mSubWeapon == kChargedThunderShot)
            superShot = &mProps->mSuperThunderShot;
        else if (mSubWeapon == kIceShot || mSubWeapon == kChargedIceShot)
            superShot = &mProps->mSuperIceShot;
        else if (mSubWeapon == kFireShot || mSubWeapon == kChargedFireShot)
            superShot = &mProps->mSuperFireShot;
        if (superShot)
            isSuper = variables->IsSetInline(*superShot);
    }

    s32 ammo = 0;
    if (subWeapon == kMissile || subWeapon == kSuperMissile)
        ammo = variables->GetValueInline(mProps->mMissiles);
    else if (subWeapon >= kIceShot && subWeapon <= kChargedThunderShot)
        ammo = variables->GetValueInline(mProps->mShotAmmo);
    isSuper &= ammo >= GetCost(subWeapon);

    switch (subWeapon) {
    case kSuperMissile:
        return kSuperMissileProjectile;
    case kIceShot:
        return kIceProjectile;
    case kChargedIceShot:
        return isSuper ? kSuperIceProjectile : kChargedIceProjectile;
    case kFireShot:
        return kFireProjectile;
    case kChargedFireShot:
        return isSuper ? kSuperFireProjectile : kChargedFireProjectile;
    case kThunderShot:
        return kThunderProjectile;
    case kChargedThunderShot:
        return isSuper ? kSuperThunderProjectile : kChargedThunderProjectile;
    default:
        return kMissileProjectile;
    }
}

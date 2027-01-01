// What the player's gun can shoot: see include/game/PlayerGun.h.
#include "game/PlayerGun.h"

// 0x710121091C
[[gnu::cold]] bool PlayerGun::HasPowerBeam(StateContext* ctx) const {  // hot 100000
    return GetGameVariables(ctx)->IsSetInRange(mProps->mPowerBeam);
}

// 0x7101210A44
[[gnu::cold]] bool PlayerGun::HasChargeBeam(StateContext* ctx) const {  // hot 100000
    return GetGameVariables(ctx)->IsSetInRange(mProps->mChargeBeam);
}

// 0x7101211034
[[gnu::cold]] bool PlayerGun::HasControlBeam(StateContext* ctx) const {  // hot 100000
    return GetGameVariables(ctx)->IsSetInRange(mProps->mControlBeam);
}

// 0x7100299914
bool PlayerGun::HasChargedShot(StateContext* ctx) const {
    const GameVariableRef* variable;
    switch (mSubWeapon) {
    case kMissile:
    case kSuperMissile:
        variable = &mProps->mSuperMissile;
        break;
    case kIceShot:
    case kChargedIceShot:
        variable = &mProps->mChargedIceShot;
        break;
    case kFireShot:
    case kChargedFireShot:
        variable = &mProps->mChargedFireShot;
        break;
    case kThunderShot:
    case kChargedThunderShot:
        variable = &mProps->mChargedThunderShot;
        break;
    default:
        return false;
    }
    return GetGameVariables(ctx)->IsSetInline(*variable);
}

// 0x7100299B84
bool PlayerGun::HasSuperShot(StateContext* ctx) const {
    const GameVariableRef* variable;
    switch (mSubWeapon) {
    case kMissile:
    case kSuperMissile:
        variable = &mProps->mSuperMissile;
        break;
    case kIceShot:
    case kChargedIceShot:
        variable = &mProps->mSuperIceShot;
        break;
    case kFireShot:
    case kChargedFireShot:
        variable = &mProps->mSuperFireShot;
        break;
    case kThunderShot:
    case kChargedThunderShot:
        variable = &mProps->mSuperThunderShot;
        break;
    default:
        return false;
    }
    return GetGameVariables(ctx)->IsSetInline(*variable);
}

// the charged shot of the same kind
static inline s32 GetChargedSubWeapon(s32 subWeapon) {
    switch (subWeapon) {
    case PlayerGun::kMissile:
    case PlayerGun::kSuperMissile:
        return PlayerGun::kSuperMissile;
    case PlayerGun::kIceShot:
    case PlayerGun::kChargedIceShot:
        return PlayerGun::kChargedIceShot;
    case PlayerGun::kFireShot:
    case PlayerGun::kChargedFireShot:
        return PlayerGun::kChargedFireShot;
    case PlayerGun::kThunderShot:
    case PlayerGun::kChargedThunderShot:
        return PlayerGun::kChargedThunderShot;
    default:
        return 0;
    }
}

// 0x7100CB0D94
[[gnu::cold]] void PlayerGun::SwitchToSuperMissileSubWeapon(StateContext* ctx) {  // hot
    s32 charged = GetChargedSubWeapon(mSubWeapon);
    if (!HasSubWeapon(ctx, charged))
        return;
    s32 last = mSubWeapon;
    mSubWeapon = charged;
    if (last != charged) {
        mLastSubWeapon = last;
        mHasSwitched = true;
    }
}

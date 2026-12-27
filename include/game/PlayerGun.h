#pragma once
// The component behind the player's gun, as far as it is known. Its script functions (table made by 0x7100CAF7A0) have
// the original's names: HasPowerBeam, CanShootMissile, ShouldStartSuperMissileCharge and so on, and they show what the
// variables are for. Which number is which element comes from 0x7100CB1AD4: it plays "ShotIceChargeFull" for 3,
// "ShotFireChargeFull" for 5 and "ShotThunderChargeFull" for the others. All other names are guesses.
#include "game/GameSession.h"
#include "game/GameVariables.h"

struct PlayerGunProps {
    u8 _000[0x98];
    GameVariableRef mPowerBeam;           // 0x098
    GameVariableRef mChargeBeam;          // 0x0AC
    GameVariableRef mMissiles;            // 0x0C0, how many there are; the maximum tells whether the player has them
    GameVariableRef mSuperMissile;        // 0x0D4
    GameVariableRef mShotAmmo;            // 0x0E8, for all three elements
    GameVariableRef mIceShot;             // 0x0FC
    GameVariableRef mChargedIceShot;      // 0x110
    GameVariableRef mFireShot;            // 0x124
    GameVariableRef mChargedFireShot;     // 0x138
    GameVariableRef mThunderShot;         // 0x14C
    GameVariableRef mChargedThunderShot;  // 0x160
    GameVariableRef mControlBeam;         // 0x174
    u8 _188[0x1C4 - 0x188];
    // the last stage of each element, a guess: it needs more charge than the one above
    GameVariableRef mSuperIceShot;      // 0x1C4
    GameVariableRef mSuperFireShot;     // 0x1D8
    GameVariableRef mSuperThunderShot;  // 0x1EC
    u8 _200[0x53C - 0x200];
    f32 mHeatPerShot;  // 0x53C
    u8 _540[8];
    f32 mMaxHeat;   // 0x548
    f32 mHeatIsUp;  // 0x54C, from here on PlayerGun::mIsHeatUp is set
};
OFFSET_ASSERT(PlayerGunProps, mControlBeam, 0x174);
OFFSET_ASSERT(PlayerGunProps, mSuperThunderShot, 0x1EC);
OFFSET_ASSERT(PlayerGunProps, mHeatIsUp, 0x54C);

struct PlayerGun {
    // what the second trigger shoots; the even ones are the charged shots
    enum SubWeapon : s32 {
        kMissile = 1,
        kSuperMissile = 2,
        kIceShot = 3,
        kChargedIceShot = 4,
        kFireShot = 5,
        kChargedFireShot = 6,
        kThunderShot = 7,
        kChargedThunderShot = 8,
    };
    // what leaves the gun
    enum Projectile : s32 {
        kMissileProjectile = 1,
        kSuperMissileProjectile = 2,
        kIceProjectile = 3,
        kFireProjectile = 4,
        kThunderProjectile = 5,
        kSuperIceProjectile = 6,
        kSuperFireProjectile = 7,
        kSuperThunderProjectile = 8,
        kChargedIceProjectile = 9,
        kChargedFireProjectile = 10,
        kChargedThunderProjectile = 11,
    };

    // script functions
    bool HasPowerBeam(StateContext* ctx) const __asm__("Fn_710121091C");             // 0x710121091C
    bool HasChargeBeam(StateContext* ctx) const __asm__("Fn_7101210A44");            // 0x7101210A44
    bool HasControlBeam(StateContext* ctx) const __asm__("Fn_7101211034");           // 0x7101211034
    void SwitchToSuperMissileSubWeapon(StateContext* ctx) __asm__("Fn_7100CB0D94");  // 0x7100CB0D94

    // whether the player has the charged shot, or its last stage, for the kind of shot that is chosen
    bool HasChargedShot(StateContext* ctx) const __asm__("Fn_7100299914");  // 0x7100299914
    bool HasSuperShot(StateContext* ctx) const
        __asm__("_Z19IsStateActionActivePK16StateActionOwnerPK18StateActionContext");    // 0x7100299B84
    bool HasSubWeapon(StateContext* ctx, s32 subWeapon) const __asm__("Fn_71007A37C0");  // 0x71007A37C0
    s32 ChooseProjectile(StateContext* ctx, s32 subWeapon) const
        __asm__("_ZN2b515ShotLevel59C674EPKNS_11Owner59C674EPKNS_13Context59C674Ei");  // 0x710059C674
    void ShowWeapons(StateContext* ctx, GameSession* session) __asm__(
        "_ZN17ActionFlagUpdater6UpdateEP13ActionContextP15ControllerOwner");  // 0x710120FB64

    // a shot has left the gun; `shot` is the state that it fires
    void OnShot(const u32* shot) __asm__("_ZN12Charge20DCF87OnEventEPKj");  // 0x710020DCF8

    // Members marked "script" are named after the script function that reads or sets them.
    u8 _000[0x30];
    PlayerGunProps* mProps;  // 0x030
    u8 _038[0x194 - 0x38];
    f32 mMissileOpenLoopTime;  // 0x194, script MissileOpenLoopTimeout: until it is 0
    u8 _198[0x1A8 - 0x198];
    s32 mShotCount;  // 0x1A8, of the power beam
    u8 _1AC[0x1B4 - 0x1AC];
    s32 mSkipHolsterAnim;    // 0x1B4, script
    s32 mSkipUnholsterAnim;  // 0x1B8, script
    u8 _1BC[0x1C4 - 0x1BC];
    s32 mMissileCooldownSequence;  // 0x1C4, script
    f32 mMissileCooldown;          // 0x1C8, script
    u8 _1CC[0x1D4 - 0x1CC];
    u32 mUnk1D4;     // 0x1D4, 0 after a shot
    f32 mHeat;       // 0x1D8, rises with every shot of the power beam or the control beam
    u32 mUnk1DC;     // 0x1DC, 0 after such a shot
    bool mIsHeatUp;  // 0x1E0
    bool mHasSwitched;  // 0x1E1, the sub weapon has changed
    u8 _1E2[0x1E8 - 0x1E2];
    u32 mUnk1E8;           // 0x1E8
    s32 mWantedSubWeapon;  // 0x1EC, becomes mSubWeapon with the script function CommitSubWeaponSelection
    s32 mLastSubWeapon;    // 0x1F0
    s32 mSubWeapon;        // 0x1F4
    u8 _1F8[4];
    s32 mGunFSMDisabled;  // 0x1FC, script PushGunFSMDisabled
    u8 _200[0x21E - 0x200];
    bool mIsShootingMultiShot;  // 0x21E, script
    u8 _21F;
    bool mShotFired;               // 0x220, these three are set when the animation of the shot begins
    bool mChargedShotFired;        // 0x221
    bool mShortChargedShotFired;   // 0x222
    u8 _223[0x22C - 0x223];
    bool mFireControlShot;  // 0x22C, script
    bool mUnk22D;           // 0x22D, set by every shot
    u8 _22E[0x238 - 0x22E];
    bool mRemoteControlBeam;  // 0x238, script EnableRemoteControlBeam
    u8 _239[0x27C - 0x239];
    f32 mChargeTime;  // 0x27C, seconds, a guess
    u8 _280[0x290 - 0x280];
    u32 mLastShot;  // 0x290, the state of the last shot
};
OFFSET_ASSERT(PlayerGun, mHasSwitched, 0x1E1);
OFFSET_ASSERT(PlayerGun, mSubWeapon, 0x1F4);
OFFSET_ASSERT(PlayerGun, mChargeTime, 0x27C);
OFFSET_ASSERT(PlayerGun, mMissileOpenLoopTime, 0x194);
OFFSET_ASSERT(PlayerGun, mHeat, 0x1D8);
OFFSET_ASSERT(PlayerGun, mShotFired, 0x220);
OFFSET_ASSERT(PlayerGun, mRemoteControlBeam, 0x238);
OFFSET_ASSERT(PlayerGun, mLastShot, 0x290);

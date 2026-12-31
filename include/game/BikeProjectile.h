#pragma once
// The component that finds targets for the bike's projectile and shoots it. It is the one behind the script functions
// BikeProjectile_UpdateAcquiredTargetsQueue (0x71003B94D0, fills mAcquired), BikeProjectile_UpdateTargetSelection
// (0x7100448158, fills mTargets and mUnk17D8) and BikeProjectile_CancelHeldFiring (0x7100CD6EB4, clears mIsHeld).
// All other names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "game/ScoredTarget.h"
#include "world/Entity.h"

struct EntityWorld;

struct BikeProjectileProps {
    u8 _00[8];
    u32 mFireCommand;  // 0x08, id of a PlayerCommand
};

struct BikeProjectile : ComponentWith<BikeProjectileProps> {
    u8 _0038[0xBC - 0x38];
    u32 mTarget;  // 0x00BC, handle
    u8 _00C0[0xE8 - 0xC0];
    static constexpr s32 kNeverShoots = 1;
    s32 mState;  // 0x00E8
    u8 _00EC[0x138 - 0xEC];
    ScoredTargetList mAcquired;  // 0x0138, the last one is the next to be shot at
    ScoredTargetList mFound;     // 0x06E0, what the TargetFinder gives, before mTargets is picked from it
    ScoredTargetList mUnk0C88;   // 0x0C88, the finder fills this one and mUnk17D8 as well
    ScoredTargetList mTargets;   // 0x1230
    ScoredTargetList mUnk17D8;   // 0x17D8
    u8 _1D80[0x1D90 - 0x1D80];
    u8 mIsHeld;  // 0x1D90, the fire button
};
static_assert(__builtin_offsetof(BikeProjectile, mUnk17D8) == 0x17D8);

// 0x710027E390, whether the player shoots: the fire button is held with a target acquired, or a target is still left
bool IsBikeShooting(BikeProjectile* self,
                    EntityWorld* world) __asm__("_Z18IsLinkActive27E390P12Object27E390P11ObjectTable");

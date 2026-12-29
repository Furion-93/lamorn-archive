#pragma once
// The entity linked to the player's gun that shows its movements: the script functions of the gun (GunShooting,
// GunChargeLoop, MissileShooting ...) hand every message they get on to it. That it is the arm is a guess, like all
// names here.
#include "game/ComponentTypes.h"
#include "game/PlayerGun.h"
#include "world/FirstLinked.h"

extern u32 gGunArmLink __asm__("g_71019E9AD0");  // 0x71019E9AD0, the kind of the link

// the messages a script function of a state gets
enum StateMessage : u32 {
    kEnterState = 0,
    kLeaveState = 2,
};

struct GunArm : LinkEntityFL {
    u8 _1D[0x48 - 0x1D];
    void** mAnimator;  // 0x48
};

[[gnu::always_inline]] inline GunArm* FindGunArm(PlayerGun* gun, EntityWorld* world) {
    return static_cast<GunArm*>(FindFirstLinked((LinkEntityFL*)gun, world, gGunArmLink, kPlayerPartClass, kTypeGunArm));
}

// The first is used for the movements that go on until the state is left (GunChargeLoop, MissileOpenLoop), the second
// for those that end by themselves.
TAILCALL void AnimateLoop(void* animator, EntityWorld* world, u32 message, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100153C3C");  // 0x7100153C3C
TAILCALL void AnimateOnce(void* animator, EntityWorld* world, u32 message, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100191968");  // 0x7100191968

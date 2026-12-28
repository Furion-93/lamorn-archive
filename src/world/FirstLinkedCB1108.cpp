// What the player's gun does while it shoots: script functions of its states. Each hands its messages on to the arm,
// and on entering the state notes what has been shot. The functions have the original's names, the rest is guessed.
#include "world/GunArm.h"

void GunChargeShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB1108P12SenderCB1108P11LinkWorldFLjPvf");  // 0x7100CB1108
void GunShortChargeShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB1288P12SenderCB1108P11LinkWorldFLjPvf");  // 0x7100CB1288
void MissileShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB1494P12SenderCB1108P11LinkWorldFLjPvf");  // 0x7100CB1494
void MissileOpenLoop(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB1610P12SenderCB1108P11LinkWorldFLjPvf");  // 0x7100CB1610
void GunShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB0E94P12SenderCB0E94P11LinkWorldFLjPvf");  // 0x7100CB0E94

// 0x7100CB1108
void GunChargeShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm(self, world)) {
        void** animator = arm->mAnimator;
        if (message == kEnterState)
            self->mChargedShotFired = true;  // cold
        AnimateOnce(*animator, world, message, arg, -1, value);
    }
}

// 0x7100CB1288
void GunShortChargeShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm(self, world)) {
        void** animator = arm->mAnimator;
        if (message == kEnterState)
            self->mShortChargedShotFired = true;  // cold
        AnimateOnce(*animator, world, message, arg, -1, value);
    }
}

// 0x7100CB1494
void MissileShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm(self, world)) {
        if (message == kEnterState)
            self->mIsShootingMultiShot = false;  // cold
        AnimateOnce(*arm->mAnimator, world, message, arg, -1, value);
    }
}

// 0x7100CB1610
void MissileOpenLoop(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm(self, world)) {
        void** animator = arm->mAnimator;
        if (message == kEnterState)
            self->mMissileOpenLoopTime = 1.0f;  // cold
        AnimateLoop(*animator, world, message, arg, -1, value);
    }
}

// A shot of the control beam when the player has it and it is switched on, else one of the power beam.
// Status M: register choice differs. Hand-made states (tools/synth/FirstLinkedCB0E94.py, equiv --real
// --no-step-in --native 0x7100FA1BD8,0x710122CFE4): REAL-EQUAL, 98 % / 99 %; a wrong value test, count step,
// none key or key comparison is caught (weakly: close values).
// 0x7100CB0E94
void GunShooting(PlayerGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm(self, world)) {
        void** animator = arm->mAnimator;
        if (message == kEnterState) {
            GameVariableTable* variables = GetGameVariables((StateContext*)world);  // cold
            bool hasControlBeam = variables->IsSetInline(self->mProps->mControlBeam);  // cold
            if (hasControlBeam && self->mRemoteControlBeam) {  // cold
                self->mFireControlShot = true;  // cold
            } else {  // cold
                self->mShotFired = true;  // cold
                self->mShotCount++;  // cold
            }
        }
        AnimateOnce(*animator, world, message, arg, -1, value);
    }
}

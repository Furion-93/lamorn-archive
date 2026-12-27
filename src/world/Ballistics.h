#pragma once
// Shots that have to meet a moving target. All names are guesses.
#include "math/Transform.h"
#include "math/Vectors.h"

// the shot at the elevation `angle` that meets the target, with the speed closest to `wantedSpeed`; 0 when there is
// none
u32 SolveShotAtAngle(const AudioVec3* from, const AudioVec3* to, const AudioVec3* velocity,
                     const AudioVec3* acceleration, AudioVec3* outVelocity, AudioVec3* outImpact, f32 angle,
                     f32 wantedSpeed, f32 gravity) __asm__("fn_71003CD290");  // 0x71003CD290
// where a shot without gravity meets the target
bool Intercept(const AudioVec3* from, const AudioVec3* to, const AudioVec3* velocity, AudioVec3* outImpact,
               f32 speed) __asm__("Fn_71003CD100");  // 0x71003CD100

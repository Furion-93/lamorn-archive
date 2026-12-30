// Scores 3 when the owner's position lies within 30 degrees of the target's facing direction in the
// XZ plane (WithinAngle2D inline, src/math/ConeTest.cpp), otherwise 0. Names are guesses.
#include "game/EntityComponent.h"
#include "math/AngleMath.h"
#include "math/Numbers.h"
#include "types.h"
#include "unk/ParamSet.h"
#include "util/Atomic.h"
#include "util/StaticGuard.h"
#include "world/EntityPlace.h"

// the function-local static (30 degrees in radians) and its guard
extern f32 gHalfAngle __asm__("g_71018EAFF8");
extern u8 gHalfAngleGuard __asm__("g_71018EB000");

f32 ConeScore(EntityComponent* self, ParamSet* target) __asm__("Fn_71005AFFF0");

// 0x71005AFFF0
[[gnu::cold]] f32 ConeScore(EntityComponent* self, ParamSet* target) {  // hot 100000
    if (!IsInitialized(&gHalfAngleGuard)) {
        if (__cxa_guard_acquire((u64*)&gHalfAngleGuard)) {  // cold
            gHalfAngle = 30.0f * kRadiansPerDegree;  // cold
            __cxa_guard_release((u64*)&gHalfAngleGuard);  // cold
        }
    }
    const f32& angle = gHalfAngle;
    if (!(angle > numbers::kPi)) {
        const EntityPlace* mine = self->mEntity->mPlace;
        const EntityPlace* theirs = target->mPlace;
        f32 ax = mine->mPosition.x - theirs->mPosition.x;
        f32 ay = mine->mPosition.z - theirs->mPosition.z;
        f32 bx = theirs->mToWorld.m[0][2];
        f32 by = theirs->mToWorld.m[2][2];
        f32 d = ax * bx + ay * by;
        f32 x = WrapPiOrNan(angle);
        f32 x2 = x * x;
        f32 s = x2 * -0.49998003f + 1.0f;
        f32 p = x2 * x2;
        s = p * 0.041620344f + s;
        p = x2 * p;
        s = p * -0.0013636103f + s;
        f32 prod1 = x2 * p;
        f32 c = prod1 * 2.0169435e-05f + s;
        f32 dd = d * d;
        f32 d2 = d >= 0.0f ? dd : -dd;
        f32 cc = c * c;
        f32 c2 = c >= 0.0f ? cc : -cc;
        if (!(d2 > (bx * bx + by * by) * ((ax * ax + ay * ay) * c2)))
            return 0.0f;
    }
    return 3.0f;
}

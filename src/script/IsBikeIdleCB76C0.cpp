// Script binding "IsBikeIdle": the bike rests when its velocity and spin are near zero. Names are guesses.
#include "types.h"

extern const f32 kRestSpeed __asm__("g_71013BEC88");  // 0.1
extern const f32 kRestDrift __asm__("g_71013BEA00");  // 0.05

struct Vec2_CB76C0 {
    f32 x, y;
};

struct Bike {
    u8 unk000[0x370];
    f32 mVelocity[3];   // 0x370
    f32 mSpin[3];  // 0x37C
    u8 unk388[0x744 - 0x388];
    f32 mBoost;    // 0x744
};

Vec2_CB76C0 GetDrift(Bike* self) __asm__("Fn_71002526BC");

bool IsBikeIdle(Bike* self) __asm__("_Z16IsBikeIdleCB76C0P10BikeCB76C0");

// 0x7100CB76C0
bool IsBikeIdle(Bike* self) {
    f32 limit = kRestSpeed;
    bool idle = false;
    if (__builtin_fabsf(self->mVelocity[0]) < limit && __builtin_fabsf(self->mVelocity[1]) < limit &&
        __builtin_fabsf(self->mVelocity[2]) < limit) {
        if (__builtin_fabsf(self->mSpin[0]) < limit && __builtin_fabsf(self->mSpin[1]) < limit &&  // warm 100
            __builtin_fabsf(self->mSpin[2]) < limit && !(self->mBoost > 0.0f)) {  // warm 100
            Vec2_CB76C0 d = GetDrift(self);  // warm 100
            f32 eps = kRestDrift;  // warm 100
            idle = __builtin_fabsf(d.x) < eps && __builtin_fabsf(d.y) < eps;  // warm 100
        }
    }
    return idle;
}

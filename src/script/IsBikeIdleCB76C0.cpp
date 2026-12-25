// Script binding "IsBikeIdle": the bike rests when its velocity and spin are near zero. Names are guesses.
#include "types.h"

extern const f32 kRestSpeedCB76C0 __asm__("g_71013BEC88");  // 0.1
extern const f32 kRestDriftCB76C0 __asm__("g_71013BEA00");  // 0.05

struct Vec2_CB76C0 {
    f32 x, y;
};

struct BikeCB76C0 {
    u8 unk000[0x370];
    f32 mVel[3];   // 0x370
    f32 mSpin[3];  // 0x37C
    u8 unk388[0x744 - 0x388];
    f32 mBoost;    // 0x744
};

Vec2_CB76C0 GetDriftCB76C0(BikeCB76C0* self) __asm__("Fn_71002526BC");

// 0x7100CB76C0
bool IsBikeIdleCB76C0(BikeCB76C0* self) {
    f32 lim = kRestSpeedCB76C0;
    bool idle = false;
    if (__builtin_fabsf(self->mVel[0]) < lim && __builtin_fabsf(self->mVel[1]) < lim &&
        __builtin_fabsf(self->mVel[2]) < lim) {
        if (__builtin_fabsf(self->mSpin[0]) < lim && __builtin_fabsf(self->mSpin[1]) < lim &&  // warm 100
            __builtin_fabsf(self->mSpin[2]) < lim && !(self->mBoost > 0.0f)) {  // warm 100
            Vec2_CB76C0 d = GetDriftCB76C0(self);  // warm 100
            f32 eps = kRestDriftCB76C0;  // warm 100
            idle = __builtin_fabsf(d.x) < eps && __builtin_fabsf(d.y) < eps;  // warm 100
        }
    }
    return idle;
}

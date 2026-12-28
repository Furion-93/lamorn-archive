// Shortens a vector by a rate (per 1/60 s frame) times a time step; zero when it would pass zero.
// Names are guesses.
#include "audio/AudioVec.h"

void ShrinkVec(void* self, f32 dt, AudioVec3* v, f32 rate)
    __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");  // 0x7100359E28

// m: float register choice and one fmov scheduled earlier
// 0x7100359E28
void ShrinkVec(void* self, f32 dt, AudioVec3* v, f32 rate) {  // hot
    f32 step = rate * 60.0f * dt;
    if (!(step < FastSqrt(v->y * v->y + v->x * v->x + v->z * v->z))) {
        v->z = 0.0f;  // warm 2
        v->x = 0.0f;  // warm 2
        v->y = 0.0f;  // warm 2
        return;  // warm 2
    }
    float32x2_t lo = vld1_f32(&v->x);
    float32x2_t hi = vset_lane_f32(v->z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    AudioVec3 n = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    f32 len = FastSqrt(v->y * v->y + v->x * v->x + v->z * v->z) - step;
    v->x = n.x * len;
    v->y = n.y * len;
    v->z = n.z * len;
}

// Lets a value (+0x114) decay towards 0 over dt (factor 0.01^(dt / 0.05)), snapping to 0 once it is
// within 1e-5, and hands the change per second as a (0, change, 0) vector to the object that
// Fn_71000F4770 finds for the key. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct ObjA297A8 {
    u8 _00[0x20];
    u64 mId;     // 0x20
    u8 _28[0x114 - 0x28];
    f32 mValue;  // 0x114
};

struct VecA297A8 {
    f32 x, y, z;
};

extern const f32 kEpsA297A8 __asm__("g_71013BEEAC");     // 1e-5
extern const f32 kStepA297A8 __asm__("g_71013BEA00");    // 0.05
extern const f32 kFactorA297A8 __asm__("g_71013BE8F8");  // 0.00999999
extern "C" float powf(float, float);
u8* FindA297A8(u8* key, u64 id, u64 mode) __asm__("Fn_71000F4770");
void* ApplyA297A8(u8* target, VecA297A8* v) __asm__("_Z10InitA29898P9ObjA29898Ph");

void DecayA297A8(ObjA297A8* self, u8* key, f32 dt) __asm__("fn_7100A297A8");
// M: register choice only (equiv EQUAL, 100 % covered)
// 0x7100A297A8
void DecayA297A8(ObjA297A8* self, u8* key, f32 dt) { // hot 1000
    if (__builtin_fabsf(dt) < kEpsA297A8)
        return;
    if (__builtin_fabsf(self->mValue) < kEpsA297A8)
        return;
    u8* target = FindA297A8(key, self->mId, 0xFFFFFFFF);
    if (!target)
        return;
    f32 r = dt / kStepA297A8;
    f32 cur = self->mValue;
    f32 p = powf(kFactorA297A8, r);
    f32 t = 1.0f - p;
    f32 next = cur + (0.0f - cur) * t;
    f32 inv = vget_lane_f32(vrecpe_f32(vset_lane_f32(dt, vdup_n_f32(1.0f), 0)), 0);
    f32 now = self->mValue;
    f32 delta = now - next;
    bool snap = __builtin_fabsf(now - next) < kEpsA297A8;
    f32 change = snap ? delta : next;
    VecA297A8 v;
    v.x = change * 0.0f * inv;
    v.y = change * inv;
    self->mValue = snap ? 0.0f : delta;
    v.z = v.x;
    ApplyA297A8(target + 0x10, &v);
}

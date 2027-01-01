// OmegaGriever_AdjustAlcoveJumpRotation: lets an offset in height fade out: each step takes 0.01^(dt / 0.05) of it away (all
// of it when less than 1e-5 is left) and gives that to the entity's object as a speed upwards. Names are guesses, except
// that of the script function.
#include <arm_neon.h>

#include "math/CMath.h"
#include "math/Constants.h"
#include "math/Near.h"
#include "types.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

struct OmegaGriever {
    u8 _00[0x20];
    u64 mEntity;  // 0x20
    u8 _28[0x114 - 0x28];
    f32 mHeightOffset;  // 0x114
};

struct Velocity {
    f32 x, y, z;
};

extern const f32 kFadeTime __asm__("g_71013BEA00");  // 0.05
extern const f32 kFactor __asm__("g_71013BE8F8");      // 0.00999999
u8* FindMovingObject(u8* world, u64 id, u64 mode) __asm__("Fn_71000F4770");
void* AddVelocity(u8* object, Velocity* v) __asm__("_Z10InitA29898P9ObjA29898Ph");

void FadeHeightOffset(OmegaGriever* self, u8* world, f32 dt) __asm__("fn_7100A297A8");
// 0x7100A297A8
void FadeHeightOffset(OmegaGriever* self, u8* world, f32 dt) {  // hot 1000
    if (IsSmall(dt, kEpsilon))
        return;
    if (IsSmall(self->mHeightOffset, kEpsilon))
        return;
    u8* object = FindMovingObject(world, self->mEntity, kNoIndex);
    if (!object)
        return;
    f32 steps = dt / kFadeTime;
    asm("" : "+w"(steps));
    f32 offset = self->mHeightOffset;
    f32 factor = powf(kFactor, steps);
    f32 part = 1.0f - factor;
    f32 taken = offset + (0.0f - offset) * part;
    f32 perSecond = vget_lane_f32(vrecpe_f32(vset_lane_f32(dt, vdup_n_f32(1.0f), 0)), 0);
    f32 now = self->mHeightOffset;
    f32 delta = now - taken;
    bool snap = IsNear(now, taken, kEpsilon);
    f32 change = snap ? delta : taken;
    Velocity v;
    f32 zero = change * 0.0f;
    v.x = zero * perSecond;
    self->mHeightOffset = snap ? 0.0f : delta;
    f32 rise = change * perSecond;
    v.y = rise;
    asm("" : "+r"(perSecond));
    v.z = v.x;
    AddVelocity(object + 0x10, &v);
}

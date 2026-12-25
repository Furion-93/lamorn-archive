// One step of a smoothed value: advances the smoother at +0x18 from the current to the target value,
// moves the position by its speed, and snaps (resetting the smoother) once current and target are
// closer than the snap distance. Names are guesses.
#include "types.h"

struct SmootherEEF00 {
    u8 unk00[0x10];
    f32 mSpeed;  // 0x10 (0x28 of the owner)
};

f32 AdvanceSmootherEEF00(SmootherEEF00* s, f32 from, f32 to, f32 dt) __asm__("Fn_71011EF4F0");
void ResetSmootherEEF00(SmootherEEF00* s, f32 value) __asm__("Fn_71011EF5B0");

struct SmoothedEEF00 {
    virtual void unk00();
    virtual void unk08v();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void SetValue(f32 v);  // 0x38
    virtual void unk40();
    virtual f32 GetCurrent();      // 0x48
    virtual f32 GetTarget();       // 0x50
    u8 unk08[0x10];
    SmootherEEF00 mSmoother;  // 0x18
    u8 unk2C[0x58 - 0x2C];
    f32 mPosition;            // 0x58
    f32 mSnapDistance;        // 0x5C
};

// 0x71011EEF00
f32 SmoothStepEEF00(SmoothedEEF00* self, f32 dt) {
    SmootherEEF00* smoother = &self->mSmoother;
    f32 from = self->GetCurrent();
    f32 to = self->GetTarget();
    AdvanceSmootherEEF00(smoother, from, to, dt);
    self->mPosition += smoother->mSpeed * dt;
    f32 cur = self->GetCurrent();
    f32 v;
    if (__builtin_fabsf(cur - self->GetTarget()) < self->mSnapDistance) {
        ResetSmootherEEF00(smoother, self->GetCurrent());
        v = self->GetCurrent();
    } else {
        v = self->GetTarget() + self->mPosition * dt;
    }
    self->SetValue(v);
    return self->GetTarget();
}

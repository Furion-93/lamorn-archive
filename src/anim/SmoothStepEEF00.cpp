// One step of a value that follows its target smoothly: the smoother goes from the current value towards the target and
// its speed moves the offset; the new value is the target plus the offset times dt. Once value and target are closer
// than the snap distance the smoother is reset. Names are guesses.
#include "math/Abs.h"
#include "types.h"

struct Smoother {
    u8 unk00[0x10];
    f32 mSpeed;  // 0x10 (0x28 of the owner)
};

f32 AdvanceSmoother(Smoother* s, f32 from, f32 to, f32 dt) __asm__("Fn_71011EF4F0");
void ResetSmoother(Smoother* s, f32 value) __asm__("Fn_71011EF5B0");

struct SmoothedValue {
    virtual void unk00();
    virtual void unk08v();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void SetValue(f32 v);  // 0x38
    virtual void unk40();
    virtual f32 GetCurrent();  // 0x48
    virtual f32 GetTarget();   // 0x50
    u8 unk08[0x10];
    Smoother mSmoother;  // 0x18
    u8 unk2C[0x58 - 0x2C];
    f32 mOffset;        // 0x58
    f32 mSnapDistance;  // 0x5C
};

f32 StepSmoothedValue(SmoothedValue* self, f32 dt) __asm__("_Z15SmoothStepEEF00P13SmoothedEEF00f");

// 0x71011EEF00
f32 StepSmoothedValue(SmoothedValue* self, f32 dt) {
    Smoother* smoother = &self->mSmoother;
    f32 from = self->GetCurrent();
    f32 to = self->GetTarget();
    AdvanceSmoother(smoother, from, to, dt);
    self->mOffset += smoother->mSpeed * dt;
    f32 cur = self->GetCurrent();
    f32 v;
    if (Abs(cur - self->GetTarget()) < self->mSnapDistance) {
        ResetSmoother(smoother, self->GetCurrent());
        v = self->GetCurrent();
    } else {
        v = self->GetTarget() + self->mOffset * dt;
    }
    self->SetValue(v);
    return self->GetTarget();
}

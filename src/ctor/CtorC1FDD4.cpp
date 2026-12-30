// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "game/RangedCurve.h"
#include "math/MinMax.h"
#include "ui/Component.h"

struct Def {
    u8 mPad00[8];
    RangedCurve mCurve;  // 0x08
    u8 mPad38[0x6A];
    bool mBlends;        // 0xA2
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;       // 0x30
    u8 mPad38[0x50];
    f32 mValue;         // 0x88
    u8 mPad8C[0x2C];
    s32 mCount;         // 0xB8
    u8 mPadBC[4];
    s32 mUnkC0;         // 0xC0
    u8 mPadC4[0xB4];
    s32 mUnk178;        // 0x178
};
void ResolveHandles(Owner* owner, StateContext* ctx) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void FillTargets(void* targets, StateContext* ctx, void* owner, u32 kind) __asm__("Fn_710043FF54");
void SetActive(void* targets, StateContext* ctx, void* owner, bool on)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void StartTargets(void* targets, StateContext* ctx, void* owner) __asm__("Fn_710044053C");
void ApplyBlend(void* targets, StateContext* ctx, void* owner, SenderInfo* sender, f32 value)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
void Start(Owner* owner, StateContext* ctx) __asm__("_Z10InitC1FDD4P9ObjC1FDD4m");

// 0x7100C1FDD4
void Start(Owner* owner, StateContext* ctx) {
    ResolveHandles(owner, ctx);
    void* targets = &owner->mCount;
    owner->mCount = 0;
    owner->mUnkC0 = 0;
    owner->mUnk178 = 0;
    FillTargets(targets, ctx, owner, 0x59FE2848);
    if ((owner->mFlags & 0xF8) == 0xD8) {
        SetActive(targets, ctx, owner, true);
        StartTargets(targets, ctx, owner);
    }
    if ((owner->mFlags & 0xF8) == 0xD8) {
        Def* def = owner->mSource;
        if (def->mBlends) {
            const RangedCurve* curve = &def->mCurve;
            f32 v = EvaluateCurveRaw(curve, owner->mValue, nullptr);
            s32 mode = curve->mMode;
            asm("" : "+r"(mode));
            if (mode == 1) {
                f32 lo = curve->mMin, hi = curve->mMax;  // warm 5
                v = Clamp(v, lo, hi);  // warm 5
            } else if (mode == 2) {
                f32 lo = curve->mMin, hi = curve->mMax;  // warm 4
                f32 range = hi - lo;  // warm 4
                if (range > 0.0f) {  // warm 4
                    if (v > hi + RangedCurve::kEpsilon) {
                        s32 rounds = (s32)((v - hi) / range) + 1;  // cold
                        v = v - range * (f32)rounds;  // cold
                    } else if (v < lo - RangedCurve::kEpsilon) {
                        s32 rounds = (s32)((v - lo) / range);
                        if (rounds < 0)
                            rounds = -rounds;
                        v = range * (f32)(rounds + 1) + v;
                    }
                } else {
                    v = lo;
                }
            }
            f32 value = Clamp01(v);
            SenderInfo sender;
            FillSender(sender, owner->mId, owner->mEntity);
            ApplyBlend(targets, ctx, owner, &sender, value);
        }
    }
}

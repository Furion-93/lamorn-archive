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
struct Reader {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void SetTime(f32 time);  // 0x30
};
struct Listener {
    virtual void V00();
    virtual void V08();
    virtual void Changed(void* place, bool active);  // 0x10
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;         // 0x30
    u8 mPad38[8];
    u8 mPlace[8];         // 0x40
    Listener* mListener;  // 0x48
    u8 mPad50[0x30];
    Reader* mReader;      // 0x80
    f32 mTime;            // 0x88
    f32 mFrom;            // 0x8C
    f32 mTo;              // 0x90
    u8 mPad94[8];
    u8 mUnk9C0 : 6;       // 0x9C
    u8 mReversed : 1;
    u8 mUnk9C7 : 1;
    u8 mPad9D[3];
    bool mStarted;        // 0xA0
    u8 mPadA1[0x17];
    s32 mTargets;         // 0xB8
};
void ApplyBlend(void* targets, StateContext* ctx, void* owner, SenderInfo* sender, f32 value)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
s32 IsDone(void* time, f32 step) __asm__("Fn_710013F4FC");
void Move(Owner* owner, StateContext* ctx, bool reversed, s32 done, f32 time) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
[[gnu::cold]] void Start(Owner* owner, StateContext* ctx) __asm__("_Z10InitC20080P9ObjC20080m");

// 0x7100C20080
void Start(Owner* owner, StateContext* ctx) {
    if ((owner->mFlags & 0xF8) != 0xD8)
        return;
    f32* time = &owner->mTime;
    f32 now = *time;
    bool reversed = owner->mReversed;
    s32 done;
    if (Reader* reader = owner->mReader) {
        f32 from = owner->mFrom;
        reader->SetTime((owner->mTo - from) * 0.0f + from);
        done = 0;
    } else {
        done = IsDone(time, 0.0f);  // warm 10
    }
    Move(owner, ctx, reversed, done, now);
    Listener* listener = owner->mListener;
    owner->mStarted = true;
    if (listener != nullptr)
        listener->Changed(owner->mPlace, (owner->mReader != nullptr) & ((owner->mFlags & 0xF8) == 0xD8));
    Def* def = owner->mSource;
    if (def->mBlends) {
        const RangedCurve* curve = &def->mCurve;
        f32 v = EvaluateCurveRaw(curve, *time, nullptr);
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
        void* targets = &owner->mTargets;
        SenderInfo sender;
        FillSender(sender, owner->mId, owner->mEntity);
        ApplyBlend(targets, ctx, owner, &sender, value);
    }
}

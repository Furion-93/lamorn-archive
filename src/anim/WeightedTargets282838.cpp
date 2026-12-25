// Scales two {value, curve input} pairs by a weight and sends them on: the weight is the entry's blend
// (one of three per the owner's state) times `amount` over the largest of the reference values, the
// values go through the target's curves when it has them, any positive value marks the owner active.
// Names are guesses.
#include "types.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

extern const f32 kWeightEps282838 __asm__("g_71013BEEAC");  // 1e-5

struct WeightPair282838 {
    f32 mValue;
    f32 mInput;  // curve input
};

struct Weights282838 {
    WeightPair282838 mA;
    WeightPair282838 mB;
};

struct Target282838 {
    u8 _00[0xC0];
    u8 mCurve[0x10];  // 0xC0
    s32 mCurveCount;  // 0xD0
    u8 _D4[0xF4 - 0xD4];
    f32 mBlend;       // 0xF4
    f32 mBlendA;      // 0xF8
    f32 mBlendB;      // 0xFC
};

struct TargetRef282838 {
    Target282838* mTarget;
    u64 _08;
};

struct Node282838 {
    Node282838* mPrev;
    Node282838* mNext;  // 0x08
    s32 mKey;           // 0x10
    u8 _14[0x28 - 0x14];
    s32 mUsed;          // 0x28
    u8 _2C[0x38 - 0x2C];
    s32 mRefCount;             // 0x38
    u8 _3C[4];
    TargetRef282838* mRefs;    // 0x40
};

struct State282838 {
    u8 _000[0x42B];
    u8 mUseA;  // 0x42B
    u8 mUseB;  // 0x42C
};

class Sink282838 {
public:
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual State282838* GetState(u32 id);  // 0x28
    virtual void _30();
    virtual void _38();
    virtual void _40();
    virtual void _48();
    virtual void _50();
    virtual void Apply(u32 id, Weights282838* a, Weights282838* b);  // 0x58
};

struct Owner282838 {
    Sink282838* mSink;  // 0x00
    u32 mId;            // 0x08
    u8 _0C[0x14 - 0x0C];
    bool mActive;       // 0x14
    u8 _15[0x18 - 0x15];
    u8 mCurveAx[0x1C];  // 0x18
    u8 mCurveAz[0x1C];  // 0x34
    u8 mCurveBx[0x1C];  // 0x50
    u8 mCurveBz[0x3C];  // 0x6C
    Node282838* mEnd;   // 0xA8
    u8 _B0[0xC8 - 0xB0];
    s32 mBucketCount;   // 0xC8
    u8 _CC[4];
    Node282838** mBuckets;  // 0xD0
    u8 _D8[0xF0 - 0xD8];
    s32 mRefValueCount;  // 0xF0
    u8 _F4[4];
    f32* mRefValues;     // 0xF8
};
static_assert(offsetof(Owner282838, mEnd) == 0xA8);
static_assert(offsetof(Owner282838, mRefValues) == 0xF8);

void ApplyWeights282838(Owner282838* self, f32 amount, void* unk1, void* unk2, const s32* key,
                        const Weights282838* a, const Weights282838* b) __asm__("fn_7100282838");

// 0x7100282838
void ApplyWeights282838(Owner282838* self, f32 amount, void* unk1, void* unk2, const s32* key,
                        const Weights282838* a, const Weights282838* b) {  // hot 100000
    f32 blend = 1.0f;
    Target282838* target = nullptr;
    bool noTarget = true;
    u64 n = (s64)self->mBucketCount - 1;
    u64 bucket = (u64)(s64)*key % n;
    Node282838* node = self->mBuckets[bucket];
    Node282838* last = self->mBuckets[bucket + 1];
    if (node != last) {
        while (*key != node->mKey) {
            node = node->mNext;  // cold
            if (node == last)  // cold
                goto done;  // cold
        }
        if (node != self->mEnd && node->mUsed != 0) {
            target = node->mRefs[node->mRefCount - 1].mTarget;
            if (target) {
                const f32* p;
                if (self->mSink->GetState(self->mId)->mUseA & 1)
                    p = &target->mBlendA;
                else if (self->mSink->GetState(self->mId)->mUseB & 1)  // cold
                    p = &target->mBlendB;  // cold
                else
                    p = &target->mBlend;  // cold
                blend = *p;
                noTarget = false;
            }
        }
    }
done:
    s32 count = self->mRefValueCount;
    f32 max;
    if (count != 0) {
        const f32* v = self->mRefValues;
        max = v[0];
        #pragma nounroll
        for (const f32* p = v + 1; p != v + count; ++p)
            max = max - *p >= 0.0f ? max : *p;
    }
    f32 q = amount / max;
    f32 scale = (__builtin_fabsf(max) < kWeightEps282838 || count == 0) ? 1.0f : q;
    f32 w = blend * scale;
    if (!(w > 0.0f))
        return;
    Weights282838 wa = *a;
    Weights282838 wb = *b;
    wa.mB.mValue = w * wa.mB.mValue;
    wa.mA.mValue = w * wa.mA.mValue;
    wb.mB.mValue = w * wb.mB.mValue;
    wb.mA.mValue = w * wb.mA.mValue;
    if (!noTarget &&
        target->mCurveCount != 0) {  // count 100000
        wa.mB.mValue = wa.mB.mValue * EvaluateCurveAt(target->mCurve, wa.mB.mInput, self->mCurveAz);  // cold
        wa.mA.mValue = wa.mA.mValue * EvaluateCurveAt(target->mCurve, wa.mA.mInput, self->mCurveAx);  // cold
    }
    if (!noTarget && target->mCurveCount != 0) {
        wb.mB.mValue = wb.mB.mValue * EvaluateCurveAt(target->mCurve, wb.mB.mInput, self->mCurveBz);  // cold
        wb.mA.mValue = wb.mA.mValue * EvaluateCurveAt(target->mCurve, wb.mA.mInput, self->mCurveBx);  // cold
    }
    if (wa.mB.mValue > 0.0f || wa.mA.mValue > 0.0f || wb.mB.mValue > 0.0f || wb.mA.mValue > 0.0f)
        self->mActive = true;
    self->mSink->Apply(self->mId, &wa, &wb);
}

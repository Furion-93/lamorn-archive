// Adds an input float array onto an output array. With a weight source, each element is scaled by
// the weight the source reports for this object (+0x28), and the progress record (+0x94) is stepped
// through the elements first. Names are guesses.
#include "types.h"

struct Progress79C954 {
    u32 mUnk00;      // 0x00
    u32 mKind;       // 0x04
    f32 mLength;     // 0x08
    s32 mPercent;    // 0x0C
    f32 mProgress;   // 0x10
    f32 mPercentFrac;  // 0x14

    void Update(s32 frames, f32 fraction);  // 0x710079C954
};

struct FloatArrayE20EC0 {
    f32* mData;  // 0x00
    u64 mCount;  // 0x08, only the low half is used
};

struct AccumulatorE20EC0;

struct WeightSourceE20EC0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void GetWeight(AccumulatorE20EC0* obj, s32 unk, f32* weight);  // +0x28
};

struct AccumulatorE20EC0 {
    u8 _00[0x94];
    Progress79C954 mProgress;  // 0x94

    void Accumulate(WeightSourceE20EC0* source, FloatArrayE20EC0* out,
                    const FloatArrayE20EC0* in);  // 0x7100E20EC0
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x7100E20EC0
[[gnu::cold]] void AccumulatorE20EC0::Accumulate(WeightSourceE20EC0* source,
                                                FloatArrayE20EC0* out,
                                                const FloatArrayE20EC0* in) {
    s32 count = (s32)out->mCount;
    if (source) {
        mProgress.mUnk00 = 0;
        mProgress.mKind = count - 1;
        mProgress.mLength = (f32)(count - 1);
        mProgress.Update(0, 0.0f);
        for (s32 i = 0; i < count; i++) {  // count 10000
            mProgress.Update(i, 0.0f);  // count 10000
            f32 w = 1.0f;  // count 10000
            source->GetWeight(this, 0, &w);  // count 10000
            out->mData[i] += in->mData[i] * w;  // count 10000
        }
    } else {
#pragma clang loop unroll(disable)
        for (s32 i = 0; i < count; i++)  // hot
            out->mData[i] += in->mData[i];  // hot
    }
}

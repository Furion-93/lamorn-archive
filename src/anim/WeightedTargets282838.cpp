// Hands the values of a rumble effect to a device: both amplitudes of the left and the right motor times a weight,
// which is the strength of the effect's kind for the present way of playing (one of three) times `amount` over the
// largest of the reference values. A kind can have a curve that changes an amplitude by its frequency. When an
// amplitude is above zero the owner is active. That it is rumble follows from the values, two pairs of an amplitude and
// a frequency as nn::hid's VibrationValue has them, and is a guess like all names.
#include "types.h"
#include "math/KeyedCurve.h"
#include "util/BucketMap.h"

extern const f32 kMinReference __asm__("g_71013BEEAC");  // 1e-5

// nn::hid::VibrationValue has two of these
struct Band {
    f32 mAmplitude;
    f32 mFrequency;
};

struct RumbleValue {
    Band mLow;
    Band mHigh;
};

struct RumbleKind {
    u8 _00[0xC0];
    KeyedCurve mCurve;  // 0xC0, a factor by the frequency
    u8 _F0[4];
    f32 mStrength;   // 0xF4
    f32 mStrengthA;  // 0xF8
    f32 mStrengthB;  // 0xFC
};

struct RumbleKindRef {
    RumbleKind* mKind;
    u64 _08;
};

struct KindNode {
    KindNode* mPrev;
    KindNode* mNext;  // 0x08
    s32 mKey;         // 0x10
    u8 _14[0x28 - 0x14];
    s32 mUsed;  // 0x28
    u8 _2C[0x38 - 0x2C];
    s32 mKindCount;  // 0x38
    u8 _3C[4];
    RumbleKindRef* mKinds;  // 0x40
};

struct PlayState {
    u8 _000[0x42B];
    u8 mUseA;  // 0x42B
    u8 mUseB;  // 0x42C
};

class RumbleDevice {
public:
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual PlayState* GetState(u32 id);  // 0x28
    virtual void _30();
    virtual void _38();
    virtual void _40();
    virtual void _48();
    virtual void _50();
    virtual void Play(u32 id, RumbleValue* left, RumbleValue* right);  // 0x58
};

struct RumbleMixer {
    RumbleDevice* mDevice;  // 0x00
    u32 mId;                // 0x08
    u8 _0C[0x14 - 0x0C];
    bool mActive;  // 0x14
    u8 _15[0x18 - 0x15];
    CurveCache mLeftLowCache;    // 0x18
    CurveCache mLeftHighCache;   // 0x34
    CurveCache mRightLowCache;   // 0x50
    CurveCache mRightHighCache;  // 0x6C
    u8 _88[0xA0 - 0x88];
    HeapBucketMap<KindNode> mKinds;  // 0xA0
    u8 _D8[0xF0 - 0xD8];
    s32 mReferenceCount;  // 0xF0
    u8 _F4[4];
    f32* mReferences;  // 0xF8
};
static_assert(offsetof(RumbleMixer, mKinds) == 0xA0);
static_assert(offsetof(RumbleMixer, mReferences) == 0xF8);

void PlayRumble(RumbleMixer* self, f32 amount, void* unk1, void* unk2, const s32* key, const RumbleValue* leftValue,
                const RumbleValue* rightValue) __asm__("fn_7100282838");

// 0x7100282838
void PlayRumble(RumbleMixer* self, f32 amount, void* unk1, void* unk2, const s32* key, const RumbleValue* leftValue,
                const RumbleValue* rightValue) {  // hot 100000
    f32 strength = 1.0f;
    RumbleKind* kind = nullptr;
    bool noKind = true;
    u64 n = (s64)self->mKinds.mBucketCount - 1;
    u64 bucket = (u64)*key % n;
    KindNode* node = self->mKinds.mBuckets[bucket];
    KindNode* last = self->mKinds.mBuckets[bucket + 1];
    if (node != last) {
        while (*key != node->mKey) {
            node = node->mNext;  // cold
            if (node == last) {  // cold
                node = nullptr;  // cold
                break;           // cold
            }
        }
        if (node && node != self->mKinds.mEnd && node->mUsed != 0) {
            kind = node->mKinds[node->mKindCount - 1].mKind;
            if (kind) {
                const f32* p;
                if (self->mDevice->GetState(self->mId)->mUseA & 1)
                    p = &kind->mStrengthA;
                else if (self->mDevice->GetState(self->mId)->mUseB & 1)  // cold
                    p = &kind->mStrengthB;                               // cold
                else
                    p = &kind->mStrength;  // cold
                strength = *p;
                noKind = false;
            }
        }
    }
    s32 count = self->mReferenceCount;
    f32 max;
    if (count != 0) {
        const f32* v = self->mReferences;
        max = v[0];
#pragma nounroll
        for (const f32* p = v + 1; p != v + count; ++p)
            max = max - *p >= 0.0f ? max : *p;
    }
    f32 share = amount / max;
    f32 scale = (__builtin_fabsf(max) < kMinReference || count == 0) ? 1.0f : share;
    f32 weight = strength * scale;
    if (!(weight > 0.0f))
        return;
    RumbleValue left = *leftValue;
    RumbleValue right = *rightValue;
    left.mHigh.mAmplitude = weight * left.mHigh.mAmplitude;
    left.mLow.mAmplitude = weight * left.mLow.mAmplitude;
    right.mHigh.mAmplitude = weight * right.mHigh.mAmplitude;
    right.mLow.mAmplitude = weight * right.mLow.mAmplitude;
    // two lines: the count belongs to the second
    if (!noKind &&
        kind->mCurve.mCount != 0) {  // count 100000
        left.mHigh.mAmplitude =  // cold
            left.mHigh.mAmplitude *  // cold
            EvaluateCurveAt(&kind->mCurve, left.mHigh.mFrequency, &self->mLeftHighCache);  // cold
        left.mLow.mAmplitude =  // cold
            left.mLow.mAmplitude * EvaluateCurveAt(&kind->mCurve, left.mLow.mFrequency, &self->mLeftLowCache);  // cold
    }
    if (!noKind && kind->mCurve.mCount != 0) {
        right.mHigh.mAmplitude =  // cold
            right.mHigh.mAmplitude *  // cold
            EvaluateCurveAt(&kind->mCurve, right.mHigh.mFrequency, &self->mRightHighCache);  // cold
        right.mLow.mAmplitude =  // cold
            right.mLow.mAmplitude *  // cold
            EvaluateCurveAt(&kind->mCurve, right.mLow.mFrequency, &self->mRightLowCache);  // cold
    }
    if (left.mHigh.mAmplitude > 0.0f || left.mLow.mAmplitude > 0.0f || right.mHigh.mAmplitude > 0.0f ||
        right.mLow.mAmplitude > 0.0f)
        self->mActive = true;
    self->mDevice->Play(self->mId, &left, &right);
}

#pragma once
// The volumes a sound state is audible in (boxes, spheres, capsules) and the level of a sound state
// at a position. GetSoundLevel (0x7100283E54) is the out-of-line copy; UpdateSlotSounds inlines it.
// Names are guesses.
#include "audio/AudioSlot.h"
#include "math/Abs.h"
#include "math/AudioVec3.h"
#include "math/Constants.h"
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "util/Bits.h"
#include "util/FastMath.h"
#include "util/OptionalOf.h"
#include "util/Product.h"

// an optional position (engaged when mValid)
struct OptionalPos : OptionalOf<AudioVec3, u8> {};

// 0x60 bytes
struct SoundShape {
    enum Type : s32 { Aabb = 1, Box, Sphere, Capsule, Other };

    // the position in the shape's frame, along one axis
    f32 Local(f32 dx, f32 dy, f32 dz, s32 axis) const {
        return dx * mTransform[0][axis] + dy * mTransform[1][axis] + dz * mTransform[2][axis];
    }

    s32 mType;               // 0x00
    f32 mTransform[3][4];    // 0x04, position in column 3
    f32 mExtent[3];          // 0x34, half sizes
    union {
        struct {
            f32 mMin[3];
            f32 mMax[3];
        } mAabb;             // 0x40
        struct {
            f32 mCenter[3];
            f32 mRadius;
        } mSphere;           // 0x40
        struct {
            f32 mStart[3];
            f32 mDir[3];
            f32 mHalfLength;
            f32 mRadius;
        } mCapsule;          // 0x40
    };
};
static_assert(sizeof(SoundShape) == 0x60);

bool AabbContains(const void* aabb, const AudioVec3* p);                // 0x71001FAE58
bool OtherShapeContains(const void* shape, const AudioVec3* p);         // 0x71001C6D88
bool ShapeContainsAny(const SoundShape* shape, const AudioVec3* p, f32 margin);  // 0x71001F99A0
bool ShapeContains(const SoundShape* shape, const AudioVec3* p);        // 0x71002D89EC
struct CurveInput {
    f32 mValue;
    f32 mScale;
    f32 mEpsilon;
};
// per axis: how far inside the shape p is relative to the fade widths (0..1)
CurveInput ShapeDistance(const SoundShape* shape, const AudioVec3* p, const f32* fade);  // 0x71002D8BA8
f32 EvaluateCurve(const FadeCurve* curve,
                  const CurveInput* input) __asm__("_Z13EvaluateCurvePKaPK10CurveInput");  // 0x71002D894C
f32 GetListenerLevel(const u8* mode, const AudioVec3* listener);        // 0x71002D80AC

// the fade of one box axis: 1 inside, falling to 0 over width at the borders
static inline f32 FadeAxis(f32 local, f32 extent, f32 width) {
    f32 f = 0.0f;
    if (-extent <= local && local <= extent) {
        f = 1.0f;
        if (width > kFloatEpsilon)
            f = Clamp01(Min(extent - local, local + extent) / width);
    }
    return f;
}

static inline f32 FadeRange(f32 p, f32 min, f32 max, f32 width) {
    f32 f = 0.0f;
    if (min <= p && p <= max) {
        if (width <= kFloatEpsilon)
            f = 1.0f;
        else
            f = Clamp01(Min(max - p, p - min) / width);
    }
    return f;
}

static inline f32 Min3(f32 a, f32 b, f32 c) {
    b = c <= b ? c : b;
    return b <= a ? b : a;
}

f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10, inline in some callers

template <bool kInline>
static inline f32 LengthOf(AudioVec3 v) {
    if constexpr (!kInline) {
        return Vec3Length(&v);
    } else {
        f32 d2 = v.x * v.x + v.y * v.y + v.z * v.z;
        f32 r = 0.0f;
        if (0.0f < d2)
            r = d2 * FastRsqrt(d2);
        return r;
    }
}

// how much of the sound is heard at p inside shape (0 outside)
template <bool kInline>
static inline f32 ShapeFade(const AudioSoundState* sound, const SoundShape* shape, const AudioVec3& p) {
    constexpr f32 kMargin = 0.0f;
    const f32(*m)[4] = shape->mTransform;
    switch (shape->mType) {
    case SoundShape::Box: {
        f32 dx = p.x - m[0][3];
        f32 dy = p.y - m[1][3];
        f32 dz = p.z - m[2][3];
        if (Abs(shape->Local(dx, dy, dz, 0)) - (shape->mExtent[0] + kMargin) > 0.0f ||
            Abs(shape->Local(dx, dy, dz, 1)) - (shape->mExtent[1] + kMargin) > 0.0f ||
            Abs(shape->Local(dx, dy, dz, 2)) - (shape->mExtent[2] + kMargin) > 0.0f)
            return 0.0f;
        break;
    }
    case SoundShape::Aabb:
        if (!AabbContains(&shape->mAabb, &p))
            return 0.0f;
        break;
    case SoundShape::Sphere: {
        f32 r = shape->mSphere.mRadius + kMargin;
        f32 dx = shape->mSphere.mCenter[0] - p.x;
        f32 dy = shape->mSphere.mCenter[1] - p.y;
        f32 dz = shape->mSphere.mCenter[2] - p.z;
        if (r * r < dx * dx + dy * dy + dz * dz)
            return 0.0f;
        break;
    }
    case SoundShape::Capsule: {
        const auto& c = shape->mCapsule;
        f32 t = c.mDir[0] * (p.x - c.mStart[0]) + c.mDir[1] * (p.y - c.mStart[1]) + c.mDir[2] * (p.z - c.mStart[2]);
        if (!(Abs(t) <= c.mHalfLength))
            return 0.0f;
        f32 dx = p.x - (c.mStart[0] + Product(c.mDir[0], t));
        f32 dy = p.y - (c.mStart[1] + Product(c.mDir[1], t));
        f32 dz = p.z - (c.mStart[2] + Product(c.mDir[2], t));
        if (!(dx * dx + dy * dy + dz * dz <= c.mRadius * c.mRadius))
            return 0.0f;
        break;
    }
    case SoundShape::Other:
        if (!OtherShapeContains(&shape->mAabb, &p))
            return 0.0f;
        break;
    default:
        return 0.0f;
    }

    const f32* w = sound->mFade;
    if (!(Abs(w[0]) >= 0.0001f || Abs(w[1]) >= 0.0001f || Abs(w[2]) >= 0.0001f))
        return 1.0f;
    s32 type = shape->mType;
    if (type == SoundShape::Box || (u32)(type - SoundShape::Capsule) < 2) {
        f32 dx = p.x - m[0][3];
        f32 dy = p.y - m[1][3];
        f32 dz = p.z - m[2][3];
        f32 fx = FadeAxis(shape->Local(dx, dy, dz, 0), shape->mExtent[0], w[0]);
        f32 fy = FadeAxis(shape->Local(dx, dy, dz, 1), shape->mExtent[1], w[1]);
        f32 fz = FadeAxis(shape->Local(dx, dy, dz, 2), shape->mExtent[2], w[2]);
        return Min3(fx, fy, fz);
    }
    if (type == SoundShape::Sphere) {
        AudioVec3 delta = {p.x - shape->mSphere.mCenter[0], p.y - shape->mSphere.mCenter[1],
                           p.z - shape->mSphere.mCenter[2]};
        f32 d = LengthOf<kInline>(delta);
        f32 f = 0.0f;
        if (0.0f < shape->mSphere.mRadius - d)
            f = (shape->mSphere.mRadius - d) / w[0];
        return f;
    }
    if (type == SoundShape::Aabb) {
        const auto& b = shape->mAabb;
        f32 fx = FadeRange(p.x, b.mMin[0], b.mMax[0], w[0]);
        f32 fy = FadeRange(p.y, b.mMin[1], b.mMax[1], w[1]);
        f32 fz = FadeRange(p.z, b.mMin[2], b.mMax[2], w[2]);
        return Min3(fx, fy, fz);
    }
    return 0.0f;
}

// the factor of the shapes at pos
template <bool kInline>
static inline f32 ShapeFactor(const AudioSoundState* sound, const OptionalPos* pos) {
    u8 mode = sound->mShapeMode;
    if (!pos->mHas)
        return mode != AudioSoundState::kInsideShapes ? 1.0f : 0.0f;
    if (mode == AudioSoundState::kEverywhere)
        return 1.0f;
    if (mode != AudioSoundState::kInsideShapes)
        return 0.0f;
    const SoundShape* shapes = sound->mShapes;
    s32 count = sound->mShapeCount;
    if (sound->mUseFade) {
        f32 factor = 0.0f;
        for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
            f32 f = ShapeFade<kInline>(sound, shape, pos->mValue);
            factor = factor <= f ? f : factor;
        }
        return factor;
    }
    if (sound->mFadeCurve.mInput == FadeCurve::kNone) {
        for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
            if (ShapeContainsAny(shape, &pos->mValue, 0.0f))
                return 1.0f;
        }
        return 0.0f;
    }
    f32 factor = 0.0f;
    for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
        if (ShapeContains(shape, &pos->mValue)) {
            CurveInput in = ShapeDistance(shape, &pos->mValue, shape->mExtent);
            f32 f = EvaluateCurve(&sound->mFadeCurve, &in);
            factor = factor <= f ? f : factor;
        }
    }
    return factor;
}

// level of a sound state heard at pos from the listener
template <bool kInline>
static inline f32 SoundLevelAt(AudioSoundState* sound, OptionalPos* pos, const AudioVec3* listener, f32 level) {
    if (sound->mLevelMode == AudioSoundState::kAtSound)
        return level * ShapeFactor<kInline>(sound, pos);
    if (sound->mLevelMode == AudioSoundState::kAtListener)
        return level * GetListenerLevel(&sound->mShapeMode, listener);
    return level;
}

// a channel of the mixer table at gAudioChannels + 0x150 (0xD8 bytes)
struct AudioMixChannel {
    u8 unk00[4];
    f32 mLevel;      // 0x04
    u32 mMask[10];   // 0x08, bit per slot channel
    u32 mSoundId;    // 0x30
    u8 unk34[0x9C];
    u8 mActive;      // 0xD0
    u8 unkD1[7];
};
SIZE_ASSERT(AudioMixChannel, 0xD8);
struct AudioMixTable {
    u8 unk00[0x40];
    s32 mCount;               // 0x40
    u32 unk44;
    AudioMixChannel mItems[1];  // 0x48
};
OFFSET_ASSERT(AudioMixTable, mItems, 0x48);

// the loudest active mixer channel that plays sound id on the slot's channel (1 stops the search)
static inline f32 MixLevelOf(AudioMixTable* table, u8 channel, u32 id) {
    f32 level = 0.0f;
    if (channel != 0) {
        for (AudioMixChannel *c = table->mItems, *end = c + table->mCount; c != end; c++) {
            if (c->mActive && c->mSoundId == id && TestBit(c->mMask, channel)) {
                level = Max(level, c->mLevel);
                if (IsNear(level, 1.0f, kEpsilon))
                    return 1.0f;
            }
        }
    }
    return level;
}

// where the slot is heard from: its own position, or the listener's
static inline void GetSlotPos(AudioSlot* slot, const AudioVec3* listener, OptionalPos& pos) {
    u16 flags = slot->mPlayFlags;
    if (flags & AudioSlot::kPositioned) {
        pos.mValue = PositionOf(slot->mTransform);
        pos.mHas = 1;
    } else if (slot->mFlags57 & AudioSlot::kSpatial) {
        pos.mValue = *listener;
        pos.mHas = 1;
    }
}

// the sound flags a slot starts a frame with
static inline u32 SlotSoundFlags(u16 flags) {
    u32 soundFlags = (flags & AudioSlot::kRanged) ? AudioSlot::kInputRange | AudioSlot::kInputDistance : 0;
    if (flags & AudioSlot::kPositioned)
        soundFlags |= AudioSlot::kInputApproach | AudioSlot::kInputListener;
    return soundFlags;
}

// the flags of an audible sound state that apply to the slot
static inline void AddSoundFlags(AudioSlot* slot, AudioSoundState* sound) {
    u32 bits = sound->mFlags;
    if (!(slot->mPlayFlags & AudioSlot::kOriented))
        bits &= ~AudioSlot::kInputCone;
    if (!(slot->mPlayFlags & AudioSlot::kPositioned))
        bits &= ~AudioSlot::kPositionInputs;
    slot->mSoundFlags |= bits;
}

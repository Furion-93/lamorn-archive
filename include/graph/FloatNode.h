#pragma once
// The value nodes of the particle effects: a setting of an effect is a small graph of them that is asked for its value
// at a frame. Names are guesses.
#include "types.h"

struct Quat {
    f32 w, x, y, z;
};

struct Vec3 {
    f32 x, y, z;
};

// one node type per output type; each overrides its own slot
class GraphNode {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool EvaluateBool(void* ctx, s32 index, bool* out);  // +0x10
    virtual void Unk18();
    virtual bool EvaluateInt(void* ctx, s32 index, s32* out);    // +0x20
    virtual bool Evaluate(void* ctx, s32 index, f32* out);       // +0x28
    virtual bool EvaluateVec3(void* ctx, s32 index, Vec3* out);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual bool EvaluateColor(void* ctx, s32 index, f32* rgba);  // +0x48
    virtual bool EvaluateQuat(void* ctx, s32 index, Quat* out);   // +0x50
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    // for a node whose value is always the same; false for the others
    virtual bool GetConstant(f32* out);       // +0x78
    virtual bool GetConstantVec3(Vec3* out);  // +0x80
    virtual void Unk88();
    virtual bool GetConstantColor(f32* rgba);  // +0x90
};
using FloatNode = GraphNode;

// How far something is in its life, for the value nodes: in frames, as a share from 0 to 1 and in percent.
struct LifeProgress {
    static constexpr s32 kEndless = 0x1000000;  // as mLife: the share stays 0

    s32 mFrame;        // 0x00
    s32 mLife;         // 0x04
    f32 mLifeF;        // 0x08
    s32 mPercent;      // 0x0C, the whole part
    f32 mShare;        // 0x10, 0..1
    f32 mPercentRest;  // 0x14, the part behind the point
};
static_assert(sizeof(LifeProgress) == 0x18);

struct ParticleSystem;

// What the owner of an effect gives it
struct EffectHost {
    struct Args {
        void* mOwner;  // 0x00
        u8 _08[0x50];
        s32 (*mGetKind)(void* owner);  // 0x58
        void* mEndedParticles;         // 0x60, effect/ParticleStepC62D0.cpp
    };

    u8 _00[0x20];
    Args* mArgs;  // 0x20
};

// How many particles there are, for the value nodes of an effect that asks for it
struct ParticleCounts {
    f32 mCount;
    s32 mLowestAge;
    s32 mPercent;
    f32 mPercentRest;
};

// What the value nodes of a particle effect get (effect/ParticleSystem.h fills it once for every frame of the effect)
struct GraphContext {
    EffectHost* GetHost() const { return (EffectHost*)mTables[1]; }

    const void* mVtbl;         // 0x00
    ParticleSystem* mSystem;   // 0x08
    u32* mSeed;                // 0x10, of the random numbers
    f32* mTables[7];           // 0x18, the values by the table of a ValueRef; the second is no table, see GetHost
    u64 mSource;               // 0x50, a value of the owner of the effect
    f32 mSubFrame;             // 0x58, the time since the last whole frame, in frames
    f32 mStep;                 // 0x5C, frames since the last step
    bool mIsWholeFrame;        // 0x60
    bool mIsFirstStep;         // 0x61
    LifeProgress mAge;         // 0x64, of the effect
    LifeProgress mPartAge;     // 0x7C, of the particle
    u8 _94[0xB0 - 0x94];       // the same once more (audio/OscillatorE20B14.cpp)
    ParticleCounts* mCounts;   // 0xB0
    u8 mUnkB8;                 // 0xB8
};
static_assert(__builtin_offsetof(GraphContext, mSource) == 0x50);
static_assert(__builtin_offsetof(GraphContext, mPartAge) == 0x7C);
static_assert(sizeof(GraphContext) == 0xC0);

static inline u32 NextRandom(GraphContext* ctx) {
    u32 v = *ctx->mSeed * 0x41C64E6D + 0x3039;
    *ctx->mSeed = v;
    return v;
}

// [0, 1) from the low 28 bits
static inline f32 Random01(GraphContext* ctx) {
    return (f32)(NextRandom(ctx) & 0xFFFFFFF) * 3.7252903e-09f;
}

static inline f32 RandomRange(GraphContext* ctx, f32 lo, f32 hi) {
    return Random01(ctx) * (hi - lo) + lo;
}

static inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

static inline Vec3 operator*(const Vec3& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}

static inline Vec3 operator*(f32 s, const Vec3& a) {
    return {s * a.x, s * a.y, s * a.z};
}

// q * v * conj(q), written out
static inline Vec3 Rotate(const Quat& q, const Vec3& v) {
    f32 d = q.x * v.x + q.y * v.y + q.z * v.z;
    f32 tx = q.w * v.x + q.y * v.z - q.z * v.y;
    f32 ty = q.w * v.y + q.z * v.x - q.x * v.z;
    f32 tz = q.w * v.z + q.x * v.y - q.y * v.x;
    Vec3 r;
    r.x = q.w * tx + q.x * d - q.z * ty + q.y * tz;
    r.y = q.w * ty + q.y * d - q.x * tz + q.z * tx;
    r.z = q.w * tz + q.z * d - q.y * tx + q.x * ty;
    return r;
}

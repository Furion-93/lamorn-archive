#pragma once
// Value nodes evaluated through vtable slot +0x28 (Evaluate(context, index, out)). Seen in the rotation
// nodes around 0x7100DE7828; names are guesses.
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
    virtual void Unk20();
    virtual bool Evaluate(void* ctx, s32 index, f32* out);       // +0x28
    virtual bool EvaluateVec3(void* ctx, s32 index, Vec3* out);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual bool EvaluateQuat(void* ctx, s32 index, Quat* out);  // +0x50
};
using FloatNode = GraphNode;

// graph evaluation context: the random seed at 0x10
struct GraphContext {
    u8 unk00[0x10];
    u32* mSeed;  // 0x10
};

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

// Emitter shape on a sphere split into rings and segments: picks a cell (a pattern bit set by
// PickCell3715DC, otherwise a random cell), jitters its height and angle inside the cell, scales and
// rotates the point (random radius unless only the surface is used), outputs offset + point and the
// normalized point times the speed. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/SampleSphere37105C.py, --real --no-step-in), 99 % /
// 100 % covered; broken lines (segment span, scale component, ring minimum) are caught as DIFFERENT. The rest
// of the mismatch is operand/register order and block offsets.
#include "audio/AudioVec.h"
#include "graph/GraphMath.h"
#include "util/FastMath.h"

extern const f32 kSphereSpan37105C;  // 0x71013BE860, 2 - 1.3e-5
extern const f32 kSphereLow37105C;   // 0x71013BEBF8, -1 + 1.3e-5

// the cell pattern at +0x58 of the shape (0x71003715DC returns the picked cell)
struct Pattern37105C {
    u8 mCount;    // 0x00
    u8 _01[3];
    u32 mFlags;   // 0x04, 0x40000000: pick from the pattern
};
u8 PickCell3715DC(Pattern37105C* pattern, GraphContext* ctx) __asm__("Fn_71003715DC");

struct Mtx34_37105C {
    f32 m[3][4];
};
// rotation from Euler angles in degrees
Mtx34_37105C EulerMtx3717A8(const Vec3* degrees) __asm__("Fn_71003717A8");

class IntNode37105C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool EvaluateInt(GraphContext* ctx, s32 index, s32* out);  // +0x20
};

class RandomSource37105C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual s32 NextInt();  // +0x68
};

// Mtx34MulPoint (0x710040C238), inlined
[[gnu::always_inline]] static inline AudioVec3 MulPoint37105C(const Mtx34_37105C& m, const AudioVec3& v) {
    float32x4_t r0 = vld1q_f32(m.m[0]);
    float32x4_t r1 = vld1q_f32(m.m[1]);
    float32x4_t r2 = vld1q_f32(m.m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v.x);
    float32x2_t z = vcreate_f32(*(const u32*)&v.z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    AudioVec3 out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}

// GraphWrapPi with the sums kept (instcombine would select the addend) and the NaN test of the original
[[gnu::always_inline]] static inline f32 Wrap37105C(f32 a) {
    if (!(__builtin_fabsf(a) <= kGraphPi)) {
        f32 r = a + (f32)(s32)(a * kGraphInvTwoPi) * kGraphNegTwoPi;
        f32 down = r + kGraphNegTwoPi;
        f32 up = r + kGraphTwoPi;
        asm("" : "+w"(down), "+w"(up));
        f32 above = r + kGraphNegPi;
        f32 lo = (kGraphNegPi - r >= 0.0f) ? up : r;
        return (above >= 0.0f) ? down : lo;
    }
    return a;
}

// ParabolicSin with the original's operand order
[[gnu::always_inline]] static inline f32 Sin37105C(f32 x) {
    f32 y = x * kParabolaLinear + x * kParabolaSquare * __builtin_fabsf(x);
    return (y * __builtin_fabsf(y) - y) * kParabolaRefine + y;
}

class SphereShape37105C {
public:
    virtual void Unk00();
    bool Sample(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outVel);  // 0x710037105C

    u8 unk08[0x10];
    GraphNode* mOffset;        // 0x18
    GraphNode* mScale;         // 0x20
    GraphNode* mRotation;      // 0x28, degrees
    GraphNode* mSpeed;         // 0x30
    IntNode37105C* mRingNode;  // 0x38, when mRings is 0
    GraphNode* mRingJitter;    // 0x40
    IntNode37105C* mSegNode;   // 0x48, when mSegs is 0
    GraphNode* mSegJitter;     // 0x50
    Pattern37105C mPattern;    // 0x58
    u8 mRings;                 // 0x60
    u8 mSegs;                  // 0x61
    u8 _62[6];
    bool mSurface;             // 0x68
};

// 0x710037105C
bool SphereShape37105C::Sample(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outVel) {  // hot
    Vec3 offset = {0.0f, 0.0f, 0.0f};
    Vec3 scale = {0.0f, 0.0f, 0.0f};
    Vec3 rotation = {0.0f, 0.0f, 0.0f};
    f32 speed = 0.0f;
    mOffset->EvaluateVec3(ctx, index, &offset);
    mScale->EvaluateVec3(ctx, index, &scale);
    mRotation->EvaluateVec3(ctx, index, &rotation);
    mSpeed->Evaluate(ctx, index, &speed);
    s32 rings = mRings;
    if (!rings)
        mRingNode->EvaluateInt(ctx, index, &rings);  // cold
    rings = rings > 1 ? rings : 1;
    f32 ringJitter = 0.0f;
    mRingJitter->Evaluate(ctx, index, &ringJitter);
    s32 segs = mSegs;
    if (!segs)
        mSegNode->EvaluateInt(ctx, index, &segs);  // cold
    segs = segs > 1 ? segs : 1;
    f32 segJitter = 0.0f;
    mSegJitter->Evaluate(ctx, index, &segJitter);

    s32 cell;
    if (mPattern.mFlags & 0x40000000)
        cell = PickCell3715DC(&mPattern, ctx);
    else {
        s32 cells = rings * segs;  // cold
        cell = ((RandomSource37105C*)*(void**)((u8*)ctx + 8))->NextInt() % cells;  // cold
    }
    s32 row = cell / segs;
    s32 col = cell % segs;

    f32 step = kSphereSpan37105C / (f32)rings;
    f32 half = step * 0.5f;
    f32 rj = ringJitter * half;
    f32 y = (f32)row * step + kSphereLow37105C + half + RandomRange(ctx, -rj, rj);
    f32 segStep = 360.0f / (f32)segs;
    f32 segHalf = segStep * 0.5f;
    f32 sj = segJitter * segHalf;
    f32 angle = Wrap37105C(((f32)col * segStep + segHalf + RandomRange(ctx, -sj, sj) + -180.0f) *
                           kGraphDegToRad);
    f32 c = Wrap37105C(angle + kGraphHalfPi);
    f32 sn = Sin37105C(angle);
    f32 cs = Sin37105C(c);
    f32 r = FastSqrt(1.0f - y * y);

    AudioVec3 p;
    p.x = sn * r * scale.x;
    p.y = y * scale.y;
    p.z = cs * r * scale.z;
    if (!mSurface) {
        f32 radius = RandomRange(ctx, 0.0f, 1.0f);  // cold
        p.x *= radius;  // cold
        p.y *= radius;  // cold
        p.z *= radius;  // cold
    }
    Mtx34_37105C m = EulerMtx3717A8(&rotation);
    p = MulPoint37105C(m, p);
    outPos->x = offset.x + p.x;
    outPos->y = offset.y + p.y;
    outPos->z = offset.z + p.z;
    if (CanNormalize(p))
        p = Normalized(&p);  // cold
    outVel->x = p.x * speed;
    outVel->y = p.y * speed;
    outVel->z = p.z * speed;
    return true;
}

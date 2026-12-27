// The part of a particle effect that says where particles start: on a sphere or in it. The sphere is cut into rings
// and these into segments. A particle gets one of these cells - at random one that had none yet, or one after the
// other - and a random place in it; it moves away from the middle. The result is scaled, turned and moved. Names are
// guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/SampleSphere37105C.py, --real --no-step-in), 99 % /
// 100 % covered; broken lines (segment span, scale component, ring minimum) are caught as DIFFERENT. The rest
// of the mismatch is operand/register order and block offsets.
#include "audio/AudioVec.h"
#include "effect/ParticleSystem.h"
#include "graph/GraphMath.h"
#include "util/FastMath.h"

extern const f32 kHeightSpan __asm__("kSphereSpan37105C");   // 0x71013BE860, 2 - 1.3e-5
extern const f32 kLowestHeight __asm__("kSphereLow37105C");  // 0x71013BEBF8, -1 + 1.3e-5

// Which cells had a particle: a bit for each, in the table of values
struct UsedCells {
    u8 mCount;  // 0x00, of all cells
    u8 _01[3];
    ValueRef mBits;  // 0x04
};
// A random one of the cells that are not used yet; it is then
u8 PickUnusedCell(UsedCells* cells, GraphContext* ctx) __asm__("Fn_71003715DC");

struct Mtx34 {
    f32 m[3][4];
};
Mtx34 EulerToMatrix(const Vec3* degrees) __asm__("Fn_71003717A8");

// Mtx34MulPoint (0x710040C238), inlined
[[gnu::always_inline]] static inline AudioVec3 TransformPoint(const Mtx34& m, const AudioVec3& v) {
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
[[gnu::always_inline]] static inline f32 WrapPi(f32 a) {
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
[[gnu::always_inline]] static inline f32 FastSine(f32 x) {
    f32 y = x * kParabolaLinear + x * kParabolaSquare * __builtin_fabsf(x);
    return (y * __builtin_fabsf(y) - y) * kParabolaRefine + y;
}

class SphereShape {
public:
    virtual void Unk00();
    bool Sample(GraphContext* ctx, s32 index, Vec3* outPos,
                Vec3* outVelocity) __asm__("_ZN17SphereShape37105C6SampleEP12GraphContextiP4Vec3S3_");  // 0x710037105C

    u8 _08[0x10];
    GraphNode* mOffset;         // 0x18
    GraphNode* mScale;          // 0x20
    GraphNode* mRotation;       // 0x28, in degrees
    GraphNode* mSpeed;          // 0x30
    GraphNode* mRingsNode;      // 0x38, when mRings is 0
    GraphNode* mRingSpread;     // 0x40, 0: in the middle of the cell, 1: anywhere in it
    GraphNode* mSegmentsNode;   // 0x48, when mSegments is 0
    GraphNode* mSegmentSpread;  // 0x50
    UsedCells mUsedCells;       // 0x58
    u8 mRings;                  // 0x60
    u8 mSegments;               // 0x61
    u8 _62[6];
    bool mIsSurfaceOnly;  // 0x68
};
static_assert(__builtin_offsetof(SphereShape, mUsedCells) == 0x58);
static_assert(__builtin_offsetof(SphereShape, mIsSurfaceOnly) == 0x68);

// 0x710037105C
bool SphereShape::Sample(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outVelocity) {  // hot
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
        mRingsNode->EvaluateInt(ctx, index, &rings);  // cold
    rings = rings > 1 ? rings : 1;
    f32 ringSpread = 0.0f;
    mRingSpread->Evaluate(ctx, index, &ringSpread);
    s32 segments = mSegments;
    if (!segments)
        mSegmentsNode->EvaluateInt(ctx, index, &segments);  // cold
    segments = segments > 1 ? segments : 1;
    f32 segmentSpread = 0.0f;
    mSegmentSpread->Evaluate(ctx, index, &segmentSpread);

    s32 cell;
    if (mUsedCells.mBits.IsSet())
        cell = PickUnusedCell(&mUsedCells, ctx);
    else {
        s32 cells = rings * segments;                  // cold
        cell = ctx->mSystem->GetEmitNumber() % cells;  // cold
    }
    s32 ring = cell / segments;
    s32 segment = cell % segments;

    // the height from -1 to 1 and the angle
    f32 ringHeight = kHeightSpan / (f32)rings;
    f32 halfRing = ringHeight * 0.5f;
    f32 ringRange = ringSpread * halfRing;
    f32 y = (f32)ring * ringHeight + kLowestHeight + halfRing + RandomRange(ctx, -ringRange, ringRange);
    f32 segmentAngle = 360.0f / (f32)segments;
    f32 halfSegment = segmentAngle * 0.5f;
    f32 segmentRange = segmentSpread * halfSegment;
    f32 angle =
        WrapPi(((f32)segment * segmentAngle + halfSegment + RandomRange(ctx, -segmentRange, segmentRange) + -180.0f) *
               kGraphDegToRad);
    f32 cosAngle = WrapPi(angle + kGraphHalfPi);
    f32 sine = FastSine(angle);
    f32 cosine = FastSine(cosAngle);
    f32 ringRadius = FastSqrt(1.0f - y * y);

    AudioVec3 pos;
    pos.x = sine * ringRadius * scale.x;
    pos.y = y * scale.y;
    pos.z = cosine * ringRadius * scale.z;
    if (!mIsSurfaceOnly) {
        f32 radius = RandomRange(ctx, 0.0f, 1.0f);  // cold
        pos.x *= radius;                            // cold
        pos.y *= radius;                            // cold
        pos.z *= radius;                            // cold
    }
    Mtx34 matrix = EulerToMatrix(&rotation);
    pos = TransformPoint(matrix, pos);
    outPos->x = offset.x + pos.x;
    outPos->y = offset.y + pos.y;
    outPos->z = offset.z + pos.z;
    if (CanNormalize(pos))
        pos = Normalized(&pos);  // cold
    outVelocity->x = pos.x * speed;
    outVelocity->y = pos.y * speed;
    outVelocity->z = pos.z * speed;
    return true;
}

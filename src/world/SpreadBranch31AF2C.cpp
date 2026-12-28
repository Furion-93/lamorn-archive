// Moves the points of a path of a branching effect away from its course (see BranchEffect.h), each by its weight. All
// go to the same side of the path, give or take an angle that is chosen once at random (or was before, for another
// path). Which side that is follows from the frame, or from the plane in which the path bends; with mFacesFrame it is
// chosen for each point as it is seen from the frame. The two ends only move when one of them has a weight. Callers:
// FillBranch, InitE1C768. Names are guesses; which frames the table has is not known.
// Status M: tools/synth/SpreadBranch31AF2C.py
#include <arm_neon.h>

#include "math/Transform.h"
#include "world/BranchEffect.h"

extern "C" float sinf(float);
extern "C" float cosf(float);

extern const f32 kEpsilon __asm__("g_71013BEEAC");       // 0x71013BEEAC, 1e-5
extern const f32 kDegToRad __asm__("g_71013BEF24");      // 0x71013BEF24
extern const f32 kNearParallel __asm__("g_71013BEE28");  // 0x71013BEE28
extern const AudioVec3 kUp __asm__("g_71013BFA88");      // 0x71013BFA88
extern const f32 kScaleOne[] __asm__("g_71013CB16C");    // 0x71013CB16C

struct Frame {
    Matrix34 mMatrix;
    u8 _30[0x18];
};
extern Frame gFrames[] __asm__("g_7101852190");  // 0x7101852190

// the inverse of a placement, see ToLocal
struct InversePlacement {
    const f32* mRot;
    const f32* mScale;
    const f32* mPos;
    f32 mInverseScale[3];
};

struct Floats3 {
    f32 x, y, z;
};

AudioVec3 QuatRotate(const vec::Quat& q, const AudioVec3& v)
    __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");                                   // 0x71001FC7D0
AudioVec3 QuatAxisX(const vec::Quat& q) __asm__("_Z9QuatAxisXRK5QuatW");  // 0x710019CB74
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");                     // 0x710012CDEC
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

Floats3 GetSideInFrame(EffectContext* ctx, PointArray* path)
    __asm__("_Z10Init31BFC0P9Obj31BFC0Ph");  // 0x710031BFC0
InversePlacement GetInversePlacement(EffectContext* outer) __asm__("_Z10Init31D000P9Obj31D000");  // 0x710031D000
Floats3 ToLocal(const InversePlacement* placement, const AudioVec3* point) __asm__("Fn_710031CF5C");  // 0x710031CF5C

// from where the points are seen
struct Viewer {
    AudioVec3 mPos;
    bool mHas;
};
// z along `dir`, x to the side as seen from the viewer
vec::Quat FaceViewer(const AudioVec3* dir, const AudioVec3* point, const Viewer* viewer)
    __asm__("Fn_710031C290");  // 0x710031C290

[[gnu::always_inline]] static inline AudioVec3 ToVec(const Floats3& v) { return {v.x, v.y, v.z}; }
[[gnu::always_inline]] static inline bool IsZero(const AudioVec3& v) {
    return v.x == 0.0f && v.y == 0.0f && v.z == 0.0f;
}
[[gnu::always_inline]] static inline void Set(AudioVec3& to, const AudioVec3& v) {
    to.x = v.x;
    to.y = v.y;
    to.z = v.z;
}
[[gnu::always_inline]] static inline void AddTo(AudioVec3& to, const AudioVec3& v) {
    to.x = v.x + to.x;
    to.y = v.y + to.y;
    to.z = v.z + to.z;
}

static inline s32 GetFrameIndex(EffectContext* ctx) {
    if (const FrameSettings* settings = ctx->GetFrameSettings()) {
        FrameSource* source = settings->mSource;
        if (source && source->mGetIndex)
            return source->mGetIndex(source->mArg);
    }
    return 1;
}

static inline Matrix34 GetPlacementMatrix(BranchEffect* self, const f32* scale) {
    const f32* q = self->GetPlacement(self->mPlacementIds->mRot);
    const f32* pos = self->GetPlacement(self->mPlacementIds->mPos);
    f32 sx = scale[0], sy = scale[1], sz = scale[2];
    f32 w = q[0], x = q[1], y = q[2], z = q[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xy = x2 * y, xz = x2 * z, yz = y2 * z;
    Matrix34 m;
    m.m[0][0] = sx * (1.0f - yy - zz);
    m.m[0][1] = sy * (xy - wz);
    m.m[0][2] = (xz + wy) * sz;
    m.m[0][3] = pos[0];
    m.m[1][0] = sx * (xy + wz);
    m.m[1][1] = sy * (1.0f - xx - zz);
    m.m[1][2] = (yz - wx) * sz;
    m.m[1][3] = pos[1];
    m.m[2][0] = sx * (xz - wy);
    m.m[2][1] = (wx + yz) * sy;
    m.m[2][2] = (1.0f - xx - yy) * sz;
    m.m[2][3] = pos[2];
    return m;
}

// the x and z axes of the frame, in the space of the points
struct FrameAxes {
    AudioVec3 mX;
    AudioVec3 mZ;       // length 1
    bool mIsXUnitLong;  // else mX has the scale of the effect
};

static inline FrameAxes GetFrameAxes(BranchEffect* self, EffectContext* ctx) {
    const f32* scale = self->GetPlacement(self->mPlacementIds->mScale);
    FrameAxes axes;
    axes.mIsXUnitLong = scale[0] == 1.0f && scale[1] == 1.0f && scale[2] == 1.0f;
    float32x4_t rows[3];
    if (axes.mIsXUnitLong && self->mParams->mSpace == 2) {
        const Matrix34& frame = gFrames[GetFrameIndex(ctx)].mMatrix;
        for (s32 i = 0; i < 3; i++)
            rows[i] = vld1q_f32(frame.m[i]);
    } else {
        Matrix34 toLocal = InvertMatrix34(GetPlacementMatrix(self, scale));
        const Matrix34& frame = gFrames[GetFrameIndex(ctx)].mMatrix;
        float32x4_t f0 = vld1q_f32(frame.m[0]), f1 = vld1q_f32(frame.m[1]), f2 = vld1q_f32(frame.m[2]);
        for (s32 i = 0; i < 3; i++) {
            float32x4_t r = vld1q_f32(toLocal.m[i]);
            float32x4_t pos = vsetq_lane_f32(vgetq_lane_f32(r, 3), vdupq_n_f32(0.0f), 3);
            rows[i] = vaddq_f32(
                pos, vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(f0, r, 0), f1, r, 1), f2, r, 2));
        }
    }
    axes.mZ = {vgetq_lane_f32(rows[0], 2), vgetq_lane_f32(rows[1], 2), vgetq_lane_f32(rows[2], 2)};
    if (!axes.mIsXUnitLong)
        axes.mZ = NormalizedInline(axes.mZ);
    axes.mX = {vgetq_lane_f32(rows[0], 0), vgetq_lane_f32(rows[1], 0), vgetq_lane_f32(rows[2], 0)};
    return axes;
}

struct Side {
    AudioVec3 mDir;
    f32 mTurnDegrees = 0.0f;   // around the path
    bool mFacesFrame = false;  // mDir is chosen for each point instead
};

static inline Side ChooseSide(BranchEffect* self, EffectContext* ctx, PointArray* path) {
    const AudioVec3* points = path->mData;
    BranchParams* params = self->mParams;
    bool isAcrossBend = params->mIsAcrossBend;
    AudioVec3 first = points[0], second = points[1];
    AudioVec3 toFirst = vec::Sub(first, second);
    AudioVec3 toLast = vec::Sub(points[path->mCount - 1], second);
    Side side;
    if (CanNormalize(toFirst) && CanNormalize(toLast)) {
        toFirst = NormalizedInline(toFirst);
        toLast = NormalizedInline(toLast);
        f32 cosine = vec::Dot(toFirst, toLast);
        FrameAxes axes = GetFrameAxes(self, ctx);
        bool isStraight = __builtin_fabsf((cosine < 0.0f ? -cosine : cosine) + -1.0f) < kEpsilon;
        if (!isStraight)
            side.mFacesFrame = params->mFacesFrame == 1;
        if (!isAcrossBend) {
            side.mDir = ToVec(GetSideInFrame(ctx, path));
        } else if (!isStraight) {
            side.mDir = NormalizedInline(vec::Cross(toFirst, toLast));
            side.mTurnDegrees = __builtin_fabsf(vec::Dot(axes.mZ, side.mDir)) * 90.0f;
        } else if (__builtin_fabsf(vec::Dot(toFirst, axes.mZ)) <= kNearParallel) {
            AudioVec3 across = vec::Cross(toFirst, axes.mZ);
            side.mDir = Normalized(&across);
        } else {
            side.mDir = axes.mIsXUnitLong ? axes.mX : Normalized(&axes.mX);
        }
    } else if (!isAcrossBend) {
        side.mDir = ToVec(GetSideInFrame(ctx, path));
    } else if (first.x == second.x && first.y == second.y && first.z == second.z) {
        side.mDir = {0.0f, 1.0f, 0.0f};
    } else {
        Matrix34 m = LookAt(&points[0], &points[1], &kUp, 1.9073486e-06f);
        side.mDir = {m.m[0][1], m.m[1][1], m.m[2][1]};
    }
    return side;
}

static inline f32 GetRandomTurn(BranchEffect* self, EffectContext* ctx, OptionalAngle* angle) {
    if (angle->mHas)
        return angle->mDegrees;
    f32 flatness = 1.0f;
    if (EffectProperty* p = self->mParams->mFlatness)
        p->GetFloat(ctx, self->mId, &flatness);
    flatness = 0.0f - flatness >= 0.0f ? 0.0f : flatness;
    flatness = flatness + -1.0f >= 0.0f ? 1.0f : flatness;
    f32 degrees = RandomRange(&self->mSeed, 0.0f, (1.0f - flatness) * 90.0f);
    if (NextRandom(&self->mSeed) & 0x10000)
        degrees = -degrees;
    angle->mHas = true;
    angle->mDegrees = degrees;
    return degrees;
}

// where the frame is, in the space of the points
static inline AudioVec3 GetFramePos(EffectContext* ctx) {
    s32 index = GetFrameIndex(ctx);
    EffectContext* outer = ctx->mOuter;
    InversePlacement toOuter = GetInversePlacement(outer);
    // 1 / 1
    float32x2_t one = vdup_n_f32(1.0f);
    float32x2_t e = vrecpe_f32(one);
    e = vmul_f32(e, vrecps_f32(e, one));
    e = vmul_f32(e, vrecps_f32(e, one));
    f32 inverseOne = vget_lane_f32(e, 0);
    const f32* values = outer->GetPlacement();
    InversePlacement toOwner;
    toOwner.mRot = &values[outer->GetPlacementIds()->mOwnerRot.Index()];
    toOwner.mScale = kScaleOne;
    toOwner.mPos = &values[outer->GetPlacementIds()->mOwnerPos.Index()];
    toOwner.mInverseScale[0] = inverseOne;
    toOwner.mInverseScale[1] = inverseOne;
    toOwner.mInverseScale[2] = inverseOne;
    const Matrix34& frame = gFrames[index].mMatrix;
    AudioVec3 pos = {frame.m[0][3], frame.m[1][3], frame.m[2][3]};
    pos = ToVec(ToLocal(&toOuter, &pos));
    return ToVec(ToLocal(&toOwner, &pos));
}

// how far an end is moved. `dir` is where the path goes there.
[[gnu::always_inline]] static inline void SetEndOffset(AudioVec3& offset, const AudioVec3& dir, const AudioVec3& point,
                                                       f32 weight, const Side& side, f32 turn, const Viewer& viewer) {
    if (IsZero(dir))
        return;
    f32 half = turn * 0.5f;
    if (side.mFacesFrame) {
        AudioVec3 axis;
        NormalizedSafe(&axis, &dir);
        f32 c = cosf(half);
        vec::Quat q = vec::FromAxisAngle(axis, c, sinf(half));
        AudioVec3 x = QuatAxisX(FaceViewer(&dir, &point, &viewer));
        Set(offset, QuatRotate(q, vec::Scale(x, weight)));
    } else {
        AudioVec3 axis = vec::SafeNormalized(dir);
        f32 c = cosf(half);
        vec::Quat q = vec::FromAxisAngle(axis, c, sinf(half));
        Set(offset, vec::Rotate(q, vec::Scale(side.mDir, weight)));
    }
}

// 0x710031AF2C
void SpreadBranch(BranchEffect* self, EffectContext* ctx, PointArray* out, FloatSpan* weights, FloatSpan* jitter,
                  OptionalAngle* angle) {
    BranchParams* params = self->mParams;
    Side side = ChooseSide(self, ctx, out);
    f32 randomTurn = GetRandomTurn(self, ctx, angle);
    Viewer viewer;
    viewer.mHas = false;
    if (side.mFacesFrame) {
        viewer.mPos = GetFramePos(ctx);
        viewer.mHas = true;
    }

    f32 turn = side.mTurnDegrees + randomTurn;
    s32 count = out->mCount;
    for (s64 i = 0; i < out->mCount - 2; i++) {
        AudioVec3* points = out->mData;
        AudioVec3 dir = vec::Sub(side.mFacesFrame ? points[i + 2] : points[i + 1], points[i]);
        if (IsZero(dir))
            continue;
        f32 ownTurn = params->mHasNoJitter ? 0.0f : jitter->mData[i] * 0.0f;  // the original has this factor 0 too
        AudioVec3 axis = vec::SafeNormalized(dir);
        f32 half = (turn + ownTurn) * kDegToRad * 0.5f;
        f32 weight = weights->mData[i + 1];
        f32 c = cosf(half);
        f32 s = sinf(half);
        if (side.mFacesFrame)
            side.mDir = QuatAxisX(FaceViewer(&dir, &out->mData[i + 1], &viewer));
        Set(self->mOffsets[i + 1], vec::Rotate(vec::FromAxisAngle(axis, c, s), vec::Scale(side.mDir, weight)));
    }

    s32 last = count - 1;
    const f32* weightData = weights->mData;
    bool movesEnds = weightData[0] != 0.0f || weightData[last] != 0.0f;
    if (movesEnds) {
        AudioVec3* points = out->mData;
        AudioVec3 firstDir = vec::Sub(points[1], points[0]);
        AudioVec3 lastDir = vec::Sub(points[last], points[last - 1]);
        f32 radians = turn * kDegToRad;
        SetEndOffset(self->mOffsets[0], firstDir, points[0], weightData[0], side, radians, viewer);
        SetEndOffset(self->mOffsets[last], lastDir, points[last], weightData[last], side, radians, viewer);
    }
    for (s64 i = 1; i < out->mCount - 1; i++)
        AddTo(out->mData[i], self->mOffsets[i]);
    if (movesEnds) {
        AddTo(out->mData[0], self->mOffsets[0]);
        AddTo(out->mData[last], self->mOffsets[last]);
    }
}

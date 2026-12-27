// The course of a path of a branching effect (see BranchEffect.h): the points between the start and the end. An end
// that is further away than the longest length is pulled closer. The points lie on a straight line, on a Bezier curve
// when the path has tangents, or on a spline through control points; the jitter moves them along it. Callers:
// FillBranch, fn_7100E1C768. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/FillPath319B90.py). Inputs whose jittered t passes 1 make both the
// original and this read past the control point array (stack slots that differ between the builds); the spec keeps t
// inside 0..1.
#include "world/BranchEffect.h"

[[gnu::always_inline]] static inline bool IsNonZero(const AudioVec3* v) {
    return v->x != 0.0f || v->y != 0.0f || v->z != 0.0f;
}
[[gnu::always_inline]] static inline AudioVec3 Add(AudioVec3 a, AudioVec3 b) {
    return AudioVec3{a.x + b.x, a.y + b.y, a.z + b.z};
}

[[gnu::always_inline]] static inline AudioVec3 Bezier(const AudioVec3 (&c)[4], f32 t) {
    f32 rest = 1.0f - t;
    f32 restSq = rest * rest;
    f32 tSq = t * t;
    f32 w0 = rest * restSq;
    f32 w1 = (t * 3.0f) * restSq;
    f32 w2 = rest * (tSq * 3.0f);
    f32 w3 = t * tSq;
    return Add(Add(Add(vec::Scale(c[0], w0), vec::Scale(c[1], w1)), vec::Scale(c[2], w2)), vec::Scale(c[3], w3));
}

// between b and c
[[gnu::always_inline]] static inline AudioVec3 CatmullRom(const AudioVec3* a, const AudioVec3* b, const AudioVec3* c,
                                                          const AudioVec3* d, f32 t) {
    if (t <= 0.0f)
        return *b;
    if (t >= 1.0f)
        return *c;
    f32 t2 = t * t;
    f32 t3 = t * t2;
    f32 wa = t3 * -0.5f + t2 + t * -0.5f;
    f32 wb = t3 * 1.5f + t2 * -2.5f + 1.0f;
    f32 wc = t3 * -1.5f + t2 * 2.0f + t * 0.5f;
    f32 wd = t3 * 0.5f + t2 * -0.5f;
    return Add(Add(Add(vec::Scale(*a, wa), vec::Scale(*b, wb)), vec::Scale(*c, wc)), vec::Scale(*d, wd));
}

// conj(q) * v * q
[[gnu::always_inline]] static inline AudioVec3 RotateBack(const f32* q, const AudioVec3& v) {
    f32 w = q[0], x = q[1], y = q[2], z = q[3];
    f32 tw = x * v.x + y * v.y + z * v.z;
    f32 tx = w * v.x - y * v.z + z * v.y;
    f32 ty = w * v.y - z * v.x + x * v.z;
    f32 tz = w * v.z - x * v.y + y * v.x;
    return {tx * w + x * tw + ty * z - y * tz, ty * w + y * tw + tz * x - z * tx, tz * w + z * tw + tx * y - x * ty};
}

[[gnu::always_inline]] static inline void FillLine(BranchEffect* self, const AudioVec3* from, const AudioVec3* to,
                                                   const f32* jitter, PointArray* out) {
    s32 count = self->mPointCount;
    f32 part = 1.0f / (f32)(count - 1);
    AudioVec3 step{(to->x - from->x) * part, (to->y - from->y) * part, (to->z - from->z) * part};
    AudioVec3 pos = out->mData[0];
    u32 last = count - 1;
    for (u32 i = 1; i != last; i++) {
        pos = Add(pos, step);
        out->mData[i] = Add(pos, vec::Scale(step, *jitter++));
    }
}

[[gnu::always_inline]] static inline void FillBezier(BranchEffect* self, const AudioVec3 (&control)[4],
                                                     const f32* jitter, PointArray* out) {
    s32 count = self->mPointCount;
    f32 step = 1.0f / (f32)(count - 1);
    f32 base = step;
    u32 last = count - 1;
    for (u32 i = 1; i != last; i++) {
        f32 t = step * *jitter++ + base;
        base = step + base;
        out->mData[i] = Bezier(control, t);
    }
}

// a control point: a place between the ends, and how far it is moved to the side
[[gnu::always_inline]] static inline void PlaceControlPoint(BranchEffect* self, const f32* value, const AudioVec3* from,
                                                            const AudioVec3* to, OptionalQuat* rot, AudioVec3* out) {
    f32 t = vec::Clamp(value[2], 0.0f, 1.0f);
    f32 rest = 1.0f - t;
    f32 x = from->x * rest + to->x * t;
    f32 z = from->z * rest + to->z * t;
    out->z = z;
    f32 sideX = value[0];
    f32 sideY;
    if (rot->mHas) {
        AudioVec3 side = vec::Rotate(rot->mValue, {sideX, value[1], 0.0f});
        side = RotateBack(self->GetPlacement(self->mPlacementIds->mOwnerRot), side);
        x = x + side.x;
        out->z = z + side.z;
        sideY = side.y;
    } else {
        x = sideX + x;
        sideY = value[1];
    }
    f32 y = from->y * rest + to->y * t;
    out->x = x;
    out->y = y + sideY;
}

[[gnu::always_inline]] static inline void FillSpline(BranchEffect* self, const AudioVec3* from, const AudioVec3* to,
                                                     const AudioVec3* control, s32 controlCount, const f32* jitter,
                                                     PointArray* out) {
    s32 count = self->mPointCount;
    f32 partSize = 1.0f / (f32)(controlCount + 1);
    f32 step = 1.0f / (f32)(count - 1);
    f32 partScale = 1.0f / partSize;
    f32 partStart = 0.0f;
    f32 partEnd = partSize;
    f32 base = step;
    s32 part = 0;
    const AudioVec3* a = from;
    const AudioVec3* b = from;
    const AudioVec3* c = &control[0];
    const AudioVec3* d = controlCount > 1 ? &control[1] : to;
    u32 last = count - 1;
    for (u32 i = 1; i != last; i++) {
        f32 t = step * *jitter + base;
        if (t > partEnd) {
            do {
                partStart = partEnd;
                partEnd = partSize + partEnd;
                part++;
            } while (t > partEnd);
            a = part - 2 < 0 ? from : &control[part - 2];
            b = &control[part - 1];
            c = part < controlCount ? &control[part] : to;
            d = part + 1 < controlCount ? &control[part + 1] : to;
        }
        AudioVec3 point = CatmullRom(a, b, c, d, (t - partStart) * partScale);
        base = step + base;
        jitter++;
        out->mData[i] = point;
    }
}

// 0x7100319B90
void FillPath(BranchEffect* self, EffectContext* ctx, const AudioVec3* from, const AudioVec3* to,
              const AudioVec3* bend0, const AudioVec3* bend1, FloatSpan* jitter, PointArray* out, OptionalQuat* rot) {
    bool hasBend0 = IsNonZero(bend0);
    bool hasBend1 = IsNonZero(bend1);
    AudioVec3 closer;
    s32 count = self->mPointCount;
    const f32* jitterData = jitter->mData;

    ValueId maxLength = self->mParams->mMaxLength;
    if (maxLength.IsSet()) {
        f32 length = vec::Max(0.001f, *ctx->GetValue(maxLength));
        AudioVec3 start = *from;
        AudioVec3 d = vec::Sub(*to, start);
        if (length * length < vec::Dot(d, d)) {
            closer = Add(start, vec::Scale(Normalized(&d), length));
            to = &closer;
        }
    }

    out->mData[0] = *from;
    out->mData[count - 1] = *to;

    BranchParams* params = self->mParams;
    s32 controlCount = params->mControlCount;
    if (controlCount == 0) {
        if (!hasBend0 && !hasBend1) {
            if (count >= 3)
                FillLine(self, from, to, jitterData, out);
            return;
        }
        AudioVec3 control[4];
        control[0] = *from;
        if (hasBend0) {
            control[1] = Add(*from, *bend0);
            control[2] = Add(*from, Add(*bend0, *bend0));
            if (hasBend1)
                control[2] = Add(*to, *bend1);
        } else {
            control[1] = Add(*to, Add(*bend1, *bend1));
            control[2] = Add(*to, *bend1);
        }
        control[3] = *to;
        if (count >= 3)
            FillBezier(self, control, jitterData, out);
        return;
    }

    AudioVec3* control = (AudioVec3*)__builtin_alloca((s64)controlCount * sizeof(AudioVec3));
    const ValueId* ids = params->mControlPoints;
    for (s32 i = 0; i < controlCount; i++)
        PlaceControlPoint(self, ctx->GetValue(ids[i]), from, to, rot, &control[i]);
    if (count >= 3)
        FillSpline(self, from, to, control, controlCount, jitterData, out);
}

// Fills the points of a branch path from its start to its end point (fn_71003191CC). The end point
// is pulled to at most max(length property, 0.001) from the start when the parameters' length id
// (+0x188, bit 30) is set. Point 0 and the last point are the ends; the inner ones (each jittered by
// one value of jitter[]) are a straight line, a cubic Bezier through the start/end tangents (only
// when the parameters have no control points), or a Catmull-Rom spline through control points that
// lerp between the ends by their property value (clamped to 0..1) plus an offset (x, y; rotated by the
// optional quaternion and back through the owner's orientation when it is engaged). Callers:
// fn_71003191CC, fn_7100E1C768. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/FillPath319B90.py: REAL-EQUAL, 98 %/98 % covered; 18 of 19
// executed mutants caught). Inputs whose jittered t passes 1 make both the original and this read past the
// control point array (stack slots that differ between the builds); the spec keeps t inside 0..1.
#include "audio/SoundShape.h"
#include "types.h"

AudioVec3 Normalized(const AudioVec3* v);  // 0x7100490DAC

struct Params319B90 {
    u8 pad000[0x188];
    u32 mLengthId;  // 0x188, bit 30: present
    u8 pad18C[0x1D8 - 0x18C];
    s32 mControlCount;      // 0x1D8
    const u32* mControlIds;  // 0x1E0
};

struct Self319B90 {
    u8 pad000[0x18];
    const u8* mBank0;  // 0x18: word 0x2F holds the orientation id
    u8 pad020[0x38 - 0x20];
    const f32* mBank4;  // 0x38
    u8 pad040[0x1A0 - 0x40];
    Params319B90* mParams;  // 0x1A0
    u8 pad1A8[0x1BC - 0x1A8];
    s32 mPointCount;  // 0x1BC
};

struct Props319B90 {
    u8 pad00[0x18];
    const f32* mBanks[8];  // 0x18
};

struct OptQuat319B90 {
    f32 q[4];  // w, x, y, z
    u8 mHas;   // 0x10
};

struct Jitter319B90 {
    const f32* mData;
};

struct Points319B90 {
    u64 pad00;
    AudioVec3* mData;  // 0x08
};

static inline bool NonZero319B90(const AudioVec3* v) {
    return v->x != 0.0f || v->y != 0.0f || v->z != 0.0f;
}

[[gnu::always_inline]] static inline AudioVec3 Add319B90(AudioVec3 a, AudioVec3 b) {
    return AudioVec3{a.x + b.x, a.y + b.y, a.z + b.z};
}
[[gnu::always_inline]] static inline AudioVec3 Scale319B90(AudioVec3 a, f32 s) {
    return AudioVec3{a.x * s, a.y * s, a.z * s};
}

// 0x7100319B90
void FillPath319B90(Self319B90* self, Props319B90* props, const AudioVec3* p0, const AudioVec3* p1,
                    const AudioVec3* t0, const AudioVec3* t1, Jitter319B90* jitter, Points319B90* out,
                    OptQuat319B90* rot) {
    bool hasT0 = NonZero319B90(t0);
    bool hasT1 = NonZero319B90(t1);
    AudioVec3 clipped;
    s32 n = self->mPointCount;
    u32 last = n - 1;
    const f32* jit = jitter->mData;

    u32 lenId = self->mParams->mLengthId;
    if (lenId & (1u << 30)) {
        f32 v = props->mBanks[(lenId >> 26) & 7][lenId & 0x7FF];
        f32 len = 0.001f - v >= 0.0f ? 0.001f : v;
        f32 ax = p0->x, ay = p0->y, az = p0->z;
        AudioVec3 d{p1->x - ax, p1->y - ay, p1->z - az};
        if (len * len < d.x * d.x + d.y * d.y + d.z * d.z) {
            AudioVec3 dir = Scale319B90(Normalized(&d), len);
            clipped = Add319B90(AudioVec3{ax, ay, az}, dir);
            p1 = &clipped;
        }
    }

    out->mData[0] = *p0;
    out->mData[(s32)last] = *p1;

    Params319B90* params = self->mParams;
    s32 cnt = params->mControlCount;
    if (cnt == 0) {
        if (!hasT0 && !hasT1) {
            if (n < 3)
                return;
            f32 inv = 1.0f / (f32)(self->mPointCount - 1);
            AudioVec3 step{(p1->x - p0->x) * inv, (p1->y - p0->y) * inv, (p1->z - p0->z) * inv};
            AudioVec3 pos = out->mData[0];
            for (u32 i = 1; i != last; i++) {
                f32 j = *jit++;
                pos = Add319B90(pos, step);
                out->mData[i] = Add319B90(pos, Scale319B90(step, j));
            }
            return;
        }
        AudioVec3 c[4];
        c[0] = *p0;
        if (hasT0) {
            c[1] = Add319B90(*p0, *t0);
            c[2] = Add319B90(*p0, Add319B90(*t0, *t0));
            if (hasT1)
                c[2] = Add319B90(*p1, *t1);
        } else {
            c[1] = Add319B90(*p1, Add319B90(*t1, *t1));
            c[2] = Add319B90(*p1, *t1);
        }
        c[3] = *p1;
        if (n < 3)
            return;
        f32 step = 1.0f / (f32)(self->mPointCount - 1);
        f32 base = step;
        for (u32 i = 1; i != last; i++) {
            f32 t = step * *jit++ + base;
            base = step + base;
            f32 om = 1.0f - t;
            f32 om2 = om * om;
            f32 t2 = t * t;
            f32 b0 = om * om2;
            f32 b1 = (t * 3.0f) * om2;
            f32 b2 = om * (t2 * 3.0f);
            f32 b3 = t * t2;
            AudioVec3 r = Add319B90(Add319B90(Add319B90(Scale319B90(c[0], b0), Scale319B90(c[1], b1)),
                                              Scale319B90(c[2], b2)),
                                    Scale319B90(c[3], b3));
            out->mData[i] = r;
        }
        return;
    }

    AudioVec3* pts = (AudioVec3*)__builtin_alloca((s64)cnt * 12);
    const u32* ids = params->mControlIds;
    const f32 zero = 0.0f;
    for (s32 k = 0; k < cnt; k++) {
        u32 id = ids[k];
        const f32* v = props->mBanks[(id >> 26) & 7] + (id & 0x7FF);
        f32 t = v[2];
        if (zero - t >= 0.0f)
            t = zero;
        if (t - 1.0f >= 0.0f)
            t = 1.0f;
        f32 u = 1.0f - t;
        f32 x = p0->x * u + p1->x * t;
        f32 z = p0->z * u + p1->z * t;
        pts[k].z = z;
        f32 ox = v[0];
        f32 oy;
        if (rot->mHas) {
            f32 a = rot->q[0], b = rot->q[1], c = rot->q[2], d = rot->q[3];
            f32 py = v[1];
            // t = rot * (0, ox, py, 0)
            f32 W = b * ox + c * py + d * zero;
            f32 tx = a * ox + c * zero - d * py;
            f32 ty = a * py + d * ox - b * zero;
            f32 tz = a * zero + b * py - c * ox;
            // r = t * conj(rot)
            f32 rx = tx * a + b * W - ty * d + c * tz;
            f32 ry = ty * a + c * W - tz * b + d * tx;
            f32 rz = tz * a + d * W - tx * c + b * ty;
            u32 oid = *(const u32*)(self->mBank0 + 0xBC);
            const f32* q2 = self->mBank4 + (oid & 0x7FF);
            f32 e = q2[0], f = q2[1], g = q2[2], h = q2[3];
            // u = conj(q2) * (0, r)
            f32 W2 = f * rx + g * ry + h * rz;
            f32 ux = e * rx - g * rz + h * ry;
            f32 uy = e * ry - h * rx + f * rz;
            f32 uz = e * rz - f * ry + g * rx;
            // v = u * q2
            f32 vx = ux * e + f * W2 + uy * h - g * uz;
            f32 vy = uy * e + g * W2 + uz * f - h * ux;
            f32 vz = uz * e + h * W2 + ux * g - f * uy;
            x = x + vx;
            pts[k].z = z + vz;
            oy = vy;
        } else {
            x = ox + x;
            oy = v[1];
        }
        f32 y = p0->y * u + p1->y * t;
        pts[k].x = x;
        pts[k].y = y + oy;
    }
    if (n < 3)
        return;

    f32 segLen = 1.0f / (f32)(cnt + 1);
    f32 step = 1.0f / (f32)(self->mPointCount - 1);
    f32 segScale = 1.0f / segLen;
    f32 segStart = 0.0f;
    f32 segEnd = segLen;
    f32 base = step;
    s32 seg = 0;
    const AudioVec3* A = p0;
    const AudioVec3* B = p0;
    const AudioVec3* C = &pts[0];
    const AudioVec3* D = cnt > 1 ? &pts[1] : p1;
    for (u32 i = 1; i != last; i++) {
        f32 t = step * *jit + base;
        if (t > segEnd) {
            do {
                segStart = segEnd;
                segEnd = segLen + segEnd;
                seg++;
            } while (t > segEnd);
            A = seg - 2 < 0 ? p0 : &pts[seg - 2];
            B = &pts[seg - 1];
            C = seg < cnt ? &pts[seg] : p1;
            D = seg + 1 < cnt ? &pts[seg + 1] : p1;
        }
        f32 s = (t - segStart) * segScale;
        AudioVec3 r;
        if (s <= 0.0f) {
            r = *B;
        } else if (s >= 1.0f) {
            r = *C;
        } else {
            f32 s2 = s * s;
            f32 s3 = s * s2;
            f32 wa = s3 * -0.5f + s2 + s * -0.5f;
            f32 wb = s3 * 1.5f + s2 * -2.5f + 1.0f;
            f32 wc = s3 * -1.5f + s2 * 2.0f + s * 0.5f;
            f32 wd = s3 * 0.5f + s2 * -0.5f;
            r = Add319B90(Add319B90(Add319B90(Scale319B90(*A, wa), Scale319B90(*B, wb)), Scale319B90(*C, wc)),
                          Scale319B90(*D, wd));
        }
        base = step + base;
        jit++;
        out->mData[i] = r;
    }
}

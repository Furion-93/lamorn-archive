// Spreads the inner points of a branch path around it (0x710031AF2C). An axis is chosen first: with a
// non-degenerate path (first segment and the chord to the end both normalizable) it is the x axis of the
// node's frame (a table frame when the node's scale is one and the config's mode +0x68 is 2, else the
// table frame seen from the node's inverted transform); then, with the alternative axis flag (+0x281), a
// path whose start and chord are parallel uses that frame (or, close to its z axis, the frame's normalized
// x column, else the cross product with the z axis), and any other path the cross product of start and
// chord, starting at |z . axis| * 90 degrees; without the flag Init31BFC0 gives the axis. A degenerate path
// takes (0, 1, 0) or the up axis of a look-at from the first to the second point. The spread angle is the
// cached optional one (opt) or a random one up to (1 - width) * 90 degrees (the self's LCG). Every inner
// point's offset (+0x540) is the axis times its weight, turned about the path's tangent by the angle plus
// its jitter; the end points get the same with the end segments when an end weight is set. In frame mode
// (+0x280) the axis follows each point's local frame (Fn_710031C290, QuatAxisX). The offsets are added to
// the points at the end. Callers: fn_71003191CC, InitE1C768. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "math/Transform.h"

extern "C" float sinf(float);
extern "C" float cosf(float);

extern const f32 kParallel31AF2C __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kDegToRad31AF2C __asm__("g_71013BEF24");
extern const f32 kNearZ31AF2C __asm__("g_71013BEE28");
extern const AudioVec3 kUp31AF2C __asm__("g_71013BFA88");
extern const u8 kOne31AF2C[] __asm__("g_71013CB16C");

// node frames, 0x48 bytes each
struct TableFrame31AF2C {
    Matrix34 mMatrix;
    u8 _30[0x18];
};
extern TableFrame31AF2C gFrames31AF2C[] __asm__("g_7101852190");

struct QuatW {
    f32 w, x, y, z;
};
struct QVec3 {
    f32 x, y, z;
};
QVec3 QuatRotate(const QuatW& q, const QVec3& v);
QVec3 QuatAxisX(const QuatW& q);
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength);
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);
AudioVec3 Normalized(const AudioVec3* v);

struct Floats3f {
    f32 f0, f1, f2;
};
struct Obj31BFC0;
Floats3f Init31BFC0(Obj31BFC0* self, u8* a1);
struct Obj31D000;
struct Ret31D000 {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
    f64 mUnk18;
    f32 mUnk20;
    u8 mPad24[0x4];
};
Ret31D000 Init31D000(Obj31D000* self);
Floats3f Transform31CF5C(const void* xf, const AudioVec3* p) __asm__("Fn_710031CF5C");

// the point's local frame
struct Local31AF2C {
    AudioVec3 mOrigin;
    bool mHas;
};
QuatW Frame31C290(const void* dir, const AudioVec3* p, const Local31AF2C* local) __asm__("Fn_710031C290");

struct Prop31AF2C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void GetInt(void* ctx, u32 id, s32* out);    // +0x20
    virtual void GetFloat(void* ctx, u32 id, f32* out);  // +0x28
};

struct Config31AF2C {
    u8 _00[0x68];
    u8 mMode;  // 0x68
    u8 _69[0x1C8 - 0x69];
    Prop31AF2C* mWidth;  // 0x1C8
    u8 _1D0[0x280 - 0x1D0];
    u8 mFrameMode;  // 0x280
    bool mAltAxis;  // 0x281
    u8 _282[0x10];
    bool mNoJitter;  // 0x292
};

struct Handles31AF2C {
    u8 _00[0xA8];
    u32 mPos;    // 0xA8
    u32 mRot;    // 0xAC
    u32 mScale;  // 0xB0
    u8 _B4[4];
    u32 mB8;  // 0xB8
    u32 mBC;  // 0xBC
};

struct FrameSource31AF2C {
    void* mArg;
    u8 _08[0x50];
    s32 (*mIndex)(void* arg);  // 0x58
};
struct Ctx31AF2C {
    u8 _00[8];
    Obj31D000* mOuter;  // 0x08
    u8 _10[0x10];
    struct {
        u8 _00[0x20];
        FrameSource31AF2C* mSource;  // 0x20
    }* mFrames;  // 0x20
};
struct Outer31AF2C {
    u8 _00[0x18];
    Handles31AF2C* mHandles;  // 0x18
    u8 _20[0x18];
    f32* mValues;  // 0x38
};

struct Self31AF2C {
    u8 _00[0x18];
    Handles31AF2C* mHandles;  // 0x18
    u8 _20[8];
    u32 mSeed;  // 0x28
    u32 mId;    // 0x2C
    u8 _30[8];
    f32* mValues;  // 0x38
    u8 _40[0x1A0 - 0x40];
    Config31AF2C* mConfig;  // 0x1A0
    u8 _1A8[0x540 - 0x1A8];
    AudioVec3* mOffsets;  // 0x540
};

struct Points31AF2C {
    s32 mCount;
    s32 mCap;
    AudioVec3* mData;
};
struct FloatSpan31AF2C {
    f32* mData;
    s64 mCount;
};
struct Opt31AF2C {
    f32 mValue;
    bool mHas;
};

// the parameters Fn_710031CF5C gets in frame mode
struct Xf31AF2C {
    const f32* mRot;
    const u8* mScale;
    const f32* mPos;
    f32 mInvScale[3];
};

void SpreadBranch31AF2C(Self31AF2C* self, Ctx31AF2C* ctx, Points31AF2C* out, FloatSpan31AF2C* weights,
                        FloatSpan31AF2C* jitter, Opt31AF2C* opt) __asm__("fn_710031AF2C");

static inline s32 FrameIndex31AF2C(Ctx31AF2C* ctx) {
    if (ctx->mFrames) {
        FrameSource31AF2C* s = ctx->mFrames->mSource;
        if (s && s->mIndex)
            return s->mIndex(s->mArg);
    }
    return 1;
}

// rows * f: each row's first three entries weight f's rows, its fourth is kept
static inline void MulRows31AF2C(float32x4_t* rows, const Matrix34& f) {
    float32x4_t f0 = vld1q_f32(f.m[0]), f1 = vld1q_f32(f.m[1]), f2 = vld1q_f32(f.m[2]);
    for (s32 i = 0; i < 3; i++) {
        float32x4_t r = rows[i];
        float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(r, 3), vdupq_n_f32(0.0f), 3);
        rows[i] = vaddq_f32(t, vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(f0, r, 0), f1, r, 1), f2, r, 2));
    }
}

static inline QVec3 TurnInline31AF2C(const QuatW& q, const QVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    QVec3 r;
    r.x = tx * qw + qx * tw - ty * qz + qy * tz;
    r.y = ty * qw + qy * tw - tz * qx + qz * tx;
    r.z = tz * qw + qz * tw - tx * qy + qx * ty;
    return r;
}

static inline AudioVec3 SafeNormalized31AF2C(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

// 0x710031AF2C
void SpreadBranch31AF2C(Self31AF2C* self, Ctx31AF2C* ctx, Points31AF2C* out, FloatSpan31AF2C* weights,
                        FloatSpan31AF2C* jitter, Opt31AF2C* opt) {
    AudioVec3* pts = out->mData;
    Config31AF2C* cfg = self->mConfig;
    bool alt = cfg->mAltAxis;
    AudioVec3 p0 = pts[0], p1 = pts[1];
    AudioVec3 d0 = {p0.x - p1.x, p0.y - p1.y, p0.z - p1.z};
    AudioVec3 pl = pts[out->mCount - 1];
    AudioVec3 dl = {pl.x - p1.x, pl.y - p1.y, pl.z - p1.z};
    f32 ax, ay, az;  // the spread axis
    union {
        Matrix34 m;  // the inverted node transform or the look-at, as the original shares the slot
        Ret31D000 xf0;
    } slot;
    bool frameMode = false;
    f32 base = 0.0f;
    if (CanNormalize(d0) && CanNormalize(dl)) {
        AudioVec3 n0 = NormalizedInline(d0);
        AudioVec3 nl = NormalizedInline(dl);
        f32 dot = n0.x * nl.x + n0.y * nl.y + n0.z * nl.z;
        const f32* sc = &self->mValues[self->mHandles->mScale & 0x7FF];
        float32x4_t rows[3];
        AudioVec3 nz;
        bool unit = sc[0] == 1.0f && sc[1] == 1.0f && sc[2] == 1.0f;  // no scale: the axes stay as they are
        if (unit && cfg->mMode == 2) {
            const Matrix34& f = gFrames31AF2C[FrameIndex31AF2C(ctx)].mMatrix;
            rows[0] = vld1q_f32(f.m[0]);
            rows[1] = vld1q_f32(f.m[1]);
            rows[2] = vld1q_f32(f.m[2]);
        } else {
            const f32* q = &self->mValues[self->mHandles->mRot & 0x7FF];
            const f32* t = &self->mValues[self->mHandles->mPos & 0x7FF];
            f32 sx = sc[0], sy = sc[1], sz = sc[2];
            f32 qw = q[0], qx = q[1], qy = q[2], qz = q[3];
            f32 x2 = qx + qx, y2 = qy + qy, z2 = qz + qz;
            f32 xx = qx * x2, yy = qy * y2, zz = qz * z2;
            f32 wx = qw * x2, wy = qw * y2, wz = qw * z2;
            f32 xy = x2 * qy, xz = x2 * qz, yz = y2 * qz;
            Matrix34 m;
            m.m[0][0] = sx * (1.0f - yy - zz);
            m.m[0][1] = sy * (xy - wz);
            m.m[0][2] = (xz + wy) * sz;
            m.m[0][3] = t[0];
            m.m[1][0] = sx * (xy + wz);
            m.m[1][1] = sy * (1.0f - xx - zz);
            m.m[1][2] = (yz - wx) * sz;
            m.m[1][3] = t[1];
            m.m[2][0] = sx * (xz - wy);
            m.m[2][1] = (wx + yz) * sy;
            m.m[2][2] = (1.0f - xx - yy) * sz;
            m.m[2][3] = t[2];
            new (&slot.m) Matrix34(InvertMatrix34(m));
            const Matrix34& inv = slot.m;
            const Matrix34& f = gFrames31AF2C[FrameIndex31AF2C(ctx)].mMatrix;
            rows[0] = vld1q_f32(inv.m[0]);
            rows[1] = vld1q_f32(inv.m[1]);
            rows[2] = vld1q_f32(inv.m[2]);
            MulRows31AF2C(rows, f);
        }
        nz = {vgetq_lane_f32(rows[0], 2), vgetq_lane_f32(rows[1], 2), vgetq_lane_f32(rows[2], 2)};
        if (!unit)
            nz = NormalizedInline(nz);
        ax = vgetq_lane_f32(rows[0], 0);
        ay = vgetq_lane_f32(rows[1], 0);
        az = vgetq_lane_f32(rows[2], 0);
        f32 a = dot < 0.0f ? -dot : dot;
        if (__builtin_fabsf(a + -1.0f) < kParallel31AF2C) {
            if (alt) {
                f32 k = n0.x * nz.x + n0.y * nz.y + n0.z * nz.z;
                if (!(__builtin_fabsf(k) <= kNearZ31AF2C)) {  // NaN too
                    if (!unit) {
                        AudioVec3 c = {ax, ay, az};
                        AudioVec3 r = Normalized(&c);
                        ax = r.x;
                        ay = r.y;
                        az = r.z;
                    }
                } else {
                    AudioVec3 c = {n0.y * nz.z - nz.y * n0.z, n0.z * nz.x - nz.z * n0.x, n0.x * nz.y - nz.x * n0.y};
                    AudioVec3 r = Normalized(&c);
                    ax = r.x;
                    ay = r.y;
                    az = r.z;
                }
            } else {
                Floats3f r = Init31BFC0((Obj31BFC0*)ctx, (u8*)out);
                ax = r.f0;
                ay = r.f1;
                az = r.f2;
            }
        } else {
            frameMode = cfg->mFrameMode == 1;
            if (alt) {
                AudioVec3 c = {n0.y * nl.z - nl.y * n0.z, n0.z * nl.x - nl.z * n0.x, n0.x * nl.y - nl.x * n0.y};
                AudioVec3 r = NormalizedInline(c);
                ax = r.x;
                ay = r.y;
                az = r.z;
                base = __builtin_fabsf(nz.x * r.x + nz.y * r.y + nz.z * r.z) * 90.0f;
            } else {
                Floats3f r = Init31BFC0((Obj31BFC0*)ctx, (u8*)out);
                ax = r.f0;
                ay = r.f1;
                az = r.f2;
            }
        }
    } else if (!alt) {
        Floats3f r = Init31BFC0((Obj31BFC0*)ctx, (u8*)out);
        ax = r.f0;
        ay = r.f1;
        az = r.f2;
    } else if (p0.x == p1.x && p0.y == p1.y && p0.z == p1.z) {
        ax = 0.0f;
        ay = 1.0f;
        az = 0.0f;
    } else {
        new (&slot.m) Matrix34(LookAt12CDEC(&pts[0], &pts[1], &kUp31AF2C, 1.9073486e-06f));
        const Matrix34& m = slot.m;
        ax = m.m[0][1];
        ay = m.m[1][1];
        az = m.m[2][1];
    }

    f32 spread;
    if (opt->mHas) {
        spread = opt->mValue;
    } else {
        f32 v = 1.0f;
        if (Prop31AF2C* p = cfg->mWidth)
            p->GetFloat(ctx, self->mId, &v);
        v = 0.0f - v >= 0.0f ? 0.0f : v;
        v = v + -1.0f >= 0.0f ? 1.0f : v;
        f32 range = (1.0f - v) * 90.0f;
        u32 s1 = self->mSeed * 0x41C64E6D + 0x3039;
        u32 s2 = s1 * 0x41C64E6D + 0x3039;
        self->mSeed = s2;
        opt->mHas = true;
        f32 r = (f32)(s1 & 0xFFFFFFF) * 3.7252903e-09f;
        spread = (s2 & 0x10000) ? -(r * range + 0.0f) : r * range + 0.0f;
        opt->mValue = spread;
    }

    Local31AF2C local;
    local.mHas = false;
    if (frameMode) {
        s32 fi = FrameIndex31AF2C(ctx);
        Outer31AF2C* o = (Outer31AF2C*)ctx->mOuter;
        const TableFrame31AF2C& f = gFrames31AF2C[fi];
        new (&slot.xf0) Ret31D000(Init31D000(ctx->mOuter));
        const Ret31D000& xf0 = slot.xf0;
        float32x2_t one = vdup_n_f32(1.0f);
        float32x2_t e = vrecpe_f32(one);
        e = vmul_f32(e, vrecps_f32(e, one));
        e = vmul_f32(e, vrecps_f32(e, one));
        Xf31AF2C xf;
        xf.mRot = &o->mValues[o->mHandles->mBC & 0x7FF];
        xf.mScale = kOne31AF2C;
        xf.mPos = &o->mValues[o->mHandles->mB8 & 0x7FF];
        xf.mInvScale[0] = vget_lane_f32(e, 0);
        xf.mInvScale[1] = vget_lane_f32(e, 0);
        xf.mInvScale[2] = vget_lane_f32(e, 0);
        AudioVec3 t = {f.mMatrix.m[0][3], f.mMatrix.m[1][3], f.mMatrix.m[2][3]};
        Floats3f a = Transform31CF5C(&xf0, &t);
        AudioVec3 av = {a.f0, a.f1, a.f2};
        Floats3f b = Transform31CF5C(&xf, &av);
        local.mOrigin.x = b.f0;
        local.mOrigin.y = b.f1;
        local.mOrigin.z = b.f2;
        local.mHas = true;
    }

    f32 total = base + spread;
    s32 count = out->mCount;
    for (s64 i = 0; i < out->mCount - 2; i++) {
        AudioVec3* pp = out->mData;
        const AudioVec3& next = frameMode ? pp[i + 2] : pp[i + 1];
        AudioVec3 t = {next.x - pp[i].x, next.y - pp[i].y, next.z - pp[i].z};
        if (t.x == 0.0f && t.y == 0.0f && t.z == 0.0f)
            continue;
        f32 j = cfg->mNoJitter ? 0.0f : jitter->mData[i] * 0.0f;
        AudioVec3 n = SafeNormalized31AF2C(t);
        f32 h = (total + j) * kDegToRad31AF2C * 0.5f;
        f32 w = weights->mData[i + 1];
        f32 c = cosf(h);
        f32 s = sinf(h);
        if (frameMode) {
            QuatW q = Frame31C290(&t, &out->mData[i + 1], &local);
            QVec3 xa = QuatAxisX(q);
            ax = xa.x;
            ay = xa.y;
            az = xa.z;
        }
        QuatW qr = {c, n.x * s, n.y * s, n.z * s};
        QVec3 v = {ax * w, ay * w, az * w};
        QVec3 r = TurnInline31AF2C(qr, v);
        AudioVec3* o = &self->mOffsets[i + 1];
        o->x = r.x;
        o->y = r.y;
        o->z = r.z;
    }

    s32 last = count - 1;
    f32* wts = weights->mData;
    bool ends = false;
    if (wts[0] != 0.0f || wts[last] != 0.0f) {
        AudioVec3* pp = out->mData;
        AudioVec3 e0 = {pp[1].x - pp[0].x, pp[1].y - pp[0].y, pp[1].z - pp[0].z};
        AudioVec3 e1 = {pp[last].x - pp[count - 2].x, pp[last].y - pp[count - 2].y, pp[last].z - pp[count - 2].z};
        f32 tot = total * kDegToRad31AF2C;
        bool has0 = e0.x != 0.0f || e0.y != 0.0f || e0.z != 0.0f;
        if (frameMode) {
            if (has0) {
                f32 w = wts[0];
                AudioVec3 n;
                NormalizedSafe(&n, &e0);
                f32 h = tot * 0.5f;
                f32 c = cosf(h);
                f32 s = sinf(h);
                QuatW qr = {c, s * n.x, s * n.y, s * n.z};
                QuatW q = Frame31C290(&e0, out->mData, &local);
                QVec3 xa = QuatAxisX(q);
                QVec3 v = {w * xa.x, w * xa.y, w * xa.z};
                QVec3 r = QuatRotate(qr, v);
                self->mOffsets[0].x = r.x;
                self->mOffsets[0].y = r.y;
                self->mOffsets[0].z = r.z;
            }
            if (e1.x != 0.0f || e1.y != 0.0f || e1.z != 0.0f) {
                f32 w = wts[last];
                AudioVec3 n;
                NormalizedSafe(&n, &e1);
                f32 h = tot * 0.5f;
                f32 c = cosf(h);
                f32 s = sinf(h);
                QuatW qr = {c, s * n.x, s * n.y, s * n.z};
                QuatW q = Frame31C290(&e1, &out->mData[last], &local);
                QVec3 xa = QuatAxisX(q);
                QVec3 v = {w * xa.x, w * xa.y, w * xa.z};
                QVec3 r = QuatRotate(qr, v);
                self->mOffsets[last].x = r.x;
                self->mOffsets[last].y = r.y;
                self->mOffsets[last].z = r.z;
            }
        } else {
            if (has0) {
                f32 w = wts[0];
                AudioVec3 n = SafeNormalized31AF2C(e0);
                f32 h = tot * 0.5f;
                f32 c = cosf(h);
                f32 s = sinf(h);
                QuatW qr = {c, s * n.x, s * n.y, s * n.z};
                QVec3 v = {ax * w, ay * w, az * w};
                QVec3 r = TurnInline31AF2C(qr, v);
                self->mOffsets[0].x = r.x;
                self->mOffsets[0].y = r.y;
                self->mOffsets[0].z = r.z;
            }
            if (e1.x != 0.0f || e1.y != 0.0f || e1.z != 0.0f) {
                f32 w = wts[last];
                AudioVec3 n = SafeNormalized31AF2C(e1);
                f32 h = tot * 0.5f;
                f32 c = cosf(h);
                f32 s = sinf(h);
                QuatW qr = {c, s * n.x, s * n.y, s * n.z};
                QVec3 v = {ax * w, ay * w, az * w};
                QVec3 r = TurnInline31AF2C(qr, v);
                self->mOffsets[last].x = r.x;
                self->mOffsets[last].y = r.y;
                self->mOffsets[last].z = r.z;
            }
        }
        ends = true;
    }
    for (s64 k = 1; k < out->mCount - 1; k++) {
        AudioVec3* pt = &out->mData[k];
        const AudioVec3* o = &self->mOffsets[k];
        pt->x = o->x + pt->x;
        pt->y = o->y + pt->y;
        pt->z = o->z + pt->z;
    }
    if (ends) {
        AudioVec3* pp = out->mData;
        pp[0].x = self->mOffsets[0].x + pp[0].x;
        pp[0].y = self->mOffsets[0].y + pp[0].y;
        pp[0].z = self->mOffsets[0].z + pp[0].z;
        pp[last].x = self->mOffsets[last].x + pp[last].x;
        pp[last].y = self->mOffsets[last].y + pp[last].y;
        pp[last].z = self->mOffsets[last].z + pp[last].z;
    }
}

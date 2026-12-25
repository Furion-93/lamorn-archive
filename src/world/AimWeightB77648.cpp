// How well a target lines up with an aim direction, as a weight in [0, 1]: the source transform (virtual
// +0x18 of `src`) gives the frame, the target transform (virtual +0x20) the point. Mode 2 of the config
// (+0x4C) replaces the frame's z axis by a looked-up direction, mode 1 the whole frame and the point by a
// linked object's. The config's local direction (+0x40) in world space and the vector to the point
// (both projected onto the plane across the frame's y axis when +0x51 is set) give an angle in degrees,
// signed by the x axis when +0x52 is set; a curve (+0x08, when +0x50) or a falloff range (+0x38..+0x3C)
// turns it into the weight. Names are guesses.
#include "audio/AudioVec.h"

struct Mat34B77648 {
    f32 m[3][4];
};

struct XformB77648 {
    u8 _00[0x38];
    Mat34B77648 mMtx;  // 0x38
    bool mValid;       // 0x68
};

class SourceB77648 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual XformB77648* Frame();   // 0x18
    virtual XformB77648* Target();  // 0x20
};

struct ConfigB77648 {
    u8 _00[0x08];
    u8 mCurve[0x20];  // 0x08
    f32 mClampLo;     // 0x28
    f32 mClampHi;     // 0x2C
    u8 _30[2];
    s8 mCurveMode;    // 0x32: 1 clamp, 2 wrap
    u8 _33[5];
    f32 mFull;        // 0x38
    f32 mZero;        // 0x3C
    AudioVec3 mDir;   // 0x40
    u32 mMode;        // 0x4C
    bool mUseCurve;   // 0x50
    bool mFlatten;    // 0x51
    bool mSigned;     // 0x52
};

struct ObjB77648 {
    u8 _00[0x08];
    ConfigB77648* mConfig;  // 0x08
};

struct OptPosB77648 {
    AudioVec3 mPos;
    bool mHas;
    OptPosB77648(const OptPosB77648&);
};

extern const f32 g_71013BEEAC;  // 0x71013BEEAC
extern const f32 g_71013BEE0C;  // 0x71013BEE0C
extern const f32 g_71013BEE04;  // 0x71013BEE04

void CopyB77648(void* dst, const void* src, u64 size) __asm__("memcpy");
extern "C" f32 acosf(f32);
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20
void* LookupB77648(SourceB77648* src) __asm__("Fn_7100763F90");
AudioVec3 DirectionB77648(void* world, void* obj) __asm__("Fn_7100372B80");
void Orthonormalize(Mat34B77648* m, u32 axis) __asm__("Fn_7100D4D450");
bool LinkedB77648(SourceB77648* src, u64* handle, u64* sub) __asm__("Fn_7100B77CB0");
void* ResolveB77648(u64 handle, void* world) __asm__("Fn_7101162D14");
Mat34B77648 FrameOfB77648(void* obj, void* world) __asm__("Fn_710055147C");
OptPosB77648 PointOfB77648(void* obj, void* world, u64 sub) __asm__("Fn_710063A490");

static inline f32 Clamp01(f32 v) {
    v = (0.0f - v >= 0.0f) ? 0.0f : v;
    return (v + -1.0f >= 0.0f) ? 1.0f : v;
}

f32 AimWeightB77648(ObjB77648* self, void* world, SourceB77648* src);

// 0x7100B77648
f32 AimWeightB77648(ObjB77648* self, void* world, SourceB77648* src) {
    u64 handle;
    Mat34B77648 frame;
    Mat34B77648 m;
    u64 sub;
    XformB77648* a = src->Frame();
    bool noFrame = true;
    if (a && a->mValid) {
        CopyB77648(&frame, &a->mMtx, sizeof(frame));
        noFrame = false;
    }
    XformB77648* b = src->Target();
    f32 w = 0.0f;
    if (b && b->mValid && !noFrame) {
        AudioVec3 pos = {b->mMtx.m[0][3], b->mMtx.m[1][3], b->mMtx.m[2][3]};
        CopyB77648(&m, &frame, sizeof(m));
        u32 mode = self->mConfig->mMode;
        if (mode == 2) {
            void* o = LookupB77648(src);  // cold
            if (o) {  // cold
                AudioVec3 d = DirectionB77648(world, o);  // cold
                if (__builtin_fabsf(d.x * d.x + d.y * d.y + d.z * d.z + -1.0f) < g_71013BEEAC) {  // cold
                    m.m[0][2] = d.x;  // cold
                    m.m[1][2] = d.y;  // cold
                    m.m[2][2] = d.z;  // cold
                    Orthonormalize(&m, 2);  // cold
                }
            }
        } else if (mode == 1) {
            handle = 0;  // cold
            sub = 0;  // cold
            if (LinkedB77648(src, &handle, &sub)) {  // cold
                void* o = ResolveB77648(handle, world);  // cold
                if (o) {  // cold
                    m = FrameOfB77648(o, world);  // cold
                    if (sub) {  // cold
                        OptPosB77648 p = PointOfB77648(o, world, sub);  // cold
                        if (p.mHas) {  // cold
                            pos.x = p.mPos.x;  // cold
                            pos.y = p.mPos.y;  // cold
                            pos.z = p.mPos.z;  // cold
                        }
                    }
                }
            }
        }
        ConfigB77648* cfg = self->mConfig;
        const AudioVec3& ld = cfg->mDir;
        AudioVec3 dir = {m.m[0][0] * ld.x + m.m[0][1] * ld.y + m.m[0][2] * ld.z,
                         m.m[1][0] * ld.x + m.m[1][1] * ld.y + m.m[1][2] * ld.z,
                         m.m[2][0] * ld.x + m.m[2][1] * ld.y + m.m[2][2] * ld.z};
        AudioVec3 to = {pos.x - m.m[0][3], pos.y - m.m[1][3], pos.z - m.m[2][3]};
        AudioVec3 n = {0.0f, 0.0f, 0.0f};
        if (cfg->mFlatten) {
            f32 ud = m.m[0][1] * dir.x + m.m[1][1] * dir.y + m.m[2][1] * dir.z;
            f32 ut = m.m[0][1] * to.x + m.m[1][1] * to.y + m.m[2][1] * to.z;
            f32 dirX = m.m[0][1] * ud;
            f32 dirY = m.m[1][1] * ud;
            f32 dirZ = m.m[2][1] * ud;
            f32 toX = m.m[0][1] * ut;
            f32 toY = m.m[1][1] * ut;
            f32 toZ = m.m[2][1] * ut;
            dir.x -= dirX;
            dir.y -= dirY;
            dir.z -= dirZ;
            to.x -= toX;
            to.y -= toY;
            to.z -= toZ;
        }
        if (CanNormalize(to))
            n = NormalizedInline(to);
        f32 eps = g_71013BEE0C;
        if (__builtin_fabsf(n.x) < eps && __builtin_fabsf(n.y) < eps && __builtin_fabsf(n.z) < eps) {
            w = 1.0f;
        } else if (__builtin_fabsf(dir.x) < eps && __builtin_fabsf(dir.y) < eps && __builtin_fabsf(dir.z) < eps) {
            w = 0.0f;
        } else {
            f32 angle = 0.0f;
            f32 ld2 = FastSqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
            f32 nn = n.x * n.x + n.y * n.y + n.z * n.z;
            if (nn > 0.0f && ld2 > 1.1920929e-07f) {
                f32 ln = nn * FastRsqrt(nn);
                if (ln > 1.1920929e-07f) {
                    f32 c = (n.y * dir.y + dir.x * n.x + dir.z * n.z) / (ld2 * ln);
                    c = (-1.0f - c >= 0.0f) ? -1.0f : c;
                    c = (c + -1.0f >= 0.0f) ? 1.0f : c;
                    angle = acosf(c) * g_71013BEE04 * 360.0f;
                }
            }
            cfg = self->mConfig;
            if (cfg->mSigned) {
                f32 side = m.m[0][0] * n.x + m.m[1][0] * n.y + m.m[2][0] * n.z;
                angle = side >= 0.0f ? angle : -angle;
            }
            if (cfg->mUseCurve) {
                w = EvaluateCurveRaw(cfg->mCurve, angle, nullptr);
                if (cfg->mCurveMode == 1) {
                    f32 lo = cfg->mClampLo, hi = cfg->mClampHi;
                    w = (lo - w >= 0.0f) ? lo : w;
                    w = (w - hi >= 0.0f) ? hi : w;
                } else if (cfg->mCurveMode == 2) {
                    f32 lo = cfg->mClampLo, hi = cfg->mClampHi;
                    f32 range = hi - lo;
                    if (!(range > 0.0f)) {
                        w = lo;
                    } else if (w > hi + 1.1920929e-07f) {
                        s32 k = (s32)((w - hi) / range) + 1;
                        w = w - range * (f32)k;
                    } else if (w < lo + -1.1920929e-07f) {
                        s32 k = (s32)((w - lo) / range);
                        k = (k < 0 ? -k : k) + 1;
                        w = w + range * (f32)k;
                    }
                }
            } else {
                f32 full = cfg->mFull, zero = cfg->mZero;
                if (!(angle > full)) {
                    w = 1.0f;
                } else if (angle >= zero) {
                    w = 0.0f;
                } else if (__builtin_fabsf(full - zero) < g_71013BEEAC) {
                    w = 1.0f;
                } else {
                    w = 1.0f - (angle - full) / (zero - full);
                }
            }
        }
    }
    return Clamp01(w);
}

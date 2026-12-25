// Camera follow setup (0x71013715CC): with a live target (family 0x7AA90231, type 0x3FFFCCB4) it copies the
// target's matrix, hands it to the child of type 0xD77368BB (Fn_7101256B68), aims from the target's position
// (Fn_71001BFD34) at its cached focus point (+0x5A4, valid this frame or while its limit is ahead of its stamp) or
// else along its forward axis, builds the view matrix (Fn_7100650C40) and keeps its axis and position. Then the
// view is reset (Reset650338), cleared when there is no focus, and with the target still live the curve value
// (clamped or wrapped by the config's mode) goes to Fn_71006ADACC; with a focus the yaw towards it on the ground
// plane sets the view's angles and orientation (Fn_71001F3570, Fn_7100650A3C). Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "util/Product.h"

extern const Matrix34 kIdentity13715CC __asm__("g_71013C0168");
extern const AudioVec3 kUp13715CC __asm__("g_71013BFA7C");
extern const f32 kRollScale13715CC __asm__("g_71013BEF24");
extern const f32 kParallelEps13715CC __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kPiNeg13715CC __asm__("g_71013BEB2C");        // -pi
extern const f32 kPi13715CC __asm__("g_71013BED30");           // pi
extern const f32 kInvTwoPi13715CC __asm__("g_71013BEE04");     // 1 / 2pi
extern const f32 kTwoPi13715CC __asm__("g_71013BE478");        // 2pi
extern "C" float acosf(float);

struct Floats3f {
    f32 x, y, z;
};

struct Target13715CC {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    virtual u32 GetFamily();  // +0x18
    u8 mUnk08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 mUnk1D[0x3];
    ParamSet* mParams;  // 0x20
    u8 mUnk28[0x140 - 0x28];
    f32 mCurveX;  // 0x140
    u8 mUnk144[0x48C - 0x144];
    Matrix34 mMatrix;  // 0x48C
    u8 mUnk4BC[0x5A4 - 0x4BC];
    AudioVec3 mFocus;  // 0x5A4
    u32 mFocusLimit;   // 0x5B0
    bool mHasFocus;    // 0x5B4
    u8 mUnk5B5[0x3];
    u32 mFocusStamp;   // 0x5B8
    bool mStamped;     // 0x5BC
};
struct Child13715CC {
    u8 mUnk00[0x768];
    f32 mValue;  // 0x768
};

struct Config13715CC {
    u8 mUnk00[0x1C0];
    u8 mPartA[0x40];  // 0x1C0
    u8 mPartB[0x30];  // 0x200
    u8 mCurve[0x20];  // 0x230
    f32 mLo;          // 0x250
    f32 mHi;          // 0x254
    u8 mUnk258[0x2];
    s8 mMode;  // 0x25A
    u8 mUnk25B[0x5];
    u8 mPartC[0x98];  // 0x260
    f32 mCurveX;      // 0x2F8
};

struct OptF32_13715CC {
    f32 mValue;
    bool mHas;
};

struct Obj13715CC {
    u8 mUnk00[0x10];
    Config13715CC* mConfig;  // 0x10
    u8 mView[0x270];         // 0x18
    bool mMoved;             // 0x288
    u8 mUnk289[0x3];
    AudioVec3 mPos;  // 0x28C
    bool mHasStart;  // 0x298
    u8 mUnk299[0x3];
    AudioVec3 mStart;  // 0x29C
    u32 mUnk2A8;       // 0x2A8
    u8 mUnk2AC;        // 0x2AC
    u8 mUnk2AD[0x7];
    u8 mUnk2B4;   // 0x2B4
    u8 mUnk2B5[0x3];
    u32 mUnk2B8;       // 0x2B8
    AudioVec3 mAxis;   // 0x2BC
    u8 mUnk2C8[0x4];
    f32 mYaw;      // 0x2CC
    f32 mYawGoal;  // 0x2D0
    u8 mUnk2D4[0x4];
    u8 mRig[0x13C];  // 0x2D8
    AudioVec3 mTargetPos;  // 0x414
    u8 mUnk420[0x28];
    bool mNoFocus;  // 0x448
    u8 mUnk449[0x47];
    u32 mUnk490;  // 0x490
    u8 mUnk494[0x4];
    u32 mUnk498;  // 0x498
    u8 mUnk49C[0x8];
    u32 mUnk4A4;  // 0x4A4
    u32 mUnk4A8;  // 0x4A8
    u32 mUnk4AC;  // 0x4AC
    u8 mUnk4B0[0x8];
    u32 mUnk4B8;  // 0x4B8
    u8 mUnk4BC[0x6E8 - 0x4BC];
    u8 mChildLink[0x234];  // 0x6E8
    f32 mAimOffset;   // 0x91C
    u32 mAimState;    // 0x920
    f32 mYaws[4];     // 0x924
    u8 mUnk934[0xCC8 - 0x934];
    f32 mCC8;  // 0xCC8
    u8 mUnkCCC[0xDB0 - 0xCCC];
    AudioVec3 mViewPos;  // 0xDB0
    u8 mUnkDBC[0xDF4 - 0xDBC];
    bool mReady;  // 0xDF4
};

struct PitchOpt650338;
void Reset650338(u8* self, void* world, const u32* handle, const PitchOpt650338* pitchOpt, bool full, u8 alt);
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);
struct Angles1F3140 {
    f32 pitch, yaw, roll;
    Angles1F3140() {}
    Angles1F3140(const Angles1F3140& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};
Angles1F3140 MatrixAngles1F3140(const Matrix34* m);
void Begin13715CC(Obj13715CC* self, EntityWorld* world) __asm__("Fn_7100D30184");
void LinkChild13715CC(void* link, const Matrix34* m, f32 value) __asm__("Fn_7101256B68");
Floats3f PositionOf13715CC(Target13715CC* e, EntityWorld* world, u64 mode) __asm__("Fn_71001BFD34");
Matrix34 LookAt13715CC(const AudioVec3* pos, const AudioVec3* dir, void* rig, void* a, void* b, void* curve, void* c,
                       const OptF32_13715CC* roll) __asm__("Fn_7100650C40");
void ApplyCurve13715CC(void* rig, void* a, void* b, void* curve, void* c, const f32* cc8, Target13715CC* e,
                       const OptF32_13715CC* value, f32 x) __asm__("Fn_71006ADACC");
Matrix34 AnglesToMatrix13715CC(const Angles1F3140* angles, const AudioVec3* up) __asm__("Fn_71001F3570");
void Orient13715CC(void* view, const AudioVec3* axis, const Matrix34* m) __asm__("Fn_7100650A3C");

static inline Target13715CC* FindTarget13715CC(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    Target13715CC* e = (Target13715CC*)world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2 || e->GetFamily() != 0x7AA90231 ||
        e->GetTypeId() != 0x3FFFCCB4)
        return nullptr;
    return e;
}

static inline f32 Max13715CC(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min13715CC(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

static inline AudioVec3 SafeNormalized13715CC(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline f32 Dot13715CC(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// the yaw of a direction (as MatrixAngles1F3140 has it for a matrix's forward axis)
static inline f32 Yaw13715CC(const AudioVec3& d) {
    AudioVec3 f = NormalizedInline(d);
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    f32 a = 0.0f;
    if (!(__builtin_fabsf(__builtin_fabsf(Dot13715CC(f, up)) - 1.0f) < kParallelEps13715CC)) {
        AudioVec3 flat = {f.x, 0.0f, f.z};
        AudioVec3 h = SafeNormalized13715CC(flat);
        AudioVec3 fwd = {0.0f, 0.0f, 1.0f};
        f32 side = fwd.z * h.x - fwd.x * h.z;
        a = acosf(Min13715CC(Max13715CC(-1.0f, Dot13715CC(h, fwd)), 1.0f));
        if (side < 0.0f)
            a = -a;
        a = Min13715CC(Max13715CC(kPiNeg13715CC, a), kPi13715CC);
        f32 q = (f32)(s32)(a * kInvTwoPi13715CC);
        a = a - q * kTwoPi13715CC;
        if (a < 0.0f)
            a = a + kTwoPi13715CC;
    }
    return a;
}

static inline f32 Shape13715CC(const Config13715CC* cfg, f32 v) {
    if (cfg->mMode == 1) {
        v = Max13715CC(cfg->mLo, v);
        v = Min13715CC(v, cfg->mHi);
    } else if (cfg->mMode == 2) {
        f32 lo = cfg->mLo, hi = cfg->mHi;
        f32 range = hi - lo;
        if (range <= 0.0f) {
            v = lo;
        } else if (v > hi + 1.1920929e-07f) {
            v = v - range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo + -1.1920929e-07f) {
            s32 n = (s32)((v - lo) / range);
            if (n < 0)
                n = -n;
            v = v + range * (f32)(n + 1);
        }
    }
    return v;
}

// the locals' slots as the original shares them
struct Frame13715CC {
    OptF32_13715CC roll;  // 0x0
    union {
        AudioVec3 pos;  // 0x8
        f32 cc8;
    };
    union {
        AudioVec3 dir;  // 0x14
        Angles1F3140 angles;
    };
    union {
        Matrix34 m;  // 0x20
        OptF32_13715CC pitch;
        OptF32_13715CC value;
        Matrix34 r;
        AudioVec3 axis;
    };
    Frame13715CC() {}
};

// 0x71013715CC
void Init13715CC(Obj13715CC* self, u8* worldp, u64 unused, u8* handlep) {
    EntityWorld* world = (EntityWorld*)worldp;
    const u32* handle = (const u32*)handlep;
    Begin13715CC(self, world);
    Matrix34 view = kIdentity13715CC;
    bool focused = false;
    AudioVec3 focus;
    Frame13715CC u;
    if (Target13715CC* e = FindTarget13715CC(world, *handle)) {
        Matrix34& m = u.m;
        m = e->mMatrix;
        Child13715CC* child =
            (Child13715CC*)FindTypedEntityTwiceOnce(world, e->mParams->GetCounted(0xD77368BB), 0xD77368BB);
        if (child)
            LinkChild13715CC(self->mChildLink, &m, child->mValue);
        u32 frame = *(u32*)(worldp + 0x6F0924);
        bool fresh = e->mStamped && e->mFocusStamp == frame;
        if (!fresh && e->mHasFocus && (!e->mStamped || e->mFocusLimit > e->mFocusStamp)) {
            e->mFocusStamp = frame;
            e->mStamped = true;
            fresh = true;
        }
        if (fresh) {
            focus = e->mFocus;
            focused = true;
        }
        Floats3f p = PositionOf13715CC(e, world, 0);
        AudioVec3& dir = u.dir;
        dir.x = m.m[0][2];
        dir.y = m.m[1][2];
        dir.z = m.m[2][2];
        if (focused) {
            f32 off = self->mAimOffset;
            AudioVec3 d = {focus.x - (p.x + Product(off, dir.x)), focus.y - (p.y + Product(off, dir.y)),
                           focus.z - (p.z + Product(off, dir.z))};
            dir = SafeNormalized13715CC(d);
        }
        AudioVec3& pos = u.pos;
        pos.x = m.m[0][3];
        pos.y = m.m[1][3];
        pos.z = m.m[2][3];
        Config13715CC* cfg = self->mConfig;
        OptF32_13715CC& roll = u.roll;
        roll.mValue = cfg->mCurveX * kRollScale13715CC;
        roll.mHas = true;
        new (&view) Matrix34(LookAt13715CC(&pos, &dir, self->mRig, cfg->mPartB, cfg->mPartA, cfg->mCurve,
                                           cfg->mPartC, &roll));
        self->mAxis.x = view.m[0][2];
        self->mViewPos.x = view.m[0][3];
        self->mAxis.y = view.m[1][2];
        self->mViewPos.y = view.m[1][3];
        self->mAxis.z = view.m[2][2];
        self->mViewPos.z = view.m[2][3];
    }
    self->mMoved = false;
    self->mPos = self->mViewPos;
    if (!self->mHasStart)
        self->mHasStart = true;
    self->mStart = self->mPos;
    self->mUnk2A8 = 0;
    self->mUnk2AC = 0;
    self->mUnk2B4 = 0;
    self->mUnk2B8 = 0;
    u.pitch.mHas = false;
    Reset650338((u8*)self, world, handle, (const PitchOpt650338*)&u.pitch, true, 1);
    if (!focused) {
        self->mUnk490 = 0;
        self->mUnk4A4 = 1;
        self->mUnk4A8 = 1;
        self->mUnk498 = 0;
        self->mUnk4AC = 0;
        self->mUnk4B8 = 0;
    }
    self->mNoFocus = !focused;
    if (Target13715CC* e = FindTarget13715CC(world, *handle)) {
        Config13715CC* cfg = self->mConfig;
        f32 x = e->mCurveX;
        f32 v = Shape13715CC(cfg, EvaluateCurveRaw(cfg->mCurve, cfg->mCurveX, nullptr));
        f32& cc8 = u.cc8;
        cc8 = self->mCC8;
        OptF32_13715CC& value = u.value;
        value.mValue = v;
        value.mHas = true;
        ApplyCurve13715CC(self->mRig, cfg->mPartB, cfg->mPartA, cfg->mCurve, cfg->mPartC, &cc8, e, &value, x);
        if (focused) {
            f32 fx = e->mMatrix.m[0][2], fz = e->mMatrix.m[2][2];
            Floats3f p = PositionOf13715CC(e, world, 0);
            f32 off = self->mAimOffset;
            AudioVec3 d = {focus.x - (p.x + Product(fx, off)), 0.0f, focus.z - (p.z + Product(fz, off))};
            if (CanNormalize(d)) {
                Angles1F3140& angles = *new (&u.angles) Angles1F3140(MatrixAngles1F3140(&view));
                f32 yaw = Yaw13715CC(d);
                angles.yaw = yaw;
                self->mYaw = yaw;
                self->mYawGoal = yaw;
                Matrix34& r = *new (&u.r) Matrix34(AnglesToMatrix13715CC(&angles, &kUp13715CC));
                f32 y = angles.yaw;
                self->mYaws[1] = y;
                self->mYaws[0] = y;
                self->mYaws[2] = y;
                self->mYaws[3] = y;
                self->mAxis.x = r.m[0][2];
                self->mAxis.y = r.m[1][2];
                self->mAxis.z = r.m[2][2];
                AudioVec3& axis = u.axis;
                axis = SafeNormalized13715CC(self->mAxis);
                Orient13715CC(self->mView, &axis, &e->mMatrix);
                self->mAimState = 2;
            }
        }
        Floats3f p = PositionOf13715CC(e, world, 0);
        self->mTargetPos.x = p.x;
        self->mTargetPos.y = p.y;
        self->mTargetPos.z = p.z;
    }
    self->mReady = true;
    self->mViewPos.x = view.m[0][3];
    self->mViewPos.y = view.m[1][3];
    self->mViewPos.z = view.m[2][3];
}

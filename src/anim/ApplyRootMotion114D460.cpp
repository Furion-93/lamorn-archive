// Applies an animation's root motion (the transform the animation block holds, see
// AnimDeltas285230.cpp) to the animated object: with a live pose target (+0x100, kind 0xDA) the rotation
// delta (as a rotation vector, rotated by the target's orientation) and the translation delta (through the
// owner's matrix, scaled unless the state property +0x178 says otherwise) are added to the target's
// accumulators, or with +0x107 set the pose is set directly; without a target the owner's matrix itself is
// moved, and its listeners are told when it changed. Finally the follower at +0x198 is updated. Names are
// guesses.
// Status M: register choice and block order differ (the matrix products are scalar here). Hand-made states
// (tools/synth/ApplyRootMotion114D460.py, equiv --real --no-step-in --native 0x7100088B58,0x7100B376D8): no
// difference, 99 % covered; only a weak note on a saved register past the quaternion passed to SetPose;
// wrong flags, products, signs, matrix entries and stores are caught (DIFFERENT).
#include "game/EntityWorld.h"

struct Vec3f114D460 {
    f32 x, y, z;
};
struct Quat114D460 {
    f32 w, x, y, z;
};

struct RootXform114D460 {
    Quat114D460 mRotation;      // 0x00
    Vec3f114D460 mTranslation;  // 0x10
};

struct AnimBlock114D460 {
    u8 _00[0x26];
    u8 mFlags;           // 0x26: 1 rotation, 4 translation
    u8 _27[3];
    s16 mXformOffset;    // 0x2A
    u8 _2C[4];
    u32** mPropBits[8];  // 0x30
};

struct StateCtx114D460 {
    u8 _00[0x16];
    u16 mBlockOffset;  // 0x16
};

// a 3x4 matrix (rows), then the scale and a copy of the translation
struct Mtx114D460 {
    f32 m[12];               // 0x00
    Vec3f114D460 mScale;     // 0x30
    Vec3f114D460 mPos;       // 0x3C
};

struct Listener114D460;
struct ListenerNode114D460 {
    u8 _00[0x10];
    ListenerNode114D460* mNext;                // 0x10
    Listener114D460* mObject;                  // 0x18
    void (Listener114D460::*mFunc)(void* arg);  // 0x20
};

struct Owner114D460 {
    u8 _00[0x38];
    Mtx114D460* mMtx;                     // 0x38
    u8 _40[0x178 - 0x40];
    ListenerNode114D460* mListeners;      // 0x178
};

struct Comp114D460 {
    u8 _00[0x20];
    Owner114D460* mOwner;  // 0x20
};

struct PoseTarget114D460 {
    u8 _00[0x18];
    u64 mDirty;                     // 0x18: 0x400 translation, 0x800 rotation added
    u8 _20[4];
    f32 mScale;                     // 0x24
    u8 _28[0x40 - 0x28];
    Quat114D460 mRotation;          // 0x40
    u8 _50[0xB4 - 0x50];
    Vec3f114D460 mTranslationAdd;   // 0xB4
    Vec3f114D460 mRotationAdd;      // 0xC0
};

struct Follower114D460 {
    u8 _00[8];
    u32 mCount;  // 0x08
};

struct Self114D460 {
    u8 _000[0x18];
    Comp114D460* mComp;          // 0x18
    u8 _020[0xF8 - 0x20];
    StateCtx114D460* mState;     // 0xF8
    u32 mTarget;                 // 0x100, handle
    u8 _104[2];
    bool mEnabled;               // 0x106
    u8 mSetPose;                 // 0x107, bit 0
    u8 _108[0x178 - 0x108];
    u32 mNoScaleProp;            // 0x178
    u8 _17C[0x198 - 0x17C];
    Follower114D460* mFollower;  // 0x198
};

struct TimeScale114D460 {
    f32 mScale;
};

extern const f32 kRotationEps114D460 __asm__("g_71013BEF94");  // 0x71013BEF94

void Advance114D460(StateCtx114D460* state, u64 arg, f64 dt) __asm__("Fn_71000EF1E0");
void EnsureRecords114D460(EntityWorld* world) __asm__("Fn_710017316C");
Vec3f114D460 QuatLog114D460(const Quat114D460* q) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
Quat114D460 RotationToQuat114D460(const Mtx114D460* m) __asm__("_Z14RotationToQuatRK8Matrix34");
void SetPose114D460(PoseTarget114D460* self, const Vec3f114D460* pos, const Quat114D460* rot, u32 ownOnly)
    __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");
void UpdateFollower114D460(Follower114D460* self, EntityWorld* world, StateCtx114D460* state, f32 dt)
    __asm__("_Z10Init307414P9Obj307414Phmfff");

#include "util/FastMath.h"

static inline AnimBlock114D460* Block114D460(StateCtx114D460* ctx) {
    return (AnimBlock114D460*)((u8*)ctx + ctx->mBlockOffset);
}

static inline bool NoScale114D460(Self114D460* self) {
    StateCtx114D460* ctx = self->mState;
    u32 index = self->mNoScaleProp;
    if (!ctx || index == 0xFFFFFFFF)
        return false;
    u32** words = Block114D460(ctx)->mPropBits[(index >> 21) & 7];
    if (!words)
        return false;
    return (words[index & 0x3F][((index >> 11) & 0x1F) + 1] >> ((index >> 6) & 0x1F)) & 1;
}

static inline f32 GetTimeScale114D460(EntityWorld* world) {
    TimeScale114D460* t = (TimeScale114D460*)world->mRecords;
    if (!t) {
        EnsureRecords114D460(world);  // cold
        t = (TimeScale114D460*)world->mRecords;  // cold
    }
    return t->mScale;
}

// the matrix times a point (columns weighted and added, the translation last)
static inline Vec3f114D460 MulPoint114D460(const Mtx114D460* m, f32 x, f32 y, f32 z) {
    Vec3f114D460 r;
    r.x = m->m[3] + __builtin_elementwise_fma(m->m[2], z, __builtin_elementwise_fma(m->m[1], y, m->m[0] * x));
    r.y = m->m[7] + __builtin_elementwise_fma(m->m[6], z, __builtin_elementwise_fma(m->m[5], y, m->m[4] * x));
    r.z = m->m[11] + __builtin_elementwise_fma(m->m[10], z, __builtin_elementwise_fma(m->m[9], y, m->m[8] * x));
    return r;
}

// the normalized product q * r
static inline Quat114D460 MulNormalized114D460(const Quat114D460& q, const Quat114D460& r) {
    f32 x0 = r.w * q.x;
    f32 x = __builtin_elementwise_fma(-r.y, q.z, __builtin_elementwise_fma(q.y, r.z, __builtin_elementwise_fma(q.w, r.x, x0)));
    f32 w0 = q.y * r.y;
    f32 w1 = __builtin_elementwise_fma(q.z, r.z, __builtin_elementwise_fma(q.x, r.x, w0));
    f32 w = __builtin_elementwise_fma(q.w, r.w, -w1);
    f32 y0 = r.w * q.y;
    f32 y = __builtin_elementwise_fma(-r.z, q.x, __builtin_elementwise_fma(q.z, r.x, __builtin_elementwise_fma(q.w, r.y, y0)));
    f32 z0 = r.w * q.z;
    f32 z = __builtin_elementwise_fma(-r.x, q.y, __builtin_elementwise_fma(q.x, r.y, __builtin_elementwise_fma(q.w, r.z, z0)));
    f32 l0 = y * y;
    f32 len2 = __builtin_elementwise_fma(w, w, __builtin_elementwise_fma(z, z, __builtin_elementwise_fma(x, x, l0)));
    f32 inv = FastRsqrt(len2);
    return {w * inv, x * inv, y * inv, z * inv};
}

static inline void Notify114D460(Owner114D460* owner) {
    for (ListenerNode114D460* n = owner->mListeners; n;) {
        ListenerNode114D460* next = n->mNext;
        (n->mObject->*n->mFunc)(owner);
        n = next;
    }
}

static inline bool Near114D460(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < __FLT_EPSILON__;
}

void ApplyRootMotion114D460(Self114D460* self, EntityWorld* world, f32 dt) __asm__("_ZN17CharacterRenderer4TickEP12StateContextf");

// 0x710114D460
void ApplyRootMotion114D460(Self114D460* self, EntityWorld* world, f32 dt) {
    if (!self->mState)
        return;
    Advance114D460(self->mState, *(u64*)((u8*)self->mComp->mOwner + 0x90), dt);
    if (self->mEnabled) {
        AnimBlock114D460* block = Block114D460(self->mState);
        u8 flags = block->mFlags;
        s16 off;
        if (flags && (off = block->mXformOffset)) {
            RootXform114D460* xf = (RootXform114D460*)((u8*)block + off);
            PoseTarget114D460* target = nullptr;
            u32 h = self->mTarget;
            if (h != 0xFFFFFFFF) {
                EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
                if (e && e->mHandle == h && (e->mFlags & 0xFE) == 0xDA)
                    target = ((PoseTarget114D460 * (*)(EntityBase*, EntityWorld*))(*(void***)e)[0x90 / 8])(e, world);
            }
            if (target) {
                Owner114D460* owner = self->mComp->mOwner;
                if (!(self->mSetPose & 1)) {
                    if (flags & 1) {
                        Vec3f114D460 v = QuatLog114D460(&xf->mRotation);
                        f32 inv = 1.0f / GetTimeScale114D460(world);
                        f32 vx = v.x * inv;
                        f32 vy = v.y * inv;
                        f32 vz = v.z * inv;
                        Quat114D460 q = target->mRotation;
                        f32 a0 = vy * q.y;
                        f32 a = __builtin_elementwise_fma(q.z, vz, __builtin_elementwise_fma(q.x, vx, a0));
                        f32 b0 = vz * q.y;
                        f32 b = __builtin_elementwise_fma(-vy, q.z, __builtin_elementwise_fma(q.w, vx, b0));
                        f32 c0 = vx * q.z;
                        f32 c = __builtin_elementwise_fma(-vz, q.x, __builtin_elementwise_fma(q.w, vy, c0));
                        f32 d0 = q.x * vy;
                        f32 d = __builtin_elementwise_fma(-vx, q.y, __builtin_elementwise_fma(q.w, vz, d0));
                        f32 rx0 = q.x * a;
                        f32 rx = __builtin_elementwise_fma(q.y, d, __builtin_elementwise_fma(-c, q.z, __builtin_elementwise_fma(b, q.w, rx0)));
                        f32 ry0 = q.y * a;
                        f32 ry = __builtin_elementwise_fma(q.z, b, __builtin_elementwise_fma(-d, q.x, __builtin_elementwise_fma(c, q.w, ry0)));
                        f32 rz0 = q.z * a;
                        f32 rz = __builtin_elementwise_fma(q.x, c, __builtin_elementwise_fma(-b, q.y, __builtin_elementwise_fma(d, q.w, rz0)));
                        f32 eps = kRotationEps114D460;
                        if (!(__builtin_fabsf(rx) < eps) || !(__builtin_fabsf(ry) < eps) ||
                            !(__builtin_fabsf(rz) < eps)) {
                            target->mRotationAdd.x = rx + target->mRotationAdd.x;
                            target->mRotationAdd.y = ry + target->mRotationAdd.y;
                            target->mRotationAdd.z = rz + target->mRotationAdd.z;
                            target->mDirty |= 0x800;
                        }
                    }
                    if (flags & 4) {
                        f32 tx = xf->mTranslation.x;
                        f32 ty = xf->mTranslation.y;
                        f32 tz = xf->mTranslation.z;
                        Mtx114D460* m = owner->mMtx;
                        if (!NoScale114D460(self)) {
                            ty = ty * m->mScale.y;
                            tx = tx * m->mScale.x;
                            tz = tz * m->mScale.z;
                        }
                        f32 x0 = ty * m->m[1];
                        f32 x = __builtin_elementwise_fma(m->m[2], tz, __builtin_elementwise_fma(m->m[0], tx, x0));
                        f32 y0 = ty * m->m[5];
                        f32 y = __builtin_elementwise_fma(m->m[6], tz, __builtin_elementwise_fma(m->m[4], tx, y0));
                        f32 z0 = ty * m->m[9];
                        f32 z = __builtin_elementwise_fma(m->m[10], tz, __builtin_elementwise_fma(m->m[8], tx, z0));
                        f32 s = target->mScale;
                        x = x * s;
                        y = y * s;
                        z = s * z;
                        f32 inv = 1.0f / GetTimeScale114D460(world);
                        x = x * inv;
                        y = y * inv;
                        z = z * inv;
                        if (!(__builtin_fabsf(x) < __FLT_EPSILON__ && __builtin_fabsf(y) < __FLT_EPSILON__ &&
                              __builtin_fabsf(z) < __FLT_EPSILON__)) {
                            target->mTranslationAdd.x = x + target->mTranslationAdd.x;
                            target->mTranslationAdd.y = y + target->mTranslationAdd.y;
                            target->mTranslationAdd.z = z + target->mTranslationAdd.z;
                            target->mDirty |= 0x400;
                        }
                    }
                } else {
                    Mtx114D460* m = owner->mMtx;
                    // the position and the rotation passed on, next to each other on the stack
                    struct {
                        Vec3f114D460 pos;
                        u32 pad;
                        Quat114D460 rot;
                    } pose;
                    Vec3f114D460& pos = pose.pos;
                    pos = {0.0f, 0.0f, 0.0f};
                    if (flags & 4) {
                        f32 tx = xf->mTranslation.x;
                        f32 ty = xf->mTranslation.y;
                        f32 tz = xf->mTranslation.z;
                        if (!NoScale114D460(self)) {
                            ty = ty * m->mScale.y;
                            tx = tx * m->mScale.x;
                            tz = tz * m->mScale.z;
                        }
                        pos = MulPoint114D460(m, tx, ty, tz);
                        if (flags == 4) {
                            pose.rot = RotationToQuat114D460(m);
                            SetPose114D460(target, &pos, &pose.rot, 0);
                            goto follow;
                        }
                    } else {
                        pos = {m->m[3], m->m[7], m->m[11]};
                    }
                    pose.rot = MulNormalized114D460(RotationToQuat114D460(m), xf->mRotation);
                    SetPose114D460(target, &pos, &pose.rot, 0);
                }
            } else {
                Owner114D460* owner = self->mComp->mOwner;
                Mtx114D460* m = owner->mMtx;
                Vec3f114D460 pos;
                if (flags & 4) {
                    f32 tx = xf->mTranslation.x;
                    f32 ty = xf->mTranslation.y;
                    f32 tz = xf->mTranslation.z;
                    if (!NoScale114D460(self)) {
                        ty = ty * m->mScale.y;
                        tx = tx * m->mScale.x;
                        tz = tz * m->mScale.z;
                    }
                    pos = MulPoint114D460(m, tx, ty, tz);
                    if (flags == 4) {
                        if (Near114D460(pos.x, m->mPos.x) && Near114D460(pos.y, m->mPos.y) &&
                            Near114D460(pos.z, m->mPos.z))
                            goto follow;
                        m->m[3] = pos.x;
                        m->m[7] = pos.y;
                        m->m[11] = pos.z;
                        owner->mMtx->mPos = pos;
                        Notify114D460(owner);
                        goto follow;
                    }
                } else {
                    pos = {m->m[3], m->m[7], m->m[11]};
                }
                Quat114D460 q = MulNormalized114D460(RotationToQuat114D460(m), xf->mRotation);
                f32 x2 = q.x + q.x;
                f32 y2 = q.y + q.y;
                f32 z2 = q.z + q.z;
                f32 xx = q.x * x2;
                f32 yy = q.y * y2;
                f32 wx = q.w * x2;
                f32 wy = q.w * y2;
                f32 wz = q.w * z2;
                f32 xy = q.y * x2;
                f32 xz = q.z * x2;
                f32 yz = q.z * y2;
                f32 zz = q.z * z2;
                f32 n[12];
                f32 oneYY = 1.0f - yy;
                n[0] = oneYY - zz;
                n[1] = xy - wz;
                n[2] = xz + wy;
                n[3] = pos.x;
                n[4] = xy + wz;
                f32 oneXX = 1.0f - xx;
                n[5] = oneXX - zz;
                n[6] = yz - wx;
                n[7] = pos.y;
                n[8] = xz - wy;
                n[9] = wx + yz;
                n[10] = oneXX - yy;
                n[11] = pos.z;
                bool same = true;
                for (s32 i = 0; i < 12; i++) {
                    if (!Near114D460(n[i], m->m[i])) {
                        same = false;
                        break;
                    }
                }
                if (!same) {
                    for (s32 i = 0; i < 12; i++)
                        m->m[i] = n[i];
                    owner->mMtx->mPos = pos;
                    Notify114D460(owner);
                }
            }
        }
    }
follow:
    Follower114D460* f = self->mFollower;
    if (f && f->mCount)
        UpdateFollower114D460(f, world, self->mState, dt);
}

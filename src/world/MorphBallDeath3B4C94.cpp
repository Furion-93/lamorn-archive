// build-flags: -fno-builtin-memcpy
// One step of the morph ball's trail and effects; the script UpdateMorphBallDeath and the ball's own update call it.
// The trail shows while the ball rolls straight, another set of effects while it is fast without that; both fade within
// half a second, and what is drawn turns toward the rotation it had when it last rolled straight. How many of four game
// variables are set gives the level of the effects. Something else may put its own trail in place of the ball's.
// Everything moves along with the body the ball stands on. What is proven is in game/MorphBall.h.
// M: register allocation and block order differ (the original unswitches the model loops). equiv
// (tools/synth/MorphBallDeath3B4C94.py with its MP4_EQUIV_ARITY): REAL-EQUAL, 98 % / 98 %; 21 of 24 mutants caught.
#include <arm_neon.h>

#include "game/GameSession.h"
#include "game/MorphBall.h"
#include "util/FastMath.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" f64 acos(f64);
extern "C" f64 sin(f64);

template <class T>
[[gnu::always_inline]] inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 kNoLayers __asm__("g_71013D20EC");          // 0
extern const f32 kMinLengthSquared __asm__("g_71013BE960");  // 1e-28
extern const f32 kCos10 __asm__("g_71013BE54C");             // 0.9848
extern const f32 kSin10 __asm__("g_71013BE4B0");             // 0.1736
extern const f32 kNotTurning __asm__("g_71013BEF94");        // 0.005
extern const f32 kEpsilon __asm__("g_71013BEEAC");           // 1e-5
extern const f32 kNotMoved __asm__("g_71013BEE0C");          // 1e-4

template <class R, class... A>
[[gnu::always_inline]] inline R Call(ListenerNode* n, A... args) {
    void* obj = (u8*)n->mObj + (n->mAdj >> 1);
    u64 fn = n->mFn;
    if (n->mAdj & 1)
        fn = *(u64*)(*(u8**)obj + fn);
    return ((R(*)(void*, A...))fn)(obj, args...);
}

struct TrailOverride {
    void* mPtr;
    bool mFlag;
};

struct ResetContext {
    void* mSelf;
    EntityWorld* mWorld;
};
struct ApplyContext {
    void* mSelf;          // 0x00
    AimVec3* mVelocity;   // 0x08
    OptAimVec3* mDelta;   // 0x10
    f32* mStep;           // 0x18
    AimMatrix* mPose;     // 0x20
    EntityWorld* mWorld;  // 0x28
};
struct NoPlacement {
    u8 _00[0x30];
    bool mHas;  // 0x30
};

void ResetEffects(ResetContext* ctx, void* set, void* desc) __asm__("_Z10Init77438CP9Obj77438CPhS1_");  // 0x710077438C
void UpdateEffectValues(MorphBall* self, EntityWorld* world,
                        AimVec3* velocity) __asm__("Fn_71007C76E0");                    // 0x71007C76E0
void ApplyIsShown(MorphBall* self, EntityWorld* world) __asm__("Fn_71007C7264");        // 0x71007C7264
AimMatrix GetPose(MorphBall* self, EntityWorld* world) __asm__("Fn_7100400778");        // 0x7100400778
AimQuat ToQuat(const AimMatrix* m) __asm__("_Z14RotationToQuatRK8Matrix34");            // 0x7100088B58
void SetEffectColor(void* fx, void* idx, void* value) __asm__("Fn_71004182F8");         // 0x71004182F8
void SetEffectFloat(void* fx, void* idx, f32 value) __asm__("Fn_710011D5C0");           // 0x710011D5C0
void SetEffectInt(void* fx, void* idx, u32 value) __asm__("Fn_7100580C20");             // 0x7100580C20
void SetEffectVec(void* fx, void* idx, void* value) __asm__("Fn_7100350DB4");           // 0x7100350DB4
u32 RunJobs(void* model) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");              // 0x710022F6C0
void FreeRef(void* p) __asm__("Fn_71000FBF14");                                         // 0x71000FBF14
void UpdateEffects(ApplyContext* ctx, void* set, f32 weight) __asm__("Fn_71012340C4");  // 0x71012340C4

void UpdateMorphBallEffects(MorphBall* self, EntityWorld* world, f32 dt) __asm__("fn_71003B4C94");

template <class R, class... A>
[[gnu::always_inline]] inline R VCall(void* obj, u32 off, A... args) {
    return (*(R(**)(void*, A...))(*(u8**)obj + off))(obj, args...);
}

[[gnu::always_inline]] inline EntityBase* FindAliveOfClass(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

// a record of the world's pool (+0x50 of world+0x6F0268) by its handle
[[gnu::always_inline]] inline PhysicsBody* FindBody(u8* pool, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    PhysicsBody* r = ((PhysicsBody**)(pool + 0x10))[h & 0x7FF];
    if (!r || r->mHandle != h)
        return nullptr;
    return r;
}

// the value slot of a model parameter (table +0x120: entries +0x18 of 8 bytes, slot index at +4; values +0x128)
[[gnu::always_inline]] inline u8* ParamSlot(void* mdl, s16 i) {
    u8* t = At<u8*>(mdl, 0x120);
    return At<u8*>(mdl, 0x128) + (At<u32>(At<u8*>(t, 0x18) + i * 8, 4) & 0x7FF) * 4;
}

[[gnu::always_inline]] inline bool CanNormalize(const AimVec3& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kMinLengthSquared);
}
[[gnu::always_inline]] inline AimVec3 SafeNormalized(const AimVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

// a settings key whose state value is set (entries of 20 bytes sorted by key, values of 0x18 bytes)
[[gnu::always_inline]] inline bool IsVariableSet(u8* states, u32 key) {
    if (key == 0x1344B4AA)
        return false;
    u8* data = At<u8*>(states, 0x50);
    u8* end = data + At<s32>(states, 0x48) * 20;
    u8* first = data;
    s64 len = (end - data) / 20;
    while (len > 0) {
        s64 half = len >> 1;
        u8* m = first + half * 20;
        if (At<u32>(m, 0) < key) {
            first = m + 20;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    if (first == end || key < At<u32>(first, 0))
        return false;
    u8* values = At<u8*>(states, 0x60);
    if (!values)
        return false;
    return *(f32*)(values + (first - data) / 20 * 0x18) > 0.0f;
}

[[gnu::always_inline]] inline void SetRotation(AimMatrix* m, const float32x4_t& q) {
    f32 w = vgetq_lane_f32(q, 0), x = vgetq_lane_f32(q, 1), y = vgetq_lane_f32(q, 2), z = vgetq_lane_f32(q, 3);
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x2 * x;
    f32 yy = y2 * y;
    f32 wx = x2 * w;
    f32 wy = y2 * w;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 wz = z2 * w;
    f32 zz = z2 * z;
    m->m[0][0] = 1.0f - yy - zz;
    m->m[0][1] = xy - wz;
    m->m[0][2] = xz + wy;
    m->m[1][0] = xy + wz;
    m->m[1][1] = 1.0f - xx - zz;
    m->m[1][2] = yz - wx;
    m->m[2][0] = xz - wy;
    m->m[2][1] = wx + yz;
    m->m[2][2] = 1.0f - xx - yy;
}

// normalized interpolation from a to b, spherical when they are apart; the short way
[[gnu::always_inline]] inline float32x4_t Slerp(const AimQuat& a, const AimQuat& b, f32 t) {
    f32 dot = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z;
    f32 t0 = 1.0f - t;
    f32 t1 = t;
    if (__builtin_fabsf(dot) < 0.9921875f) {
        f64 d = __builtin_fabsf(dot);
        f64 c = -1.0 - d >= 0.0 ? -1.0 : d;
        f64 clamped = c - 1.0 >= 0.0 ? 1.0 : c;
        f64 omega = acos(clamped);
        f64 s = sin(omega);
        f32 sb = (f32)sin(omega * (f64)t);
        f32 sa = (f32)sin(omega * (f64)t0);
        t0 = (f32)((1.0 / s) * (f64)sa);
        t1 = (f32)((1.0 / s) * (f64)sb);
    }
    t1 = dot >= 0.0f ? t1 : -t1;
    float32x4_t qa = {a.w, a.x, a.y, a.z};
    float32x4_t qb = {b.w, b.x, b.y, b.z};
    float32x4_t v = vmulq_n_f32(qa, t0);
    v = vmlaq_n_f32(v, qb, t1);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(sum);
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    return vmulxq_lane_f32(v, e, 0);
}

// the models of an effect group (+0x30, count +0x28) wait for their jobs, then get the movement
[[gnu::always_inline]] inline void WaitForModels(void* g) {
    for (s32 i = 0, n = At<s32>(g, 0x28); i < n; i++) {
        void* m = **(void***)(At<u8*>(g, 0x30) + 8 * i);
        if (__atomic_load_n(&At<u8>(m, 0x178), __ATOMIC_ACQUIRE) & 1)
            RunJobs(m);
    }
}
[[gnu::always_inline]] inline void MoveModels(void* g, OptAimVec3* delta) {
    WaitForModels(g);
    for (s32 i = 0, n = At<s32>(g, 0x28); i < n; i++) {
        void* m = **(void***)(At<u8*>(g, 0x30) + 8 * i);
        if (delta->mHas)
            VCall<void>(m, 0x120, delta);
        else if (At<bool>(m, 0xAC))
            VCall<void>(m, 0x128);
    }
}

[[gnu::always_inline]] inline f32 Clamp01(f32 v) {
    v = 0.0f - v >= 0.0f ? 0.0f : v;
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

// Whether the ball turns around its own axis, or slides along without turning. Gives its velocity too.
[[gnu::always_inline]] inline bool RollsStraight(MorphBall* self, EntityWorld* world, u8* w, AimVec3* velocity) {
    bool straight = false;
    if (EntityBase* e = FindTypedEntity(world, GetComponent(self->mEntity, kMoverClass2), kMoverClass2)) {
        u8* pool = At<u8*>(w, 0x50);
        if (PhysicsBody* body = pool ? FindBody(pool, e->mLinkHandle) : nullptr) {
            *velocity = body->mVelocity;
            AimVec3 n = body->mSpin;
            f32* up = (f32*)self->mEntity->mPlacement;
            AimVec3 nn = SafeNormalized(n);
            if (__builtin_fabsf(up[0] * nn.x + up[4] * nn.y + up[8] * nn.z) >= kCos10) {
                straight = true;
            } else if (__builtin_fabsf(n.x) < kNotTurning && __builtin_fabsf(n.y) < kNotTurning &&
                       __builtin_fabsf(n.z) < kNotTurning && CanNormalize(*velocity)) {
                AimVec3 ln = SafeNormalized(*velocity);
                straight = __builtin_fabsf(up[0] * ln.x + up[4] * ln.y + up[8] * ln.z) <= kSin10;
            }
        }
    }
    return straight;
}

// A new level gets new effects.
[[gnu::always_inline]] inline void UpdateEffectLevel(MorphBall* self, EntityWorld* world) {
    u8* states = (u8*)GetGameVariables((StateContext*)world);
    MorphBallProps* props = self->mProps;
    s32 lv = IsVariableSet(states, props->mLevels[3].mId)   ? 4
             : IsVariableSet(states, props->mLevels[2].mId) ? 3
             : IsVariableSet(states, props->mLevels[1].mId) ? 2
             : IsVariableSet(states, props->mLevels[0].mId) ? 1
                                                            : 0;
    if (self->mEffectLevel != lv) {
        self->mEffectLevel = lv;
        ResetContext c = {self, world};
        ResetEffects(&c, self->mStraightEffects, props->mStraightEffects);
        ResetEffects(&c, self->mFastEffects, self->mProps->mFastEffects);
    }
}

// Whether the camera's layers show the ball.
[[gnu::always_inline]] inline void UpdateIsShown(MorphBall* self, EntityWorld* world, u8* w) {
    bool on = true;
    if (u8* mask = At<u8*>(At<u8*>(At<u8*>(w, 0x30), 8), 0x190)) {
        u8* r = *(u8**)w;
        const u32* hp = &kParamDefault;
        if (At<s32>(r, 0x94) != 0) {
            u64 i = At<u64>(r, 0x80);
            u64 c = (u64)(s64)At<s32>(r, 0x90);
            hp = At<u32*>(r, 0x78) + (i >= c ? i - c : i);
        }
        const u32* flags = &kNoLayers;
        if (EntityBase* e = FindAliveOfClass(world, *hp, 0x3BBBE401))
            flags = &At<u32>(At<void*>(e, 0x30), 0x18);
        on = (At<u32>(mask, 0x710) & *flags) != 0;
    }
    if (self->mIsShown != on) {
        self->mIsShown = on;
        ApplyIsShown(self, world);
    }
}

// Turns the pose toward the rotation of the last straight roll.
[[gnu::always_inline]] inline void TurnToStraight(MorphBall* self, AimMatrix* pose, bool straight, f32 weight) {
    AimQuat& kept = self->mStraightRotation;
    bool& has = self->mHasStraightRotation;
    if (straight) {
        if (__builtin_fabsf(weight - 1.0f) < kEpsilon) {
            kept = ToQuat(pose);
            if (!has)
                has = true;
        } else if (has) {
            AimQuat q = ToQuat(pose);
            SetRotation(pose, Slerp(kept, q, weight));
        }
    } else if (has) {
        if (__builtin_fabsf(weight) < kEpsilon) {
            has = false;
        } else {
            AimQuat q = ToQuat(pose);
            SetRotation(pose, Slerp(q, kept, weight));
        }
    }
}

// How far the body below the ball has moved since the last step.
[[gnu::always_inline]] inline OptAimVec3 GetGroundMovement(MorphBall* self, EntityWorld* world, u8* w) {
    OptAimVec3 delta;
    delta.mHas = false;
    if (EntityBase* e = FindTypedEntity(world, GetComponent(self->mEntity, kMoverClass2), kMoverClass2)) {
        u8* pool = At<u8*>(w, 0x50);
        if (PhysicsBody* body = pool ? FindBody(pool, e->mLinkHandle) : nullptr) {
            OptAimVec3& prev = self->mGroundPos;
            u32 ph = body->mGround;
            PhysicsBody* ground = FindBody(pool, ph);
            if (!ground) {
                prev.mHas = false;
                self->mGround = 0xFFFFFFFF;
            } else {
                AimVec3 p = {(f32)(ground->mPos[0] - ground->mOrigin[0]), (f32)(ground->mPos[1] - ground->mOrigin[1]),
                             (f32)(ground->mPos[2] - ground->mOrigin[2])};
                if (prev.mHas && self->mGround == ph) {
                    AimVec3 q = prev.mValue;
                    if (!(__builtin_fabsf(p.x - q.x) < kNotMoved && __builtin_fabsf(p.y - q.y) < kNotMoved &&
                          __builtin_fabsf(p.z - q.z) < kNotMoved)) {
                        delta.mValue = {p.x - q.x, p.y - q.y, p.z - q.z};
                        if (!delta.mHas)
                            delta.mHas = true;
                        prev.mValue = p;
                    }
                } else {
                    prev.mValue = p;
                    if (!prev.mHas)
                        prev.mHas = true;
                    self->mGround = body->mGround;
                }
            }
        }
    }
    return delta;
}

// Stops early when the effect loses its parameters.
[[gnu::always_inline]] inline void SetEffectParams(MorphBall* self, void* mdl) {
    do {
#define SET_PARAM(idx, T, val)                              \
    if (self->mEffectParams.idx != -1) {                    \
        *(T*)ParamSlot(mdl, self->mEffectParams.idx) = val; \
        if (!At<void*>(mdl, 0x120))                         \
            break;                                          \
    }
        SET_PARAM(mColor, AimVec4, self->mEffectValues.mColor)
        SET_PARAM(mUnk2, f32, self->mEffectValues.mUnk10[0])
        SET_PARAM(mUnk4, f32, self->mEffectValues.mUnk10[1])
        SET_PARAM(mUnk6, f32, self->mEffectValues.mUnk10[2])
        SET_PARAM(mUnk8, f32, self->mEffectValues.mUnk10[3])
        SET_PARAM(mUnkA, f32, self->mEffectValues.mUnk10[4])
        SET_PARAM(mUnkC, f32, self->mEffectValues.mUnk10[5])
        SET_PARAM(mUnkE, u32, self->mEffectValues.mUnk28[0])
        SET_PARAM(mUnk10, u32, self->mEffectValues.mUnk28[1])
        if (self->mEffectParams.mPos != -1)
            *(AimVec3*)ParamSlot(mdl, self->mEffectParams.mPos) = self->mEffectValues.mPos;
#undef SET_PARAM
    } while (0);
}

[[gnu::always_inline]] inline void SetTrailParams(MorphBall* self, void* fx) {
    SetEffectColor(fx, &self->mTrailParams.mColor, &self->mTrailValues.mColor);
    SetEffectFloat(fx, &self->mTrailParams.mUnk2, self->mTrailValues.mUnk10[0]);
    SetEffectFloat(fx, &self->mTrailParams.mUnk4, self->mTrailValues.mUnk10[1]);
    SetEffectFloat(fx, &self->mTrailParams.mUnk6, self->mTrailValues.mUnk10[2]);
    SetEffectFloat(fx, &self->mTrailParams.mUnk8, self->mTrailValues.mUnk10[3]);
    SetEffectFloat(fx, &self->mTrailParams.mUnkA, self->mTrailValues.mUnk10[4]);
    SetEffectFloat(fx, &self->mTrailParams.mUnkC, self->mTrailValues.mUnk10[5]);
    SetEffectInt(fx, &self->mTrailParams.mUnkE, self->mTrailValues.mUnk28[0]);
    SetEffectInt(fx, &self->mTrailParams.mUnk10, self->mTrailValues.mUnk28[1]);
    SetEffectVec(fx, &self->mTrailParams.mPos, &self->mTrailValues.mPos);
}

// The trail that replaces the own one fades in while the last listener wants it, then out.
[[gnu::always_inline]] inline void UpdateTrailOverride(MorphBall* self, EntityWorld* world, u8* w, void* fx2,
                                                       bool wanted, f32 step) {
    bool& shown = self->mIsTrailOverridden;
    if (!wanted) {
        if (shown) {
            f32 v = self->mTrailOverrideTime - step;
            v = 0.0f - v >= 0.0f ? 0.0f : v;
            self->mTrailOverrideTime = v;
            if (__builtin_fabsf(v) < kEpsilon) {
                shown = false;
                if (fx2)
                    VCall<void>(fx2, 0x30, 2);
            }
        }
    } else {
        if (!shown) {
            self->mTrailOverrideTime = 0.0f;
            shown = true;
            if (fx2) {
                void* ref = At<void*>(*(u8**)w, 0x820);
                if (ref)
                    __atomic_add_fetch(&At<s32>(ref, 0x30), 1, __ATOMIC_SEQ_CST);
                NoPlacement none;
                none.mHas = false;
                VCall<void>(fx2, 0x28, self->mEntity, world, 1, &ref, 1, 0, &none);
                if (ref && __atomic_sub_fetch(&At<s32>(ref, 0x30), 1, __ATOMIC_SEQ_CST) <= 0)
                    FreeRef(ref);
            }
        }
        f32 v = step + self->mTrailOverrideTime;
        self->mTrailOverrideTime = v - MorphBall::kFadeTime >= 0.0f ? MorphBall::kFadeTime : v;
    }
}

// 0x71003B4C94
void UpdateMorphBallEffects(MorphBall* self, EntityWorld* world, f32 dt) {
    u8* w = (u8*)world + 0x6F0268;
    f32 step = dt;
    if (!self->mUsesOwnTime)
        step = At<f32>(At<u8*>(w, 0x78), 4);
    AimVec3 velocity = {0.0f, 0.0f, 0.0f};
    bool straight = RollsStraight(self, world, w, &velocity);
    UpdateEffectLevel(self, world);
    UpdateEffectValues(self, world, &velocity);
    for (ListenerNode* n = self->mBeforeUpdate; n;) {
        ListenerNode* next = n->mNext;
        Call<void>(n, world, step);
        n = next;
    }
    UpdateIsShown(self, world, w);
    AimMatrix pose = GetPose(self, world);
    AimMatrix ownPose;
    memcpy(&ownPose, &pose, sizeof(ownPose));
    // the fades
    bool showsTrail = false;
    f32 straightTime;
    if (straight) {
        bool any = self->mShowsTrail;
        if (!any) {
            for (ListenerNode* n = self->mAllowsTrail; n;) {
                ListenerNode* next = n->mNext;
                if (Call<u32>(n, world) & 1) {
                    any = true;
                    break;
                }
                n = next;
            }
        }
        if (any) {
            f32 v = step + self->mStraightTime;
            straightTime = v - MorphBall::kFadeTime >= 0.0f ? MorphBall::kFadeTime : v;
            self->mStraightTime = straightTime;
            showsTrail = true;
        }
    }
    f32 fastTime;
    if (showsTrail) {
        f32 v = self->mFastTime - step;
        fastTime = 0.0f - v >= 0.0f ? 0.0f : v;
    } else {
        f32 v = self->mStraightTime - step;
        v = 0.0f - v >= 0.0f ? 0.0f : v;
        straightTime = v - MorphBall::kFadeTime >= 0.0f ? MorphBall::kFadeTime : v;
        self->mStraightTime = straightTime;
        AimVec3 l = velocity;
        f32 len = FastSqrt(l.y * l.y + l.x * l.x + l.z * l.z);
        if (len >= self->mProps->mFastSpeed) {
            fastTime = step + self->mFastTime;
        } else {
            f32 v2 = self->mFastTime - step;
            fastTime = 0.0f - v2 >= 0.0f ? 0.0f : v2;
        }
    }
    fastTime = fastTime - MorphBall::kFadeTime >= 0.0f ? MorphBall::kFadeTime : fastTime;
    self->mFastTime = fastTime;
    f32 trailWeight = Clamp01(straightTime + straightTime);
    f32 fastWeight = Clamp01(fastTime + fastTime);
    TurnToStraight(self, &pose, showsTrail, trailWeight);
    OptAimVec3 movement = GetGroundMovement(self, world, w);
    // the model and its parameters
    if (void* effect = self->mEffect) {
        if (At<void*>(effect, 0x120))
            SetEffectParams(self, effect);
        effect = self->mEffect;
        if (movement.mHas)
            VCall<void>(effect, 0x120, &movement);
        else if (At<bool>(effect, 0xAC))
            VCall<void>(effect, 0x128);
        AimVec3 t = {ownPose.m[0][3], ownPose.m[1][3], ownPose.m[2][3]};
        VCall<void>(self->mEffect, 0x100, &t);
        VCall<void>(self->mEffect, 0x30, (f64)step, 1);
    }
    // the effect a listener chain returns: shown while the chain says so, faded out after
    TrailOverride last = {nullptr, false};
    if (ListenerNode* n = self->mTrailOverrides) {
        for (; n->mNext; n = n->mNext)
            Call<TrailOverride>(n, world);
        last = Call<TrailOverride>(n, world);
    }
    void* otherTrail = last.mPtr;
    bool& shown = self->mIsTrailOverridden;
    UpdateTrailOverride(self, world, w, otherTrail, last.mFlag, step);
    f32 overrideWeight = Clamp01(self->mTrailOverrideTime + self->mTrailOverrideTime);
    f32 ownWeight = shown ? 1.0f - overrideWeight : 1.0f;
    if (void* trail = self->mTrail) {
        self->mTrailValues.mColor.w = trailWeight * ownWeight;
        SetTrailParams(self, trail);
        MoveModels(self->mTrail, &movement);
        VCall<void>(self->mTrail, 0x20, step, &ownPose, world, 1);
    }
    if (shown && otherTrail) {
        MoveModels(otherTrail, &movement);
        At<f32>(otherTrail, 0x108) = 1.0f;
        At<f32>(otherTrail, 0x10C) = 1.0f;
        At<f32>(otherTrail, 0x110) = 1.0f;
        At<f32>(otherTrail, 0x114) = overrideWeight;
        VCall<void>(otherTrail, 0x20, dt, &pose, world, 1);
    }
    {
        ApplyContext c = {self, &velocity, &movement, &step, &pose, world};
        UpdateEffects(&c, self->mStraightEffects, trailWeight * ownWeight);
        UpdateEffects(&c, self->mFastEffects, fastWeight * ownWeight);
    }
    for (ListenerNode* n = self->mAfterUpdate; n;) {
        ListenerNode* next = n->mNext;
        Call<void>(n, world, step);
        n = next;
    }
}

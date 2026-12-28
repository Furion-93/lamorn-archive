// build-flags: -fno-builtin-memcpy
// One step of the morph ball's trail and effects; the script UpdateMorphBallDeath and the ball's own update call it.
// The trail shows while the ball rolls straight, another set of effects while it is fast without that; both fade within
// half a second, and what is drawn turns toward the rotation it had when it last rolled straight. How many of four game
// variables are set gives the level of the effects. Something else may put its own trail in place of the ball's.
// Everything moves along with the body the ball stands on. What is proven is in game/MorphBall.h.
// M: register allocation and block order differ (the original unswitches the model loops). equiv
// (tools/synth/MorphBallDeath3B4C94.py with its MP4_EQUIV_ARITY): REAL-EQUAL, 98 % / 98 %; 21 of 24 mutants caught.
#include <arm_neon.h>

#include "camera/View.h"
#include "game/ComponentTypes.h"
#include "game/GameVariables.h"
#include "game/MorphBall.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "util/FastMath.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" f64 acos(f64);
extern "C" f64 sin(f64);

extern const u32 kNoLayers __asm__("g_71013D20EC");          // 0
extern const f32 kCos10 __asm__("g_71013BE54C");             // 0.9848
extern const f32 kSin10 __asm__("g_71013BE4B0");             // 0.1736
extern const f32 kNotTurning __asm__("g_71013BEF94");        // 0.005
extern const f32 kNotMoved __asm__("g_71013BEE0C");          // 1e-4

template <class R, class... A>
[[gnu::always_inline]] inline R Call(ListenerNode* n, A... args) {
    void* obj = (u8*)n->mObj + (n->mAdj >> 1);
    u64 fn = n->mFn;
    if (n->mAdj & 1)
        fn = *(u64*)(*(u8**)obj + fn);
    return ((R(*)(void*, A...))fn)(obj, args...);
}

// the trail that a listener wants to show instead of the own one
struct TrailOverride {
    EffectGroup* mTrail;
    bool mIsWanted;
};

// the characters that were the player's one after the other, and what else belongs to the player
struct Character : EntityBase {
    enum : u32 { kType = kTypePlayerCharacter };
};
struct CharacterProps {
    u8 _00[0x18];
    u32 mLayers;  // 0x18, a bit for each layer it is on
};
struct EffectAsset {
    u8 _00[0x30];
    s32 mRefCount;  // 0x30
};
struct PlayerComponent {
    [[gnu::always_inline]] const u32* GetCharacter() const {
        if (mCharacterCount == 0)
            return &kParamDefault;
        u64 capacity = (u64)(s64)mCharacterCapacity;
        return mCharacters + (mCharacterIndex >= capacity ? mCharacterIndex - capacity : mCharacterIndex);
    }

    u8 _000[0x78];
    u32* mCharacters;          // 0x078, handles in a ring
    u64 mCharacterIndex;       // 0x080, of the current one
    u8 _088[8];
    s32 mCharacterCapacity;    // 0x090
    s32 mCharacterCount;       // 0x094
    u8 _098[0x820 - 0x98];
    EffectAsset* mTrailAsset;  // 0x820
};
OFFSET_ASSERT(PlayerComponent, mTrailAsset, 0x820);

struct ResetContext {
    void* mSelf;
    EntityWorld* mWorld;
};
struct ApplyContext {
    void* mSelf;          // 0x00
    Vec3* mVelocity;      // 0x08
    OptAimVec3* mDelta;   // 0x10
    f32* mStep;           // 0x18
    Matrix34* mPose;      // 0x20
    EntityWorld* mWorld;  // 0x28
};
void ResetEffects(ResetContext* ctx, void* set, void* desc) __asm__("_Z10Init77438CP9Obj77438CPhS1_");  // 0x710077438C
void UpdateEffectValues(MorphBall* self, EntityWorld* world,
                        Vec3* velocity) __asm__("Fn_71007C76E0");                    // 0x71007C76E0
void ApplyIsShown(MorphBall* self, EntityWorld* world) __asm__("Fn_71007C7264");        // 0x71007C7264
Matrix34 GetPose(MorphBall* self, EntityWorld* world) __asm__("Fn_7100400778");        // 0x7100400778
Quat RotationToQuat(const Matrix34* m) __asm__("_Z14RotationToQuatRK8Matrix34");     // 0x7100088B58
void SetEffectColor(EffectGroup* effect, s16* param, Vec4* value) __asm__("Fn_71004182F8");  // 0x71004182F8
void SetEffectFloat(EffectGroup* effect, s16* param, f32 value) __asm__("Fn_710011D5C0");  // 0x710011D5C0
void SetEffectInt(EffectGroup* effect, s16* param, u32 value) __asm__("Fn_7100580C20");  // 0x7100580C20
void SetEffectVec(EffectGroup* effect, s16* param, Vec3* value) __asm__("Fn_7100350DB4");  // 0x7100350DB4
u32 RunJobsOf(EffectModel* model) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");  // 0x710022F6C0
void FreeGameMemory(EffectAsset* asset) __asm__("Fn_71000FBF14");                    // 0x71000FBF14
void UpdateEffects(ApplyContext* ctx, void* set, f32 weight) __asm__("Fn_71012340C4");  // 0x71012340C4

void UpdateMorphBallEffects(MorphBall* self, EntityWorld* world, f32 dt) __asm__("fn_71003B4C94");

[[gnu::always_inline]] inline EntityBase* FindAliveOfClass(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

[[gnu::always_inline]] inline void SetRotation(Matrix34* m, const float32x4_t& q) {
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
[[gnu::always_inline]] inline float32x4_t Slerp(const Quat& a, const Quat& b, f32 t) {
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

// the models of an effect wait for their jobs, then get the movement
[[gnu::always_inline]] inline void WaitForModels(EffectGroup* effect) {
    for (s32 i = 0, n = effect->mModelCount; i < n; i++) {
        EffectModel* model = effect->mModels[i]->mModel;
        if (__atomic_load_n(&model->mJobFlags, __ATOMIC_ACQUIRE) & EffectModel::kHasJobs)
            RunJobsOf(model);
    }
}
[[gnu::always_inline]] inline void MoveModels(EffectGroup* effect, OptAimVec3* movement) {
    WaitForModels(effect);
    for (s32 i = 0, n = effect->mModelCount; i < n; i++)
        effect->mModels[i]->mModel->SetMovement(movement);
}

// Whether the ball turns around its own axis, or slides along without turning. Gives its velocity too.
[[gnu::always_inline]] inline bool RollsStraight(MorphBall* self, EntityWorld* world, Vec3* velocity) {
    bool straight = false;
    if (EntityBase* e = FindTypedEntity(world, GetComponent(self->mEntity, kTypeCharacterPhysics),
                                            kTypeCharacterPhysics)) {
        phys::World* physics = world->GetPhysics();
        if (phys::Body* body = physics ? physics->Find(e->mLinkHandle) : nullptr) {
            *velocity = (const Vec3&)body->mNow.mVelocity;
            Vec3 n = (const Vec3&)body->mNow.mSpin;
            f32* up = (f32*)self->mEntity->mPlacement;
            Vec3 nn = vec::SafeNormalized(n);
            if (__builtin_fabsf(up[0] * nn.x + up[4] * nn.y + up[8] * nn.z) >= kCos10) {
                straight = true;
            } else if (__builtin_fabsf(n.x) < kNotTurning && __builtin_fabsf(n.y) < kNotTurning &&
                       __builtin_fabsf(n.z) < kNotTurning && CanNormalize(*velocity)) {
                Vec3 ln = vec::SafeNormalized(*velocity);
                straight = __builtin_fabsf(up[0] * ln.x + up[4] * ln.y + up[8] * ln.z) <= kSin10;
            }
        }
    }
    return straight;
}

// A new level gets new effects.
[[gnu::always_inline]] inline void UpdateEffectLevel(MorphBall* self, EntityWorld* world) {
    const GameVariableTable* variables = GetGameVariables((StateContext*)world);
    MorphBallProps* props = self->mProps;
    s32 level = variables->IsSetInline(props->mLevels[3])   ? 4
                : variables->IsSetInline(props->mLevels[2]) ? 3
                : variables->IsSetInline(props->mLevels[1]) ? 2
                : variables->IsSetInline(props->mLevels[0]) ? 1
                                                            : 0;
    if (self->mEffectLevel != level) {
        self->mEffectLevel = level;
        ResetContext c = {self, world};
        ResetEffects(&c, self->mStraightEffects, props->mStraightEffects);
        ResetEffects(&c, self->mFastEffects, self->mProps->mFastEffects);
    }
}

// Whether the camera's layers show the ball.
[[gnu::always_inline]] inline void UpdateIsShown(MorphBall* self, EntityWorld* world) {
    bool isShown = true;
    if (const CameraLink* camera = MainViewOf(world)->mDirector->mCinematicCamera) {
        const u32* character = ((PlayerComponent*)world->mPlayer)->GetCharacter();
        const u32* layers = &kNoLayers;
        if (EntityBase* e = FindAliveOfClass(world, *character, Character::kType))
            layers = &((CharacterProps*)e->mProps)->mLayers;
        isShown = (camera->mVisibleLayers & *layers) != 0;
    }
    if (self->mIsShown != isShown) {
        self->mIsShown = isShown;
        ApplyIsShown(self, world);
    }
}

// Turns the pose toward the rotation of the last straight roll.
[[gnu::always_inline]] inline void TurnToStraight(MorphBall* self, Matrix34* pose, bool straight, f32 weight) {
    Quat& kept = self->mStraightRotation;
    bool& has = self->mHasStraightRotation;
    if (straight) {
        if (__builtin_fabsf(weight - 1.0f) < kEpsilon) {
            kept = RotationToQuat(pose);
            if (!has)
                has = true;
        } else if (has) {
            Quat q = RotationToQuat(pose);
            SetRotation(pose, Slerp(kept, q, weight));
        }
    } else if (has) {
        if (__builtin_fabsf(weight) < kEpsilon) {
            has = false;
        } else {
            Quat q = RotationToQuat(pose);
            SetRotation(pose, Slerp(q, kept, weight));
        }
    }
}

// How far the body below the ball has moved since the last step.
[[gnu::always_inline]] inline OptAimVec3 GetGroundMovement(MorphBall* self, EntityWorld* world) {
    OptAimVec3 delta;
    delta.mHas = false;
    if (EntityBase* e = FindTypedEntity(world, GetComponent(self->mEntity, kTypeCharacterPhysics),
                                            kTypeCharacterPhysics)) {
        phys::World* physics = world->GetPhysics();
        if (phys::Body* body = physics ? physics->Find(e->mLinkHandle) : nullptr) {
            OptAimVec3& prev = self->mGroundPos;
            u32 ph = body->mNow.mGround;
            phys::Body* ground = physics->Find(ph);
            if (!ground) {
                prev.mHas = false;
                self->mGround = 0xFFFFFFFF;
            } else {
                phys::Vec3 now = ground->mNow.LocalPos();
                Vec3 p = {now.x, now.y, now.z};
                if (prev.mHas && self->mGround == ph) {
                    Vec3 q = prev.mValue;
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
                    self->mGround = body->mNow.mGround;
                }
            }
        }
    }
    return delta;
}

// Stops early when the effect loses its parameters.
[[gnu::always_inline]] inline void SetEffectParams(MorphBall* self, EffectModel* effect) {
    const MorphBall::EffectParams& params = self->mEffectParams;
    const MorphBall::EffectValues& values = self->mEffectValues;
    // false when there are no more parameters
    auto set = [&](const s16& param, const auto& value) __attribute__((always_inline)) {
        if (param == -1)
            return true;
        *(__decltype(value + 0)*)effect->GetParam(param) = value;
        return effect->mParamLayout != nullptr;
    };
    if (params.mColor != -1) {
        *(Vec4*)effect->GetParam(params.mColor) = values.mColor;
        if (!effect->mParamLayout)
            return;
    }
    if (set(params.mUnk2, values.mUnk10[0]) && set(params.mUnk4, values.mUnk10[1]) &&
        set(params.mUnk6, values.mUnk10[2]) && set(params.mUnk8, values.mUnk10[3]) &&
        set(params.mUnkA, values.mUnk10[4]) && set(params.mUnkC, values.mUnk10[5]) &&
        set(params.mUnkE, values.mUnk28[0]) && set(params.mUnk10, values.mUnk28[1]) && params.mPos != -1)
        *(Vec3*)effect->GetParam(params.mPos) = values.mPos;
}

[[gnu::always_inline]] inline void SetTrailParams(MorphBall* self, EffectGroup* trail) {
    MorphBall::EffectParams& params = self->mTrailParams;
    MorphBall::EffectValues& values = self->mTrailValues;
    SetEffectColor(trail, &params.mColor, &values.mColor);
    SetEffectFloat(trail, &params.mUnk2, values.mUnk10[0]);
    SetEffectFloat(trail, &params.mUnk4, values.mUnk10[1]);
    SetEffectFloat(trail, &params.mUnk6, values.mUnk10[2]);
    SetEffectFloat(trail, &params.mUnk8, values.mUnk10[3]);
    SetEffectFloat(trail, &params.mUnkA, values.mUnk10[4]);
    SetEffectFloat(trail, &params.mUnkC, values.mUnk10[5]);
    SetEffectInt(trail, &params.mUnkE, values.mUnk28[0]);
    SetEffectInt(trail, &params.mUnk10, values.mUnk28[1]);
    SetEffectVec(trail, &params.mPos, &values.mPos);
}

// The trail that replaces the own one fades in while the last listener wants it, then out.
[[gnu::always_inline]] inline void UpdateTrailOverride(MorphBall* self, EntityWorld* world,
                                                       const TrailOverride& other, f32 step) {
    bool& shown = self->mIsTrailOverridden;
    EffectGroup* trail = other.mTrail;
    if (!other.mIsWanted) {
        if (shown) {
            f32 time = self->mTrailOverrideTime - step;
            time = 0.0f - time >= 0.0f ? 0.0f : time;
            self->mTrailOverrideTime = time;
            if (__builtin_fabsf(time) < kEpsilon) {
                shown = false;
                if (trail)
                    trail->mVtable->Stop(trail, 2);
            }
        }
    } else {
        if (!shown) {
            self->mTrailOverrideTime = 0.0f;
            shown = true;
            if (trail) {
                EffectAsset* asset = ((PlayerComponent*)world->mPlayer)->mTrailAsset;
                if (asset)
                    __atomic_add_fetch(&asset->mRefCount, 1, __ATOMIC_SEQ_CST);
                NoPlacement none;
                none.mHas = false;
                trail->mVtable->Start(trail, self->mEntity, world, 1, &asset, 1, 0, &none);
                if (asset && __atomic_sub_fetch(&asset->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    FreeGameMemory(asset);
            }
        }
        f32 time = step + self->mTrailOverrideTime;
        self->mTrailOverrideTime = time - MorphBall::kFadeTime >= 0.0f ? MorphBall::kFadeTime : time;
    }
}

// 0x71003B4C94
void UpdateMorphBallEffects(MorphBall* self, EntityWorld* world, f32 dt) {
    f32 step = dt;
    if (!self->mUsesOwnTime)
        step = world->mClock->mStep;
    Vec3 velocity = {0.0f, 0.0f, 0.0f};
    bool straight = RollsStraight(self, world, &velocity);
    UpdateEffectLevel(self, world);
    UpdateEffectValues(self, world, &velocity);
    for (ListenerNode* n = self->mBeforeUpdate; n;) {
        ListenerNode* next = n->mNext;
        Call<void>(n, world, step);
        n = next;
    }
    UpdateIsShown(self, world);
    Matrix34 pose = GetPose(self, world);
    Matrix34 ownPose;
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
        Vec3 l = velocity;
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
    f32 trailWeight = vec::Clamp01(straightTime + straightTime);
    f32 fastWeight = vec::Clamp01(fastTime + fastTime);
    TurnToStraight(self, &pose, showsTrail, trailWeight);
    OptAimVec3 movement = GetGroundMovement(self, world);
    // the model and its parameters
    if (EffectModel* effect = self->mEffect) {
        if (effect->mParamLayout)
            SetEffectParams(self, effect);
        effect = self->mEffect;
        effect->SetMovement(&movement);
        Vec3 pos = {ownPose.m[0][3], ownPose.m[1][3], ownPose.m[2][3]};
        self->mEffect->mVtable->SetPosition(self->mEffect, &pos);
        self->mEffect->mVtable->Update(self->mEffect, (f64)step, 1);
    }
    // the trail that the last listener returns: shown while it wants that, faded out after
    TrailOverride other = {nullptr, false};
    if (ListenerNode* n = self->mTrailOverrides) {
        for (; n->mNext; n = n->mNext)
            Call<TrailOverride>(n, world);
        other = Call<TrailOverride>(n, world);
    }
    EffectGroup* otherTrail = other.mTrail;
    bool& shown = self->mIsTrailOverridden;
    UpdateTrailOverride(self, world, other, step);
    f32 overrideWeight = vec::Clamp01(self->mTrailOverrideTime + self->mTrailOverrideTime);
    f32 ownWeight = shown ? 1.0f - overrideWeight : 1.0f;
    if (EffectGroup* trail = self->mTrail) {
        self->mTrailValues.mColor.w = trailWeight * ownWeight;
        SetTrailParams(self, trail);
        MoveModels(self->mTrail, &movement);
        self->mTrail->mVtable->Update(self->mTrail, step, &ownPose, world, 1);
    }
    if (shown && otherTrail) {
        MoveModels(otherTrail, &movement);
        otherTrail->mColor[0] = 1.0f;
        otherTrail->mColor[1] = 1.0f;
        otherTrail->mColor[2] = 1.0f;
        otherTrail->mColor[3] = overrideWeight;
        otherTrail->mVtable->Update(otherTrail, dt, &pose, world, 1);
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

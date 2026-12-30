// CharacterRenderer::Tick: advances the animations of a character and moves its entity as far as they have moved the
// root of the pose (see AnimDeltas285230.cpp). With a body in the physics (mMover) the rotation, as a rotation
// vector turned by the body, and the movement, through the entity's matrix, are added to its turn and its push; with
// mSetsPose it gets the new pose at once. Without a body the entity's matrix itself is changed and its listeners
// are told. The movement is scaled like the entity unless the character's flag mNoScaleProp is set. Last the followers
// are brought up to date.
// Names are guesses.
// Status M: register choice and block order differ (the matrix products are scalar here). Hand-made states
// (tools/synth/ApplyRootMotion114D460.py, equiv --real --no-step-in --native 0x7100088B58,0x7100B376D8): no
// difference, 99 % covered; only a weak note on a saved register past the quaternion passed to SetPose;
// wrong flags, products, signs, matrix entries and stores are caught (DIFFERENT).
#include "game/EntityWorld.h"
#include "game/MovableEntity.h"
#include "math/Near.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"
#include "ui/CharacterRenderer.h"
#include "util/AtOffset.h"
#include "util/FastMath.h"
#include "util/VirtualSlots.h"

struct RootMotion {
    Quat mRotation;  // 0x00
    Vec3 mMovement;  // 0x10
};

extern const f32 kMinTurn __asm__("g_71013BEF94");  // 0x71013BEF94

void AdvanceCharacter(AnimatedCharacter* character, struct AiRoom* room, f64 dt) __asm__("Fn_71000EF1E0");
Vec3 QuatLog(const Quat* q) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
Quat RotationToQuat(const Matrix34& m) __asm__("_Z14RotationToQuatRK8Matrix34");
void TickFollowers(Followers* followers, StateContext* ctx, AnimatedCharacter* character,
                   f32 dt) __asm__("_Z10Init307414P9Obj307414Phmfff");

static inline bool MovesUnscaled(const CharacterRenderer* renderer) {
    const AnimatedCharacter* character = renderer->mCharacter;
    u32 flag = renderer->mNoScaleProp;
    if (!character || flag == PoseValue::kNowhere)
        return false;
    return AtOffset<const AnimatedCharacter::Pose>(character, character->mPose)->GetFlag(flag);
}

// the movement of the root in the scale of the entity
[[gnu::always_inline]] static inline Vec3 GetMovement(const CharacterRenderer* renderer, const RootMotion* root,
                                                      const EntityPlace* placement) {
    f32 x = root->mMovement.x;
    f32 y = root->mMovement.y;
    f32 z = root->mMovement.z;
    if (!MovesUnscaled(renderer)) {
        y = y * placement->mScale.y;
        x = x * placement->mScale.x;
        z = z * placement->mScale.z;
    }
    return {x, y, z};
}

static inline f32 GetFrameTime(EntityWorld* world) {
    phys::World* physics = world->GetPhysics();
    if (!physics) {
        CreatePhysics(world);           // cold
        physics = world->GetPhysics();  // cold
    }
    return physics->mStepTime;
}

#define FMA __builtin_elementwise_fma

// the matrix times a point (columns weighted and added, the translation last)
static inline Vec3 MulPoint(const Matrix34& p, const Vec3& v) {
    Vec3 r;
    r.x = p.m[0][3] + FMA(p.m[0][2], v.z, FMA(p.m[0][1], v.y, p.m[0][0] * v.x));
    r.y = p.m[1][3] + FMA(p.m[1][2], v.z, FMA(p.m[1][1], v.y, p.m[1][0] * v.x));
    r.z = p.m[2][3] + FMA(p.m[2][2], v.z, FMA(p.m[2][1], v.y, p.m[2][0] * v.x));
    return r;
}

// the same without the translation
[[gnu::always_inline]] static inline Vec3 MulVector(const Matrix34& p, const Vec3& v) {
    f32 x = v.y * p.m[0][1];
    f32 y = v.y * p.m[1][1];
    f32 z = v.y * p.m[2][1];
    return {FMA(p.m[0][2], v.z, FMA(p.m[0][0], v.x, x)), FMA(p.m[1][2], v.z, FMA(p.m[1][0], v.x, y)),
            FMA(p.m[2][2], v.z, FMA(p.m[2][0], v.x, z))};
}

// q * v * conj(q)
[[gnu::always_inline]] static inline Vec3 Rotate(const Quat& q, const Vec3& v) {
    f32 tw = v.y * q.y;
    tw = FMA(q.z, v.z, FMA(q.x, v.x, tw));
    f32 tx = v.z * q.y;
    tx = FMA(-v.y, q.z, FMA(q.w, v.x, tx));
    f32 ty = v.x * q.z;
    ty = FMA(-v.z, q.x, FMA(q.w, v.y, ty));
    f32 tz = q.x * v.y;
    tz = FMA(-v.x, q.y, FMA(q.w, v.z, tz));
    f32 x = q.x * tw;
    f32 y = q.y * tw;
    f32 z = q.z * tw;
    return {FMA(q.y, tz, FMA(-ty, q.z, FMA(tx, q.w, x))), FMA(q.z, tx, FMA(-tz, q.x, FMA(ty, q.w, y))),
            FMA(q.x, ty, FMA(-tx, q.y, FMA(tz, q.w, z)))};
}

// the normalized product q * r
static inline Quat MulNormalized(const Quat& q, const Quat& r) {
    f32 x = r.w * q.x;
    x = FMA(-r.y, q.z, FMA(q.y, r.z, FMA(q.w, r.x, x)));
    f32 w = q.y * r.y;
    w = FMA(q.w, r.w, -FMA(q.z, r.z, FMA(q.x, r.x, w)));
    f32 y = r.w * q.y;
    y = FMA(-r.z, q.x, FMA(q.z, r.x, FMA(q.w, r.y, y)));
    f32 z = r.w * q.z;
    z = FMA(-r.x, q.y, FMA(q.x, r.y, FMA(q.w, r.z, z)));
    f32 squares = y * y;
    f32 inv = FastRsqrt(FMA(w, w, FMA(z, z, FMA(x, x, squares))));
    return {w * inv, x * inv, y * inv, z * inv};
}

// an entity that has a body in the physics
struct MovedEntity : VirtualSlots<18> {
    virtual phys::Body* GetBody(EntityWorld* world);  // +0x90
};

static inline phys::Body* FindBody(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAliveAndActive(e))
        return nullptr;
    return ((MovedEntity*)e)->GetBody(world);
}

// adds the motion to what the body does in its next step, as speeds
[[gnu::always_inline]] static inline void AddToBody(CharacterRenderer* self, EntityWorld* world, phys::Body* body,
                                                     const EntityPlace* placement, const RootMotion* root, u8 flags) {
    if (flags & AnimatedCharacter::Pose::kRootRotates) {
        Vec3 turn = QuatLog(&root->mRotation);
        f32 rate = 1.0f / GetFrameTime(world);
        turn = Rotate(body->mNow.mRot, turn * rate);
        if (!IsSmall(turn, kMinTurn)) {
            body->mNow.mTurn = turn + body->mNow.mTurn;
            body->mNow.mChanged |= phys::MotionState::kTurn;
        }
    }
    if (flags & AnimatedCharacter::Pose::kRootMoves) {
        Vec3 move = MulVector(placement->mToWorld, GetMovement(self, root, placement));
        f32 mass = body->mNow.mMass;
        move = {move.x * mass, move.y * mass, mass * move.z};
        f32 rate = 1.0f / GetFrameTime(world);
        move = move * rate;
        if (!IsSmall(move, kFloatEpsilon)) {
            body->mNow.mPush = move + body->mNow.mPush;
            body->mNow.mChanged |= phys::MotionState::kPush;
        }
    }
}

// gives the body the pose after the motion
[[gnu::always_inline]] static inline void SetPoseOfBody(CharacterRenderer* self, phys::Body* body,
                                                         const EntityPlace* place, const RootMotion* root, u8 flags) {
    // next to each other on the stack
    struct {
        Vec3 position;
        u32 pad;
        Quat rotation;
    } pose;
    if (flags & AnimatedCharacter::Pose::kRootMoves)
        pose.position = MulPoint(place->mToWorld, GetMovement(self, root, place));
    else
        pose.position = {place->mToWorld.m[0][3], place->mToWorld.m[1][3], place->mToWorld.m[2][3]};
    pose.rotation = RotationToQuat(place->mToWorld);
    if (flags != AnimatedCharacter::Pose::kRootMoves)
        pose.rotation = MulNormalized(pose.rotation, root->mRotation);
    SetPose(body, &pose.position, &pose.rotation, 0);
}

[[gnu::always_inline]] static inline void SetRotation(f32* m, const Quat& q) {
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
    m[0] = 1.0f - yy - zz;
    m[1] = xy - wz;
    m[2] = xz + wy;
    m[4] = xy + wz;
    m[5] = 1.0f - xx - zz;
    m[6] = yz - wx;
    m[8] = xz - wy;
    m[9] = wx + yz;
    m[10] = 1.0f - xx - yy;
}

// moves the entity itself; its listeners are told only when its place has changed
[[gnu::always_inline]] static inline void MoveEntity(CharacterRenderer* self, MovableEntity* entity,
                                                     const RootMotion* root, u8 flags) {
    EntityPlace* placement = entity->mPlace;
    Vec3 position;
    if (flags & AnimatedCharacter::Pose::kRootMoves) {
        position = MulPoint(placement->mToWorld, GetMovement(self, root, placement));
        if (flags == AnimatedCharacter::Pose::kRootMoves) {
            const Vec3& old = placement->mPosition;
            if (IsNear(position, old, kFloatEpsilon))
                return;
            placement->mToWorld.m[0][3] = position.x;
            placement->mToWorld.m[1][3] = position.y;
            placement->mToWorld.m[2][3] = position.z;
            entity->mPlace->mPosition = position;
            entity->NotifyListeners();
            return;
        }
    } else {
        position = {placement->mToWorld.m[0][3], placement->mToWorld.m[1][3], placement->mToWorld.m[2][3]};
    }
    f32 matrix[12];
    SetRotation(matrix, MulNormalized(RotationToQuat(placement->mToWorld), root->mRotation));
    matrix[3] = position.x;
    matrix[7] = position.y;
    matrix[11] = position.z;
    f32* own = &placement->mToWorld.m[0][0];
    bool isSame = true;
    for (s32 i = 0; i < 12; i++) {
        if (!IsNear(matrix[i], own[i], kFloatEpsilon)) {
            isSame = false;
            break;
        }
    }
    if (isSame)
        return;
    for (s32 i = 0; i < 12; i++)
        own[i] = matrix[i];
    entity->mPlace->mPosition = position;
    entity->NotifyListeners();
}

// 0x710114D460
void CharacterRenderer::Tick(StateContext* ctx, f32 dt) {
    if (!mCharacter)
        return;
    EntityWorld* world = (EntityWorld*)ctx;
    AdvanceCharacter(mCharacter, ((MovableEntity*)mOwner->mEntity)->mRoom, dt);
    if (mMovesEntity) {
        AnimatedCharacter::Pose* pose = mCharacter->GetPose();
        u8 flags = pose->mRootFlags;
        s16 offset;
        if (flags && (offset = pose->mRootMotion)) {
            const RootMotion* root = AtOffset<const RootMotion>(pose, offset);
            phys::Body* body = FindBody(world, mMover);
            MovableEntity* entity = (MovableEntity*)mOwner->mEntity;
            if (!body)
                MoveEntity(this, entity, root, flags);
            else if (mSetsPose)
                SetPoseOfBody(this, body, entity->mPlace, root, flags);
            else
                AddToBody(this, world, body, entity->mPlace, root, flags);
        }
    }
    Followers* followers = mFollowers.mPtr;
    if (followers && followers->mCount)
        TickFollowers(followers, ctx, mCharacter, dt);
}

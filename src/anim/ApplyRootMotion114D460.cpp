// CharacterRenderer::Tick: advances the animations of a character and moves its entity as far as they have moved the
// root of the pose (see AnimDeltas285230.cpp). With a mover (mMover) the rotation, as a rotation vector turned by the
// mover, and the movement, through the entity's matrix, are added to what the mover has to do; with mSetsPose it gets
// the new pose at once. Without a mover the entity's matrix itself is changed and its listeners are told. The movement
// is scaled like the entity unless the character's flag mNoScaleProp is set. Last the followers are brought up to date.
// Names are guesses.
// Status M: register choice and block order differ (the matrix products are scalar here). Hand-made states
// (tools/synth/ApplyRootMotion114D460.py, equiv --real --no-step-in --native 0x7100088B58,0x7100B376D8): no
// difference, 99 % covered; only a weak note on a saved register past the quaternion passed to SetPose;
// wrong flags, products, signs, matrix entries and stores are caught (DIFFERENT).
#include "game/EntityWorld.h"
#include "ui/CharacterRenderer.h"
#include "util/FastMath.h"

struct Vec3 {
    f32 x, y, z;
};
struct Rotation {
    f32 w, x, y, z;
};
struct RootMotion {
    Rotation mRotation;  // 0x00
    Vec3 mMovement;      // 0x10
};

// an EntityPlacement: a 3x4 matrix (rows) without the scale, the scale, the position once more
struct Placement {
    f32 m[12];       // 0x00
    Vec3 mScale;     // 0x30
    Vec3 mPosition;  // 0x3C
};

struct PlacementListener;
struct PlacementListenerNode {
    u8 _00[0x10];
    PlacementListenerNode* mNext;                    // 0x10
    PlacementListener* mObject;                      // 0x18
    void (PlacementListener::*mFunc)(void* entity);  // 0x20
};

struct AnimatedEntity {
    u8 _00[0x38];
    Placement* mPlacement;  // 0x38
    u8 _40[0x90 - 0x40];
    u64 mUnk90;  // 0x90
    u8 _98[0x178 - 0x98];
    PlacementListenerNode* mListeners;  // 0x178
};

// what moves an entity: it collects movements for the next step (component kinds 0xDA and 0xDB)
struct Mover {
    enum Changes : u64 {
        kMoved = 0x400,
        kTurned = 0x800,
    };

    u8 _00[0x18];
    u64 mChanges;  // 0x18, Changes among others
    u8 _20[4];
    f32 mScale;  // 0x24
    u8 _28[0x40 - 0x28];
    Rotation mRotation;  // 0x40
    u8 _50[0xB4 - 0x50];
    Vec3 mMovement;  // 0xB4
    Vec3 mTurn;      // 0xC0
};

struct FrameTime {
    f32 mStep;
};

extern const f32 kMinTurn __asm__("g_71013BEF94");  // 0x71013BEF94

void AdvanceCharacter(AnimatedCharacter* character, u64 arg, f64 dt) __asm__("Fn_71000EF1E0");
void EnsureRecords(EntityWorld* world) __asm__("Fn_710017316C");
Vec3 QuatLog(const Rotation* q) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
Rotation RotationToQuat(const Placement* m) __asm__("_Z14RotationToQuatRK8Matrix34");
void SetMoverPose(Mover* mover, const Vec3* position, const Rotation* rotation,
                  u32 ownOnly) __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");
void TickFollowers(Followers* followers, StateContext* ctx, AnimatedCharacter* character,
                   f32 dt) __asm__("_Z10Init307414P9Obj307414Phmfff");

static inline bool MovesUnscaled(const CharacterRenderer* renderer) {
    const AnimatedCharacter* character = renderer->mCharacter;
    u32 flag = renderer->mNoScaleProp;
    if (!character || flag == 0xFFFFFFFF)
        return false;
    return ((const AnimatedCharacter::Pose*)((const u8*)character + character->mPose))->GetFlag(flag);
}

// the movement of the root in the scale of the entity
[[gnu::always_inline]] static inline Vec3 GetMovement(const CharacterRenderer* renderer, const RootMotion* root,
                                                      const Placement* placement) {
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
    FrameTime* time = (FrameTime*)world->mRecords;
    if (!time) {
        EnsureRecords(world);                // cold
        time = (FrameTime*)world->mRecords;  // cold
    }
    return time->mStep;
}

#define FMA __builtin_elementwise_fma

// the matrix times a point (columns weighted and added, the translation last)
static inline Vec3 MulPoint(const Placement* p, const Vec3& v) {
    Vec3 r;
    r.x = p->m[3] + FMA(p->m[2], v.z, FMA(p->m[1], v.y, p->m[0] * v.x));
    r.y = p->m[7] + FMA(p->m[6], v.z, FMA(p->m[5], v.y, p->m[4] * v.x));
    r.z = p->m[11] + FMA(p->m[10], v.z, FMA(p->m[9], v.y, p->m[8] * v.x));
    return r;
}

// the same without the translation
[[gnu::always_inline]] static inline Vec3 MulVector(const Placement* p, const Vec3& v) {
    f32 x = v.y * p->m[1];
    f32 y = v.y * p->m[5];
    f32 z = v.y * p->m[9];
    return {FMA(p->m[2], v.z, FMA(p->m[0], v.x, x)), FMA(p->m[6], v.z, FMA(p->m[4], v.x, y)),
            FMA(p->m[10], v.z, FMA(p->m[8], v.x, z))};
}

// q * v * conj(q)
[[gnu::always_inline]] static inline Vec3 Rotate(const Rotation& q, const Vec3& v) {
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
static inline Rotation MulNormalized(const Rotation& q, const Rotation& r) {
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

static inline void TellListeners(AnimatedEntity* entity) {
    for (PlacementListenerNode* node = entity->mListeners; node;) {
        PlacementListenerNode* next = node->mNext;
        (node->mObject->*node->mFunc)(entity);
        node = next;
    }
}

static inline bool IsNear(f32 a, f32 b) { return __builtin_fabsf(a - b) < __FLT_EPSILON__; }
static inline bool IsShort(const Vec3& v, f32 limit) {
    return __builtin_fabsf(v.x) < limit && __builtin_fabsf(v.y) < limit && __builtin_fabsf(v.z) < limit;
}

static inline Mover* FindMover(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 0xFE) != 0xDA)
        return nullptr;
    typedef Mover* GetMover(EntityBase * e, EntityWorld * world);
    return ((GetMover*)(*(void***)e)[0x90 / 8])(e, world);
}

// adds the motion to what the mover does in its next step, as speeds
[[gnu::always_inline]] static inline void AddToMover(CharacterRenderer* self, EntityWorld* world, Mover* mover,
                                                     const Placement* placement, const RootMotion* root, u8 flags) {
    if (flags & AnimatedCharacter::Pose::kRootRotates) {
        Vec3 turn = QuatLog(&root->mRotation);
        f32 rate = 1.0f / GetFrameTime(world);
        turn = Rotate(mover->mRotation, {turn.x * rate, turn.y * rate, turn.z * rate});
        if (!IsShort(turn, kMinTurn)) {
            mover->mTurn.x = turn.x + mover->mTurn.x;
            mover->mTurn.y = turn.y + mover->mTurn.y;
            mover->mTurn.z = turn.z + mover->mTurn.z;
            mover->mChanges |= Mover::kTurned;
        }
    }
    if (flags & AnimatedCharacter::Pose::kRootMoves) {
        Vec3 move = MulVector(placement, GetMovement(self, root, placement));
        f32 scale = mover->mScale;
        move = {move.x * scale, move.y * scale, scale * move.z};
        f32 rate = 1.0f / GetFrameTime(world);
        move = {move.x * rate, move.y * rate, move.z * rate};
        if (!IsShort(move, __FLT_EPSILON__)) {
            mover->mMovement.x = move.x + mover->mMovement.x;
            mover->mMovement.y = move.y + mover->mMovement.y;
            mover->mMovement.z = move.z + mover->mMovement.z;
            mover->mChanges |= Mover::kMoved;
        }
    }
}

// gives the mover the pose after the motion
[[gnu::always_inline]] static inline void SetPoseOfMover(CharacterRenderer* self, Mover* mover,
                                                         const Placement* placement, const RootMotion* root, u8 flags) {
    // next to each other on the stack
    struct {
        Vec3 position;
        u32 pad;
        Rotation rotation;
    } pose;
    if (flags & AnimatedCharacter::Pose::kRootMoves)
        pose.position = MulPoint(placement, GetMovement(self, root, placement));
    else
        pose.position = {placement->m[3], placement->m[7], placement->m[11]};
    pose.rotation = RotationToQuat(placement);
    if (flags != AnimatedCharacter::Pose::kRootMoves)
        pose.rotation = MulNormalized(pose.rotation, root->mRotation);
    SetMoverPose(mover, &pose.position, &pose.rotation, 0);
}

[[gnu::always_inline]] static inline void SetRotation(f32* m, const Rotation& q) {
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
[[gnu::always_inline]] static inline void MoveEntity(CharacterRenderer* self, AnimatedEntity* entity,
                                                     const RootMotion* root, u8 flags) {
    Placement* placement = entity->mPlacement;
    Vec3 position;
    if (flags & AnimatedCharacter::Pose::kRootMoves) {
        position = MulPoint(placement, GetMovement(self, root, placement));
        if (flags == AnimatedCharacter::Pose::kRootMoves) {
            const Vec3& old = placement->mPosition;
            if (IsNear(position.x, old.x) && IsNear(position.y, old.y) && IsNear(position.z, old.z))
                return;
            placement->m[3] = position.x;
            placement->m[7] = position.y;
            placement->m[11] = position.z;
            entity->mPlacement->mPosition = position;
            TellListeners(entity);
            return;
        }
    } else {
        position = {placement->m[3], placement->m[7], placement->m[11]};
    }
    f32 matrix[12];
    SetRotation(matrix, MulNormalized(RotationToQuat(placement), root->mRotation));
    matrix[3] = position.x;
    matrix[7] = position.y;
    matrix[11] = position.z;
    bool isSame = true;
    for (s32 i = 0; i < 12; i++) {
        if (!IsNear(matrix[i], placement->m[i])) {
            isSame = false;
            break;
        }
    }
    if (isSame)
        return;
    for (s32 i = 0; i < 12; i++)
        placement->m[i] = matrix[i];
    entity->mPlacement->mPosition = position;
    TellListeners(entity);
}

// 0x710114D460
void CharacterRenderer::Tick(StateContext* ctx, f32 dt) {
    if (!mCharacter)
        return;
    EntityWorld* world = (EntityWorld*)ctx;
    AdvanceCharacter(mCharacter, ((AnimatedEntity*)mOwner->mEntity)->mUnk90, dt);
    if (mMovesEntity) {
        AnimatedCharacter::Pose* pose = mCharacter->GetPose();
        u8 flags = pose->mRootFlags;
        s16 offset;
        if (flags && (offset = pose->mRootMotion)) {
            const RootMotion* root = (const RootMotion*)((u8*)pose + offset);
            Mover* mover = FindMover(world, mMover);
            AnimatedEntity* entity = (AnimatedEntity*)mOwner->mEntity;
            if (!mover)
                MoveEntity(this, entity, root, flags);
            else if (mSetsPose)
                SetPoseOfMover(this, mover, entity->mPlacement, root, flags);
            else
                AddToMover(this, world, mover, entity->mPlacement, root, flags);
        }
    }
    Followers* followers = mFollowers.mPtr;
    if (followers && followers->mCount)
        TickFollowers(followers, ctx, mCharacter, dt);
}

// Status M (tools/synth/SlideDir382558.py: REAL-EQUAL 98 %, 19/24 breaks caught and 4 more only as INCONCLUSIVE
// (stub argument buffers)). Block layout and register choice differ; what is left in s0 and s2 when
// FindFlattestWall is called, which has no such arguments, shows up as weak notes.
// Updates the direction the owner moves in, along what it touches. A registered callback can tell it. Else it is the
// velocity of the body that parameter 0x21C57D2B names, or the push from the input while that is slower than the tuned
// speed, without its parts into the floor and into the flattest wall that the actor of parameter 0x9007569F touches.
// What the owner would break does not turn it. Without a velocity the direction stays; when there is none it is set
// from the facing. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "physics/Physics.h"

using phys::Body;
using phys::CastHits;
using phys::Contact;
using phys::ContactPair;
using phys::Matrix;
using phys::TestSphere;

struct Ball {
    AudioVec3 mCenter;
    f32 mRadius;
};

struct Entity {
    virtual void V00();
    virtual void V08();
    virtual u32 GetKind();  // +0x10
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

struct EntityEntry {
    Entity* mEntity;
    u64 mUnk08;
};

struct GameWorld {
    u8 _000000[0x570160];
    EntityEntry mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    phys::World* mPhysics;  // 0x6F02B8
};

struct Transform {
    Matrix mMtx;  // 0x00
    u8 _30[0xC];
    AudioVec3 mPos;  // 0x3C
};

extern const u32 kParamDefault;  // 0x71013CE3C0

// a ParamSet (unk/ParamSet.h) of an entity, with its transform
struct Params {
    const u32& Get(u32 key) const {
        const u32* it = mKeys;
        const u32* end = mKeys + mCount;
        if (mCount != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - mKeys];
    }

    u8 unk00[0x38];
    const Transform* mTransform;  // 0x38
    u8 unk40[0xB0 - 0x40];
    u32* mValues;  // 0xB0
    u8 unkB8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0
};

struct ActorTuning {
    u8 _000[0xDA8];
    f32 mHeight;  // 0xDA8
};

// the entity of parameter 0x9007569F
struct Actor : Entity {
    const Params* mParams;  // 0x20
    u8 _28[8];
    const ActorTuning* mTuning;  // 0x30
    u8 _38[0x14A0 - 0x38];
    u64 mBodyGroups;  // 0x14A0
    u8 _14A8[8];
    u64 mCollidesWith;  // 0x14B0
};

// the entity of parameter 0x21C57D2B
struct Mover : Entity {
    u8 _20[0x140 - 0x20];
    u32 mBody;  // 0x140, handle of its body in the world's table
};

struct Tuning {
    u8 _0000[0x10D8];
    f32 mSpeed;  // 0x10D8
};

struct CallbackTarget;
typedef bool (CallbackTarget::*CallbackFn)(GameWorld* world, AudioVec3* out);
struct Callback {
    CallbackTarget* mObj;
    CallbackFn mFn;
    u64 _18;
};
static_assert(sizeof(Callback) == 0x20);

struct Self {
    u8 _000[0x20];
    const Params* mParams;  // 0x20
    u8 _028[8];
    const Tuning* mTuning;  // 0x30
    u8 _038[0xC98 - 0x38];
    s32 mCallbackCount;    // 0xC98
    Callback* mCallbacks;  // 0xCA0
    u8 _CA8[0xCF8 - 0xCA8];
    AudioVec3 mDir;   // 0xCF8
    AudioVec3 mPush;  // 0xD04
    u8 _D10[0xEBF - 0xD10];
    bool mTouchesWall;  // 0xEBF
};

struct Floats2f {
    f32 f0, f1;
};
struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 kTouchRadius __asm__("g_71013BE78C");   // 0x71013BE78C, 1.1
extern const f32 kInsideRadius __asm__("g_71013BEFA8");  // 0x71013BEFA8, 1.05
extern const f32 kMinWallUp __asm__("g_71013BE8B0");     // 0x71013BE8B0, -0.70710677
extern const f32 kMinMoveSq __asm__("g_71013BE4C0");     // 0x71013BE4C0, 1e-6

void CreatePhysics(GameWorld* world) __asm__("Fn_710017316C");
// what the shape touches at `at`
u32 FindTouched(phys::World* world, TestSphere* shape, Matrix* at, u64 collidesWith, u64 bodyGroups,
                CastHits* result) __asm__("_Z10Init383750P9Obj383750Phmmmm");  // 0x7100383750
bool TouchesAnything(phys::World* world, const Ball* ball, u64 collidesWith,
                     u64 bodyGroups) __asm__("Fn_7100383480");  // 0x7100383480
// whether the entity would take damage from the owner
u64 WouldDamage(Self* self, GameWorld* world, u32* entity) __asm__("_Z10Init383944P9Obj383944PhS1_");  // 0x7100383944
u32 KeepsVerticalSpeed(Self* self, GameWorld* world) __asm__("_Z10Init384614P9Obj384614Ph");           // 0x7100384614
// the contact that is not floor and least steep
bool FindFlattestWall(Actor* actor, const Body* body, const CastHits* result, AudioVec3* normal, AudioVec3* point,
                      u32* entity, bool* isUnusable) __asm__("fn_710038409C");              // 0x710038409C
Floats2f GetInput(Actor* actor, GameWorld* world) __asm__("Fn_71003832C8");                 // 0x71003832C8
Floats3f GetInputPush(Actor* actor, GameWorld* world, f32 input) __asm__("Fn_7100357E20");  // 0x7100357E20
// a direction for an owner that does not move
Floats3f GetRestingDir(AudioVec3* forward, bool alongGround, AudioVec3* ground, u32 alongWall,
                       AudioVec3* wall) __asm__("Fn_7100385A30");  // 0x7100385A30
AudioVec3 Normalized(const AudioVec3* v);                          // 0x7100490DAC

template <typename T>
[[gnu::always_inline]] inline T* FindEntity(const Params* params, GameWorld* world, u32 key) {
    u32 handle = params->Get(key);
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetKind() == key && e->GetKind() == key)
        return (T*)e;
    return nullptr;
}

[[gnu::always_inline]] inline AudioVec3 NormalizedSafe(const AudioVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    return NormalizedInline(v);
}

[[gnu::always_inline]] inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// the part of v across n
[[gnu::always_inline]] inline AudioVec3 Slide(const AudioVec3& v, const AudioVec3& plane) {
    AudioVec3 n = NormalizedSafe(plane);
    f32 d = Dot(v, n);
    f32 x = n.x * d;
    f32 y = n.y * d;
    f32 z = n.z * d;
    return {v.x - x, v.y - y, v.z - z};
}

[[gnu::always_inline]] inline AudioVec3 ToAudioVec3(const phys::Vec3& v) { return {v.x, v.y, v.z}; }

// the original's stack slots, some of them shared
struct Frame {
    u32 _00;
    bool isWallUnusable;  // 0x004
    union {
        u32 wallEntity;
        Matrix at;
        Ball ball;
    };  // 0x008
    union {
        CastHits result;
        AudioVec3 dir;
    };  // 0x038
    union {
        TestSphere sphere;
        AudioVec3 forward;
    };  // 0xC18
    AudioVec3 point;   // 0xC58
    u32 groundEntity;  // 0xC64
    AudioVec3 wall;    // 0xC68
    u32 _C74;
    AudioVec3 ground;  // 0xC78
};
static_assert(__builtin_offsetof(Frame, sphere) == 0xC18);

void UpdateSlideDir(Self* self, GameWorld* world) __asm__("fn_7100382558");

// 0x7100382558
void UpdateSlideDir(Self* self, GameWorld* world) {
    const Params* params = self->mParams;
    Actor* actor = FindEntity<Actor>(params, world, 0x9007569F);
    Frame frame;
    AudioVec3& ground = frame.ground;
    AudioVec3& wall = frame.wall;
    ground = {0.0f, 0.0f, 0.0f};
    wall = {0.0f, 0.0f, 0.0f};
    frame.point = params->mTransform->mPos;
    frame.groundEntity = 0xFFFFFFFF;
    for (Callback *cb = self->mCallbacks, *end = cb + self->mCallbackCount; cb != end; ++cb) {
        if ((cb->mObj->*cb->mFn)(world, &frame.dir)) {
            self->mDir = frame.dir;
            return;
        }
    }

    AudioVec3 velocity = {0.0f, 0.0f, 0.0f};
    bool alongGround = false;
    bool alongWall = false;
    bool breaksWall = false;
    if (Mover* mover = FindEntity<Mover>(params, world, 0x21C57D2B)) {
        phys::World* physics = world->mPhysics;
        Body* body = physics ? physics->Find(mover->mBody) : nullptr;
        if (body) {
            bool leavesGround = true;
            if (actor) {
                CastHits& result = frame.result;
                result.Init();
                TestSphere& sphere = frame.sphere;
                sphere.Init(body->mEntity, {0.0f, 0.0f, 0.0f}, actor->mTuning->mHeight * kTouchRadius);
                f32 height = actor->mTuning->mHeight;
                const AudioVec3& pos = actor->mParams->mTransform->mPos;
                f32 side = height * 0.0f;
                frame.at = {{{1.0f, 0.0f, 0.0f, side + pos.x},
                             {0.0f, 1.0f, 0.0f, height + pos.y},
                             {0.0f, 0.0f, 1.0f, side + pos.z}}};
                FindTouched(physics, &sphere, &frame.at, body->mNow.mCollidesWith, body->mNow.mBodyGroups, &result);
                f32 height2 = actor->mTuning->mHeight;
                const AudioVec3& pos2 = actor->mParams->mTransform->mPos;
                f32 side2 = height2 * 0.0f;
                Ball& ball = frame.ball;
                ball.mCenter.x = side2 + pos2.x;
                ball.mCenter.y = height2 + pos2.y;
                ball.mCenter.z = side2 + pos2.z;
                phys::World* physics2 = world->mPhysics;
                if (!physics2) {
                    CreatePhysics(world);        // cold
                    physics2 = world->mPhysics;  // cold
                }
                ball.mRadius = height2 * kInsideRadius;
                bool isInside = TouchesAnything(physics2, &ball, actor->mCollidesWith, actor->mBodyGroups);

                if (result.mContacts.mCount != 0) {
                    // the contact that points up most
                    ContactPair* pair = result.mContacts.mData;
                    bool isFirst = pair->mSides[0].mEntity == body->mEntity;
                    Contact* own = &pair->mSides[isFirst ? 0 : 1];
                    Contact* other = &pair->mSides[isFirst ? 1 : 0];
                    f32 highest = other->mNormal.y;
                    ground = ToAudioVec3(other->mNormal);
                    frame.point = ToAudioVec3(result.mPoints.mData[own->mFirstPoint]);
                    u32 entity = other->mEntity;
                    for (s32 i = 1; i < result.mContacts.mCount; ++i) {
                        pair = &result.mContacts.mData[i];
                        isFirst = pair->mSides[0].mEntity == body->mEntity;
                        own = &pair->mSides[isFirst ? 0 : 1];
                        other = &pair->mSides[isFirst ? 1 : 0];
                        if (other->mNormal.y > highest) {
                            highest = other->mNormal.y;
                            ground = ToAudioVec3(other->mNormal);
                            frame.point = ToAudioVec3(result.mPoints.mData[own->mFirstPoint]);
                            entity = other->mEntity;
                        }
                    }
                    frame.groundEntity = entity;
                    if (CanNormalize(ground) && NormalizedInline(ground).y > phys::kMinFloorUp)
                        leavesGround = isInside | (bool)(WouldDamage(self, world, &frame.groundEntity) & 1);
                }
                frame.wallEntity = 0xFFFFFFFF;
                frame.isWallUnusable = false;
                bool isWall = false;
                if (FindFlattestWall(actor, body, &result, &wall, &frame.point, &frame.wallEntity,
                                     &frame.isWallUnusable) &&
                    !frame.isWallUnusable && CanNormalize(wall)) {
                    f32 up = NormalizedInline(wall).y;
                    isWall = up <= phys::kMinFloorUp && !(up < kMinWallUp) && !isInside;
                }
                wall.y = 0.0f;
                breaksWall = (WouldDamage(self, world, &frame.wallEntity) & 1) != 0;
                bool hasSide = CanNormalize(wall);
                result.Free();
                alongWall = isWall && hasSide && !breaksWall;
            }
            velocity = ToAudioVec3(body->mNow.mVelocity);
            if (leavesGround) {
                if (!(KeepsVerticalSpeed(self, world) & 1))
                    velocity.y = 0.0f;
            } else {
                alongGround = true;
            }
        }
    }
    self->mTouchesWall = breaksWall || alongWall;

    if (actor) {
        Floats2f input = GetInput(actor, world);
        if (input.f0 != 0.0f || input.f1 != 0.0f) {
            Floats3f push = GetInputPush(actor, world, input.f0);
            if (!(push.f0 * push.f0 + push.f1 * push.f1 + push.f2 * push.f2 < kMinMoveSq)) {
                self->mPush.x = push.f0;
                self->mPush.y = push.f1;
                self->mPush.z = push.f2;
            }
        }
    }
    const AudioVec3& push = self->mPush;
    if (!(push.x * push.x + push.y * push.y + push.z * push.z < kMinMoveSq)) {
        f32 speed = self->mTuning->mSpeed;
        if (velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z < speed * speed)
            velocity = self->mPush;
    }
    if (alongGround)
        velocity = Slide(velocity, ground);
    if (alongWall)
        velocity = Slide(velocity, wall);
    if (velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z >= kMinMoveSq &&
        CanNormalize(velocity)) {
        self->mDir = NormalizedInline(velocity);
        return;
    }
    if (CanNormalize(self->mDir))
        return;
    const Matrix& m = params->mTransform->mMtx;
    AudioVec3& forward = frame.forward;
    forward = {m.m[0][2], m.m[1][2], m.m[2][2]};
    Floats3f resting = GetRestingDir(&forward, alongGround, &ground, alongWall, &wall);
    AudioVec3& v = frame.dir;
    v = {resting.f0, resting.f1, resting.f2};
    AudioVec3 dir = forward;
    if (!(v.x * v.x + v.y * v.y + v.z * v.z < kMinMoveSq) && CanNormalize(v))
        dir = Normalized(&v);
    self->mDir = dir;
}

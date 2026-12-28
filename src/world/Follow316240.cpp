// CarvexVine_UpdateVineFacingForAttack: where a vine of the Carvex faces. While idle, see SteerTowards317204.cpp. Else
// it turns to its target, which it follows 30 times per second to know its velocity:
//   stepwise: in phase 1 straight to the target; in phase 2 it is pushed to its left and the entity behind it turned by
//     what the target moved around it since the last step.
//   facing: to the target or, with a lead time, to where it will be (smoothed); from phase 4 on at most mMaxTurn away
//     from the rest pose.
// Names are guesses, except that of the script function.
// M: equiv REAL-EQUAL over tools/synth/Follow316240.py (96 %, type functions native, see its header);
// 15/24 mutations caught, most of the rest cannot change the result (a moved `+= 0` store, the default count
// 1 -> 0, a set flag set again).
#include "ai/Carvex.h"
#include "util/Product.h"

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float powf(float, float);

extern const u32 kNoComponent __asm__("g_71013CE3C0");  // kNoHandle
extern const f32 kGraphDegToRad;                        // 0x71013BEF24
extern const f32 kRadToDeg __asm__("g_71013BE4D4");     // 57.2958
extern const AudioVec3 kZero __asm__("g_71013BFA7C");
extern const s32 gIsFullRate __asm__("g_7101826D70");

struct PushVec;
void AddPush(PhysicsBody* body, f32 dt, const PushVec* push,
             const PushVec* turn) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");  // 0x7100317098

struct RingIterator {
    VelocityRing* mRing;
    AudioVec3* mPos;
};
s64 RingDistance(const RingIterator* a, const RingIterator* b) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");

struct TargetTrack;
void ResetTrack(TargetTrack* track) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");  // 0x710029DA70
void UpdateTrack(u32* buffers, EntityWorld* world, u64 mode) __asm__("Fn_710029D588");

struct Vec2f {
    f32 x, y;
};
f32 AngleBetween2D(const Vec2f& a, const Vec2f& b);
struct QuatW {
    f32 w, x, y, z;
};
QuatW QuatRotationY(const f32& angle);
struct ParamSet;
EntityBase* FindTurnedEntity(const ParamSet* p,
                             EntityWorld* world) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");
void TurnBy(EntityBase* e, EntityWorld* world, const QuatW* q) __asm__("Fn_7100316D0C");

void UpdateFacingForIdle(VineFacing* self, EntityWorld* world) __asm__("fn_7100317204");
void UpdateFacingForAttack(VineFacing* self, EntityWorld* world, f32 dt) __asm__("fn_7100316240");

[[gnu::always_inline]] static inline u32 GetComponent(AiEntity* c, u32 key) {
    u32* keys = c->mClasses;
    s32 n = c->mClassCount;
    u32* end = keys + n;
    u32* k = keys;
    if (n != 0) {
        for (; k != end; k++)
            if (*k == key)
                break;
    }
    const u32* v = k != end ? (const u32*)((u8*)c->mComponents + ((u8*)k - (u8*)keys)) : &kNoComponent;
    return *v;
}

static inline AudioVec3 GroundDirection(const f32* to, const f32* from) {
    AudioVec3 d;
    d.x = to[0] - from[0];
    d.y = 0.0f;
    d.z = to[2] - from[2];
    if (CanNormalize(d))
        return NormalizedInline(d);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline void Face(PhysicsBody* body, const AudioVec3& v) {
    body->mIsPushed = true;
    body->mPushWeight += 1.0f;
    body->mPush.x += 0.0f;
    body->mPush.y += 0.0f;
    body->mPush.z += 0.0f;
    body->mTurn.x += v.x;
    body->mTurn.y += v.y;
    body->mTurn.z += v.z;
}

// 0x7100316240
void UpdateFacingForAttack(VineFacing* self, EntityWorld* world, f32 dt) {
    f32 t = self->mTrackTimer - dt;
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    self->mTrackTimer = t;
    if (__builtin_fabsf(t) < 1e-5f) {
        EntityBase* targeting = world->mEntries[self->mTargeting & 0x1FFFF].mEntity;
        targeting->GetTypeId();
        u32 h = ((Targeting*)targeting)->mTarget;
        if (self->mTracked != h) {
            if (h == kNoHandle && self->mTracked != kNoHandle)
                ResetTrack((TargetTrack*)&self->mTracked);
            self->mTracked = h;
        }
        if (h != kNoHandle && self->mTracks)
            UpdateTrack(&self->mTracked, world, 0);
        self->mTrackTimer = 0.033333335f;
    }
    if (self->mIsIdle) {
        UpdateFacingForIdle(self, world);
        return;
    }
    EntityEntry* table = world->mEntries;
    EntityBase* coreEntity = FindLiveIn(table, self->mCoreEntity);
    if (!coreEntity)
        return;
    AiEntity* coreInfo = EntityOf(coreEntity);
    if (!coreInfo)
        return;
    EntityBase* core = FindLiveIn(table, GetComponent(coreInfo, kCarvexCoreClass));
    if (!core || core->GetTypeId() != kCarvexCoreClass || core->GetTypeId() != kCarvexCoreClass)
        return;
    EntityBase* targeting = table[self->mTargeting & 0x1FFFF].mEntity;
    targeting->GetTypeId();
    EntityBase* target = FindLiveIn(table, ((Targeting*)targeting)->mTarget);
    if (!target)
        return;
    AiEntity* targetInfo = EntityOf(target);
    if (!targetInfo || !IsActive(targetInfo))
        return;
    PhysicsBody* body = (PhysicsBody*)FindLiveIn(table, self->mPhysics);
    if (body && ((EntityBase*)body)->GetTypeId() != kPhysicsClass)
        body = nullptr;

    AudioVec3 dir = GroundDirection(&targetInfo->mTransform->mPos.x, &self->mEntity->mTransform->mPos.x);
    EntityBase* holder = FindLiveIn(table, ((CarvexCore*)core)->mHealthHolder);
    if (holder && holder->GetTypeId() != kHealthHolderClass)
        holder = nullptr;
    AiHealth* health = ((AiHealthHolder*)holder)->mHealth;
    s32 phase = 1;
    if (health->GetType() == kPhasedHealthClass)
        phase = (s32)((AiHealthHolder*)holder)->mHealth->mPhase + 1;

    EntityBase* turner = table[self->mTurnNode & 0x1FFFF].mEntity;
    turner->GetTypeId();
    TurnNode* node = *((TurnNodeHolder*)turner)->mNode;
    node->mDegrees = self->mProps->mAttackDegrees * kGraphDegToRad * kRadToDeg;

    if (self->mTurnsStepwise) {
        if (phase <= 1) {
            AddPush(body, 1.0f, (const PushVec*)&kZero, (const PushVec*)&dir);
            return;
        }
        if (phase != 2)
            return;
        const AiTransform* own = self->mEntity->mTransform;
        AudioVec3 back = {-own->m[0][0], -own->m[1][0], -own->m[2][0]};
        AddPush(body, 1.0f, (const PushVec*)&kZero, (const PushVec*)&back);
        EntityBase* turner2 = table[self->mTurnNode & 0x1FFFF].mEntity;
        turner2->GetTypeId();
        (*((TurnNodeHolder*)turner2)->mNode)->mDegrees = 28.8f;
        if (self->mHasLastDirection) {
            Vec2f a = {self->mLastDirection.x, self->mLastDirection.z};
            Vec2f b = {dir.x, dir.z};
            f32 angle = AngleBetween2D(a, b);
            if (angle * kRadToDeg > 0.0f) {
                f32 side = dir.z * self->mLastDirection.x - self->mLastDirection.z * dir.x;
                f32 turn = -((side >= 0.0f ? 1.0f : -1.0f) * angle);
                if (EntityBase* p = FindTurnedEntity((const ParamSet*)self->mEntity, world)) {
                    QuatW q = QuatRotationY(turn);
                    TurnBy(p, world, &q);
                }
            }
        }
        self->mLastDirection = dir;
        if (!self->mHasLastDirection)
            self->mHasLastDirection = true;
        return;
    }
    if (!self->mFacesTarget)
        return;
    if (self->mLeadsTarget && self->mProps->mLeadTime > 0.0f) {
        VelocityRing* ring = self->mVelocities;
        AudioVec3 velocity = {0.0f, 0.0f, 0.0f};
        if (ring->mCount != 0) {
            AudioVec3* cur = ring->mFirst;
            RingIterator end = {ring, nullptr};
            RingIterator begin = {ring, cur};
            s64 n = RingDistance(&end, &begin);
            AudioVec3 sum = *cur;
            AudioVec3* last = &ring->mSamples[30];
            AudioVec3* it = (u8*)last - (u8*)cur > 0xC ? cur + 1 : cur - 29;
            AudioVec3* stop = ring->mEnd;
            while (it != stop) {
                sum.x += it->x;
                sum.y += it->y;
                sum.z += it->z;
                ++it;
                if (it == last)
                    it = ring->mSamples;
            }
            f32 inv = 1.0f / (f32)n;
            velocity.x = inv * sum.x;
            velocity.y = inv * sum.y;
            velocity.z = inv * sum.z;
        }
        f32 k = self->mProps->mLeadTime;
        const f32* targetPos = &targetInfo->mTransform->mPos.x;
        AudioVec3 aim = {targetPos[0] + Product(velocity.x, k), Product(velocity.y, k) + targetPos[1],
                         Product(velocity.z, k) + targetPos[2]};
        if (self->mHasAimPoint) {
            f32 r = gIsFullRate == 0 ? 2.0f : 1.0f;
            f32 w = 1.0f - powf(Product(dt * -15.0f, 1.0f / r) + 1.0f, r);
            AudioVec3 o = self->mAimPoint;
            aim.x = o.x * (1.0f - w) + aim.x * w;
            aim.y = o.y * (1.0f - w) + aim.y * w;
            aim.z = o.z * (1.0f - w) + aim.z * w;
        }
        self->mAimPoint = aim;
        if (!self->mHasAimPoint)
            self->mHasAimPoint = true;
        const f32* ownPos = &self->mEntity->mTransform->mPos.x;
        AudioVec3 d = {aim.x - ownPos[0], aim.y - ownPos[1], aim.z - ownPos[2]};
        if (CanNormalize(d)) {
            AudioVec3 flat = {d.x, 0.0f, d.z};
            if (CanNormalize(flat))
                dir = NormalizedInline(flat);
            else
                dir.x = dir.y = dir.z = 0.0f;
        }
    }
    if (phase >= 4) {
        f32 fx = self->mRestPose[0][2], fz = self->mRestPose[2][2];
        f32 a = GroundAngle(fx, fz, dir.x, dir.z);
        f32 limit = self->mProps->mMaxTurn * kGraphDegToRad;
        if (a > limit) {
            f32 side = -(self->mRestPose[1][0] * dir.y) - self->mRestPose[0][0] * dir.x - self->mRestPose[2][0] * dir.z;
            f32 turn = -((side >= 0.0f ? 1.0f : -1.0f) * limit);
            f32 s = sinf(turn);
            f32 c = cosf(turn);
            f32 vx = self->mRestPose[0][2], vy = self->mRestPose[1][2], vz = self->mRestPose[2][2];
            dir.x = c * vx + vy * 0.0f + s * vz;
            dir.y = vx * 0.0f + vy + vz * 0.0f;
            dir.z = -s * vx + vy * 0.0f + c * vz;
        }
    }
    Face(body, dir);
}

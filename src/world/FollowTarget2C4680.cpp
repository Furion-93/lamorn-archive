// build-flags: -fno-builtin-memcpy
// Per-frame update of an attached follower: counts its delay down, or else its first timer list, then its
// second one (expired entries are erased), then, while the owner's pose flag is clear and following is on (+0x2E6),
// resolves the target slot of the linked holder (+0x134, type 0x931B692F) and turns the owner's pose toward it: mode 1
// turns the flat forward (z) axis toward the target's, mode 2 the up (y) axis toward the target's forward axis, mode 3
// slerps the whole rotation, each limited to +0x3C degrees per second; the position moves toward the target by at most
// +0x38 per second. The result goes to the attachment (+0xDC). A linked mover (+0xEC, type 0x5453C979) with a target,
// or a slot marked at +0x1CE, hands over to Fn_71002C50CC instead. Names are guesses. Status M (hand-made states, see
// below): equiv 57 %/59 %, 0 different
// (--solve 10 --seeds 20 --runs 800): the turn modes and the move step need a pose
// matrix copied from lazily built memory that the inputs never make normalizable. Hand-made states
// (tools/synth/FollowTarget2C4680.py, equiv --real --no-step-in): REAL-EQUAL, 93 %/92 % in 12 states; broken lines in
// modes 1 and 2 are caught there (stack arguments at TurnFlat / RotateTowardLimited). Weak notes on what lies behind the two
// quaternions given to QuatAngle and QuatSlerp, which read 16 bytes.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

extern const f32 kGraphDegToRad;  // 0x71013BEF24
extern const Matrix34 kIdentity __asm__("g_71013C0168");

struct QuatWXYZ {
    f32 w, x, y, z;
};
struct QMtx34 {
    f32 m[3][4];
};
struct Vec3_650E90 {
    f32 x, y, z;
};
struct Attachment;
struct World;
struct Mtx;
struct OptF32 {
    f32 value;
    bool has;
};
struct Holder;
struct Timer;
struct ShortTimer;
struct TimerList;
struct ShortTimerList;

QuatWXYZ RotationToQuat(const Matrix34& m);                                                           // 0x7100088B58
QuatWXYZ QuatSlerp(f32 t, const QuatWXYZ* a, const QuatWXYZ* b) __asm__("_Z9QuatSlerpfPK5Quat4S1_");  // 0x710006EC7C
QMtx34 QuatToMatrix(const QuatWXYZ& q) __asm__("_Z12QuatToMatrixRK5QuatW");                           // 0x71002AC088
QuatWXYZ RotateTowardLimited(const Vec3_650E90* from, const Vec3_650E90* to,
                             const f32* maxAngle);  // 0x71001EDDCC
void SetAttachTransform(Attachment* self, World* world, const Mtx* src, u32 mode, u32 addOffset,
                        OptF32 param)
    __asm__(
        "_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");  // 0x7100216650
bool ResolveTarget(Holder* self, EntityWorld* world, s32 index, Matrix34* out) __asm__(
    "_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");  // 0x710029C0D4
// they give back what follows the erased entries
ShortTimer* Erase(ShortTimerList* list, ShortTimer* from,
                  ShortTimer* to) __asm__("_Z10Init2C5220P9Obj2C5220mm");                      // 0x71002C5220
Timer* Erase(TimerList* list, Timer* from, Timer* to) __asm__("_Z10Init2C52F0P9Obj2C52F0mm");  // 0x71002C52F0
QuatWXYZ TurnFlat(const AudioVec3* from, const AudioVec3* to, const f32* maxAngle) __asm__("Fn_7100152420");
f32 QuatAngle(const QuatWXYZ* a, const QuatWXYZ* b) __asm__("Fn_71002C51C4");

struct Params {
    u8 _00[0x38];
    f32 mMoveSpeed;  // 0x38
    f32 mTurnSpeed;  // 0x3C, degrees per second
};

struct Timer {
    u8 _00[0x14];
    f32 mTime;  // 0x14
    u8 _18[4];
};

struct ShortTimer {
    u8 _00[4];
    f32 mTime;  // 0x04
};

struct Follower {
    u8 _00[0x30];
    Params* mParams;  // 0x30
    u8 _38[0xD8 - 0x38];
    u32 mOwner;       // 0xD8
    u32 mAttachment;  // 0xDC
    u8 _E0[0xEC - 0xE0];
    u32 mMover;  // 0xEC
    u8 _F0[0x134 - 0xF0];
    u32 mHolder;  // 0x134
    u8 _138[0x144 - 0x138];
    f32 mAge;  // 0x144
    u8 _148[4];
    f32 mDelay;  // 0x14C
    u8 _150[0x190 - 0x150];
    s32 mTimersACount;  // 0x190
    u8 _194[0x238 - 0x194];
    Timer* mTimersA;    // 0x238
    s32 mTimersBCount;  // 0x240
    u8 _244[0x2B0 - 0x244];
    ShortTimer* mTimersB;  // 0x2B0
    u8 _2B8[0x2E5 - 0x2B8];
    bool mDelayed;  // 0x2E5
    bool mFollow;   // 0x2E6
    bool mHold;     // 0x2E7
    u8 _2E8;
    bool mDone1;  // 0x2E9
    u8 _2EA[2];
    bool mDone2;  // 0x2EC
};

enum TurnMode : s32 { kTurnFlat = 1, kTurnUp = 2, kTurnAll = 3 };

struct Slot {
    u8 _00[0x1B0];
    TurnMode mMode;  // 0x1B0
    u8 _1B4[0x1CD - 0x1B4];
    bool mBlocked;   // 0x1CD
    bool mHandOver;  // 0x1CE
    u8 _1CF[0x1D8 - 0x1CF];
};

struct Slots {
    u8 _00[0x18];
    s32 mCount;  // 0x18
    u8 _1C[4];
    Slot* mData;  // 0x20
};

// what the follower is linked to (type 0x931B692F)
struct Holder {
    u8 _00[0x30];
    Slots* mSlots;  // 0x30
    u8 _38[0x258 - 0x38];
    s32 mSlot;  // 0x258, the current one
};

void HandOver(Follower* self, EntityWorld* world) __asm__("Fn_71002C50CC");

void FollowTarget(Follower* self, EntityWorld* world, f32 dt) __asm__("fn_71002C4680");

template <class T>
static inline T At(const void* p, u32 off) {
    return *(const T*)((const u8*)p + off);
}

static inline Holder* GetHolder(Follower* self, EntityWorld* world) {
    return (Holder*)FindTypedEntityOnce(world, self->mHolder, 0x931B692F);
}

static inline Slot* GetSlot(const Holder* holder) {
    s32 index = holder->mSlot;
    if (index < 0 || index >= holder->mSlots->mCount || !holder->mSlots->mData)
        return nullptr;
    return &holder->mSlots->mData[(u32)index];
}

static inline EntityBase* GetOwner(Follower* self, EntityWorld* world) {
    EntityBase* owner = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    return owner;
}

template <class T, class List>
[[gnu::always_inline]] static inline void CountDown(T* const& timers, const s32& count, List* list, f32 dt) {
    for (T* it = timers; it != timers + count;) {
        it->mTime = it->mTime - dt;
        it = it->mTime <= 0.0f ? Erase(list, it, it + 1) : it + 1;
    }
}

[[gnu::always_inline]] static inline void UpdateTimers(Follower* self, f32 dt) {
    if (!self->mDelayed) {
        CountDown(self->mTimersA, self->mTimersACount, (TimerList*)&self->mTimersACount, dt);
    } else if (self->mDelay > 0.0f) {
        self->mDelay = self->mDelay - dt;
        if (self->mDelay <= 0.0f) {
            self->mDone2 = true;
            self->mDone1 = true;
        }
    }
    CountDown(self->mTimersB, self->mTimersBCount, (ShortTimerList*)&self->mTimersBCount, dt);
}

[[gnu::always_inline]] static inline bool IsFollowing(Follower* self, EntityWorld* world) {
    const u8* pose = At<const u8*>(At<const u8*>(GetOwner(self, world), 0x260), 0xF8);
    if (At<u8>(pose + At<u16>(pose, 0x14), 0x1D) != 0 || !self->mFollow)
        return false;
    Holder* holder = GetHolder(self, world);
    if (!holder || holder->mSlot < 0 || holder->mSlot >= holder->mSlots->mCount)
        return false;
    return !holder->mSlots->mData[(u32)holder->mSlot].mBlocked && !self->mHold;
}

[[gnu::always_inline]] static inline bool MustHandOver(Follower* self, EntityWorld* world) {
    EntityBase* mover = FindTypedEntityOnce(world, self->mMover, 0x5453C979);
    if (mover && At<u32>(mover, 0x5C) != 0xFFFFFFFF)
        return true;
    Holder* holder = GetHolder(self, world);
    Slot* slot = holder ? GetSlot(holder) : nullptr;
    return slot && slot->mHandOver;
}

static inline AudioVec3 Column(const Matrix34& m, s32 i) { return {m.m[0][i], m.m[1][i], m.m[2][i]}; }

// cur with its rotation turned by q, q given in world axes and taken into cur's own axes first
static inline void Turn(Matrix34* out, const Matrix34& cur, f32 w, f32 qx, f32 qy, f32 qz) {
    f32 x = cur.m[0][0] * qx + cur.m[1][0] * qy + cur.m[2][0] * qz;
    f32 y = cur.m[0][1] * qx + cur.m[1][1] * qy + cur.m[2][1] * qz;
    f32 z = cur.m[0][2] * qx + cur.m[1][2] * qy + cur.m[2][2] * qz;
    f32 x2 = x + x;
    f32 z2 = z + z;
    f32 y2 = y + y;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 yz = y2 * z;
    f32 xz = x2 * z;
    f32 zz = z * z2;
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t r0 = vsetq_lane_f32(1.0f - yy - zz, zero, 0);
    r0 = vsetq_lane_f32(xy - wz, r0, 1);
    r0 = vsetq_lane_f32(xz + wy, r0, 2);
    float32x4_t r1 = vsetq_lane_f32(xy + wz, zero, 0);
    r1 = vsetq_lane_f32(1.0f - xx - zz, r1, 1);
    r1 = vsetq_lane_f32(yz - wx, r1, 2);
    float32x4_t r2 = vsetq_lane_f32(xz - wy, zero, 0);
    r2 = vsetq_lane_f32(wx + yz, r2, 1);
    r2 = vsetq_lane_f32(1.0f - xx - yy, r2, 2);
    for (int i = 0; i < 3; i++) {
        float32x4_t row = vld1q_f32(cur.m[i]);
        float32x4_t v = vmulq_laneq_f32(r0, row, 0);
        v = vfmaq_laneq_f32(v, r1, row, 1);
        v = vfmaq_laneq_f32(v, r2, row, 2);
        float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(row, 3), zero, 3);
        vst1q_f32(out->m[i], vaddq_f32(t, v));
    }
}

// turns out, which is cur, toward the target by at most maxTurn
[[gnu::always_inline]] static inline void TurnToward(Matrix34* out, const Matrix34& cur, const Matrix34& target,
                                                     TurnMode mode, f32 maxTurn) {
    if (mode == kTurnFlat) {
        AudioVec3 f = {cur.m[0][2], 0.0f, cur.m[2][2]};
        AudioVec3 t = {target.m[0][2], 0.0f, target.m[2][2]};
        if (CanNormalize(f) && CanNormalize(t)) {
            AudioVec3 from = NormalizedInline(f);
            AudioVec3 to = NormalizedInline(t);
            f32 maxAngle = maxTurn;
            QuatWXYZ q = TurnFlat(&from, &to, &maxAngle);
            Turn(out, cur, q.w, q.x, q.y, q.z);
        }
    } else if (mode == kTurnUp) {
        AudioVec3 from = Column(cur, 1);
        AudioVec3 to = Column(target, 2);
        if (CanNormalize(from) && CanNormalize(to)) {
            f32 maxAngle = maxTurn;
            QuatWXYZ q = RotateTowardLimited((const Vec3_650E90*)&from, (const Vec3_650E90*)&to, &maxAngle);
            Turn(out, cur, q.w, q.x, q.y, q.z);
        }
    } else if (mode == kTurnAll) {
        QuatWXYZ a = RotationToQuat(cur);
        QuatWXYZ b = RotationToQuat(target);
        QuatWXYZ from = {a.w, a.x, a.y, a.z};
        QuatWXYZ to = {b.w, b.x, b.y, b.z};
        f32 angle = QuatAngle(&from, &to);
        if (angle > maxTurn)
            *(QMtx34*)out = QuatToMatrix(QuatSlerp(maxTurn / angle, &from, &to));
    }
}

[[gnu::always_inline]] static inline void MoveToward(Matrix34* out, const Matrix34& cur, const Matrix34& target,
                                                     f32 maxStep) {
    AudioVec3 way = {target.m[0][3] - cur.m[0][3], target.m[1][3] - cur.m[1][3], target.m[2][3] - cur.m[2][3]};
    f32 length = FastSqrt(way.y * way.y + way.x * way.x + way.z * way.z);
    AudioVec3 step = {0.0f, 0.0f, 0.0f};
    if (length > 0.0f) {
        f32 size = maxStep - length >= 0.0f ? length : maxStep;
        f32 inv = 1.0f / length;
        step = {inv * (way.x * size), inv * (way.y * size), inv * (way.z * size)};
    }
    out->m[0][3] = cur.m[0][3] + step.x;
    out->m[1][3] = cur.m[1][3] + step.y;
    out->m[2][3] = cur.m[2][3] + step.z;
}

// 0x71002C4680
void FollowTarget(Follower* self, EntityWorld* world, f32 dt) {
    self->mAge = self->mAge + dt;
    UpdateTimers(self, dt);
    if (!IsFollowing(self, world))
        return;
    if (MustHandOver(self, world))
        return HandOver(self, world);

    Holder* holder = GetHolder(self, world);
    if (!holder)
        return;
    Matrix34 target;
    memcpy(&target, &kIdentity, sizeof(Matrix34));
    if (!ResolveTarget(holder, world, holder->mSlot, &target))
        return;
    Slot* slot = GetSlot(holder);
    if (!slot)
        return;
    Params* params = self->mParams;
    Matrix34 cur;
    memcpy(&cur, At<const Matrix34*>(**(u8***)At<u8*>(GetOwner(self, world), 0x2E8), 0x38), sizeof(Matrix34));
    Matrix34 out;
    memcpy(&out, &cur, sizeof(Matrix34));
    TurnToward(&out, cur, target, slot->mMode, params->mTurnSpeed * dt * kGraphDegToRad);
    MoveToward(&out, cur, target, params->mMoveSpeed * dt);
    EntityBase* attachment = world->mEntries[self->mAttachment & 0x1FFFF].mEntity;
    attachment->GetTypeId();
    SetAttachTransform((Attachment*)attachment, (World*)world, (const Mtx*)&out, 1, 0, OptF32{0.0f, false});
}

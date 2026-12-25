// build-flags: -fno-builtin-memcpy
// Per-frame update of an attached follower: counts its delay down, or else its first timer list, then its
// second one (expired entries are erased), then, while the owner's pose flag is clear and following is on (+0x2E6), resolves the target
// slot of the linked holder (+0x134, type 0x931B692F) and turns the owner's pose toward it: mode 1 turns
// the flat forward (z) axis toward the target's, mode 2 the up (y) axis toward the target's forward
// axis, mode 3 slerps the whole rotation, each limited to +0x3C degrees per second; the position moves
// toward the target by at most +0x38 per second. The result goes to the attachment (+0xDC). A linked
// mover (+0xEC, type 0x5453C979) with a target, or a slot marked at +0x1CE, hands over to
// Fn_71002C50CC instead. Names are guesses.
// Status M (hand-made states, see below): equiv 57 %/59 %, 0 different (--solve 10 --seeds 20 --runs 800): the turn modes and the move
// step need a pose matrix copied from lazily built memory that the inputs never make normalizable.
// Hand-made states (tools/synth/FollowTarget2C4680.py, equiv --real --no-step-in): REAL-EQUAL, 93 %/92 %
// in 12 states; broken lines in modes 1 and 2 are caught there (stack arguments at TurnFlat152420 /
// RotateTowardLimited).
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

extern const f32 kGraphDegToRad;                               // 0x71013BEF24
extern const Matrix34 kIdentity2C4680 __asm__("g_71013C0168");

struct QuatWXYZ {
    f32 w, x, y, z;
};
struct Quat4 {
    f32 w, x, y, z;
};
struct QuatW {
    f32 w, x, y, z;
};
struct QuatW_1EDDCC {
    f32 w, x, y, z;
};
struct QMtx34 {
    f32 m[3][4];
};
struct Vec3_650E90 {
    f32 x, y, z;
};
struct Attachment216650;
struct World216650;
struct Mtx216650;
struct OptF32_216650 {
    f32 value;
    bool has;
};
struct Self29C0D4;
struct Xform29C0D4;
struct Obj2C5220;
struct Obj2C52F0;

QuatWXYZ RotationToQuat(const Matrix34& m);                    // 0x7100088B58
Quat4 QuatSlerp(f32 t, const Quat4* a, const Quat4* b);        // 0x710006EC7C
QMtx34 QuatToMatrix(const QuatW& q);                           // 0x71002AC088
QuatW_1EDDCC RotateTowardLimited(const Vec3_650E90* from, const Vec3_650E90* to,
                                 const f32* maxAngle);         // 0x71001EDDCC
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650
bool ResolveTarget29C0D4(Self29C0D4* self, EntityWorld* world, s32 index, Xform29C0D4* out);  // 0x710029C0D4
u64 Init2C5220(Obj2C5220* self, u64 a1, u64 a2);              // 0x71002C5220
u64 Init2C52F0(Obj2C52F0* self, u64 a1, u64 a2);              // 0x71002C52F0
QuatW_1EDDCC TurnFlat152420(const AudioVec3* from, const AudioVec3* to, const f32* maxAngle)
    __asm__("Fn_7100152420");
f32 QuatAngle2C51C4(const Quat4* a, const Quat4* b) __asm__("Fn_71002C51C4");

struct Params2C4680 {
    u8 _00[0x38];
    f32 mMoveSpeed;  // 0x38
    f32 mTurnSpeed;  // 0x3C, degrees per second
};

struct TimerA2C4680 {
    u8 _00[0x14];
    f32 mTime;  // 0x14
    u8 _18[4];
};

struct TimerB2C4680 {
    u8 _00[4];
    f32 mTime;  // 0x04
};

struct Self2C4680 {
    u8 _00[0x30];
    Params2C4680* mParams;  // 0x30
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
    TimerA2C4680* mTimersA;  // 0x238
    s32 mTimersBCount;       // 0x240
    u8 _244[0x2B0 - 0x244];
    TimerB2C4680* mTimersB;  // 0x2B0
    u8 _2B8[0x2E5 - 0x2B8];
    bool mDelayed;  // 0x2E5
    bool mFollow;   // 0x2E6
    bool mHold;     // 0x2E7
    u8 _2E8;
    bool mDone1;  // 0x2E9
    u8 _2EA[2];
    bool mDone2;  // 0x2EC
};

struct Slot2C4680 {
    u8 _00[0x1B0];
    s32 mMode;  // 0x1B0
    u8 _1B4[0x1CD - 0x1B4];
    bool mBlocked;   // 0x1CD
    bool mHandOver;  // 0x1CE
    u8 _1CF[0x1D8 - 0x1CF];
};

struct Slots2C4680 {
    u8 _00[0x18];
    s32 mCount;         // 0x18
    u8 _1C[4];
    Slot2C4680* mData;  // 0x20
};

void HandOver2C50CC(Self2C4680* self, EntityWorld* world) __asm__("Fn_71002C50CC");

void FollowTarget2C4680(Self2C4680* self, EntityWorld* world, f32 dt) __asm__("fn_71002C4680");

template <class T>
static inline T At2C4680(const void* p, u32 off) {
    return *(const T*)((const u8*)p + off);
}

static inline EntityBase* Typed2C4680(EntityWorld* world, u32 h, u32 type) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (e && e->mHandle == h && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

static inline Slots2C4680* SlotsOf2C4680(EntityBase* e) {
    return At2C4680<Slots2C4680*>(e, 0x30);
}

// cur with its rotation turned by q, q given in world axes and taken into cur's own axes first
static inline void Turn2C4680(Matrix34* out, const Matrix34& cur, f32 w, f32 qx, f32 qy, f32 qz) {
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

// 0x71002C4680
void FollowTarget2C4680(Self2C4680* self, EntityWorld* world, f32 dt) {
    self->mAge = self->mAge + dt;
    if (self->mDelayed) {
        f32 t = self->mDelay;
        if (t > 0.0f) {
            t = t - dt;
            self->mDelay = t;
            if (t <= 0.0f) {
                self->mDone2 = true;
                self->mDone1 = true;
            }
        }
    } else {
        for (TimerA2C4680* it = self->mTimersA; it != self->mTimersA + self->mTimersACount;) {
            it->mTime = it->mTime - dt;
            if (it->mTime <= 0.0f)
                it = (TimerA2C4680*)Init2C52F0((Obj2C52F0*)&self->mTimersACount, (u64)it, (u64)(it + 1));
            else
                it = it + 1;
        }
    }
    for (TimerB2C4680* it = self->mTimersB; it != self->mTimersB + self->mTimersBCount;) {
        it->mTime = it->mTime - dt;
        if (it->mTime <= 0.0f)
            it = (TimerB2C4680*)Init2C5220((Obj2C5220*)&self->mTimersBCount, (u64)it, (u64)(it + 1));
        else
            it = it + 1;
    }

    EntityBase* owner = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    const u8* pose = At2C4680<const u8*>(At2C4680<const u8*>(owner, 0x260), 0xF8);
    if (At2C4680<u8>(pose + At2C4680<u16>(pose, 0x14), 0x1D) != 0 || !self->mFollow)
        return;
    {
        EntityBase* holder = Typed2C4680(world, self->mHolder, 0x931B692F);
        if (!holder)
            return;
        s32 index = At2C4680<s32>(holder, 0x258);
        if (index < 0)
            return;
        Slots2C4680* slots = SlotsOf2C4680(holder);
        if (index >= slots->mCount)
            return;
        if (slots->mData[(u32)index].mBlocked || self->mHold)
            return;
    }
    if (EntityBase* mover = Typed2C4680(world, self->mMover, 0x5453C979)) {
        if (At2C4680<u32>(mover, 0x5C) != 0xFFFFFFFF)
            return HandOver2C50CC(self, world);
    }
    if (EntityBase* holder = Typed2C4680(world, self->mHolder, 0x931B692F)) {
        s32 index = At2C4680<s32>(holder, 0x258);
        Slots2C4680* slots = SlotsOf2C4680(holder);
        if (index >= 0 && index < slots->mCount && slots->mData && slots->mData[(u32)index].mHandOver)
            return HandOver2C50CC(self, world);
    }
    EntityBase* holder = Typed2C4680(world, self->mHolder, 0x931B692F);
    if (!holder)
        return;
    Matrix34 target;
    memcpy(&target, &kIdentity2C4680, sizeof(Matrix34));
    if (!ResolveTarget29C0D4((Self29C0D4*)holder, world, At2C4680<s32>(holder, 0x258), (Xform29C0D4*)&target))
        return;
    s32 index = At2C4680<s32>(holder, 0x258);
    if (index < 0)
        return;
    Slots2C4680* slots = SlotsOf2C4680(holder);
    if (index >= slots->mCount)
        return;
    Slot2C4680* data = slots->mData;
    if (!data)
        return;
    Params2C4680* params = self->mParams;
    EntityBase* src = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    src->GetTypeId();
    Matrix34 cur;
    memcpy(&cur, At2C4680<const Matrix34*>(**(u8***)At2C4680<u8*>(src, 0x2E8), 0x38), sizeof(Matrix34));
    Matrix34 out;
    memcpy(&out, &cur, sizeof(Matrix34));
    s32 mode = data[(u32)index].mMode;
    if (mode == 1) {
        AudioVec3 f = {cur.m[0][2], 0.0f, cur.m[2][2]};
        AudioVec3 t = {target.m[0][2], 0.0f, target.m[2][2]};
        if (CanNormalize(f) && CanNormalize(t)) {
            AudioVec3 from = NormalizedInline(f);
            AudioVec3 to = NormalizedInline(t);
            f32 maxAngle = params->mTurnSpeed * dt * kGraphDegToRad;
            QuatW_1EDDCC q = TurnFlat152420(&from, &to, &maxAngle);
            Turn2C4680(&out, cur, q.w, q.x, q.y, q.z);
        }
    } else if (mode == 2) {
        AudioVec3 f = {cur.m[0][1], cur.m[1][1], cur.m[2][1]};
        AudioVec3 t = {target.m[0][2], target.m[1][2], target.m[2][2]};
        if (CanNormalize(f) && CanNormalize(t)) {
            f32 maxAngle = params->mTurnSpeed * dt * kGraphDegToRad;
            QuatW_1EDDCC q = RotateTowardLimited((const Vec3_650E90*)&f, (const Vec3_650E90*)&t, &maxAngle);
            Turn2C4680(&out, cur, q.w, q.x, q.y, q.z);
        }
    } else if (mode == 3) {
        QuatWXYZ a = RotationToQuat(cur);
        QuatWXYZ b = RotationToQuat(target);
        Quat4 qa = {a.w, a.x, a.y, a.z};
        Quat4 qb = {b.w, b.x, b.y, b.z};
        f32 maxAngle = params->mTurnSpeed * dt * kGraphDegToRad;
        f32 angle = QuatAngle2C51C4(&qa, &qb);
        if (angle > maxAngle) {
            Quat4 s = QuatSlerp(maxAngle / angle, &qa, &qb);
            QuatW q = {s.w, s.x, s.y, s.z};
            *(QMtx34*)&out = QuatToMatrix(q);
        }
    }
    f32 dx = target.m[0][3] - cur.m[0][3];
    f32 dy = target.m[1][3] - cur.m[1][3];
    f32 dz = target.m[2][3] - cur.m[2][3];
    f32 len = FastSqrt(dy * dy + dx * dx + dz * dz);
    f32 sx = 0.0f, sy = 0.0f, sz = 0.0f;
    if (len > 0.0f) {
        f32 step = params->mMoveSpeed * dt;
        step = step - len >= 0.0f ? len : step;
        dx = dx * step;
        dy = dy * step;
        dz = dz * step;
        f32 inv = 1.0f / len;
        sx = inv * dx;
        sy = inv * dy;
        sz = inv * dz;
    }
    out.m[0][3] = cur.m[0][3] + sx;
    out.m[1][3] = cur.m[1][3] + sy;
    out.m[2][3] = cur.m[2][3] + sz;
    EntityBase* att = world->mEntries[self->mAttachment & 0x1FFFF].mEntity;
    att->GetTypeId();
    SetAttachTransform216650((Attachment216650*)att, (World216650*)world, (const Mtx216650*)&out, 1, 0,
                             OptF32_216650{0.0f, false});
}

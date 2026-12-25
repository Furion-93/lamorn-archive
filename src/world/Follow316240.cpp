// Per-frame update of a follower (0x7100316240). A timer (+0x120) runs down; when it is out the leader's
// buffer handle (+0x40 -> +0x120) is taken over (+0xA0, reset when it goes away) and refreshed every 1/30 s.
// With +0x128 the push comes from SteerTowards317204 instead. Otherwise, with the follower's owner (param
// 0xB9CAA8E0) and a live leader body: the flat direction from the self to the leader, the owner's mode object
// (0xA6491363, its count +0x18) and the rotation node's degrees. Mode +0x125: one step along the direction
// (count <= 1) or, for two, back along the self's right axis, then a yaw turn towards the remembered direction
// (+0x80) through the param entity. Mode +0x126: the direction (or with +0x127 the smoothed point from the
// self's position ring, +0x100, offset by +0x30 -> +0xC) pushed into the mover (+0x44), from four on turned
// to at most the configured angle from the self's forward axis. Names are guesses.
// M: equiv REAL-EQUAL over tools/synth/Follow316240.py (96 %, type functions native, see its header);
// 15/24 mutations caught, most of the rest cannot change the result (a moved `+= 0` store, the default count
// 1 -> 0, a set flag set again).
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float acosf(float);
extern "C" float powf(float, float);

extern const u32 kNoParam316240 __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const f32 kGraphDegToRad;                           // 0x71013BEF24
extern const f32 kRadToDeg316240 __asm__("g_71013BE4D4");  // 57.2958
extern const AudioVec3 kZero316240 __asm__("g_71013BFA7C");
extern const s32 gHalfRate316240 __asm__("g_7101826D70");

struct Xf316240 {
    f32 m[3][4];  // 0x00
    u8 _30[0xC];
    f32 mPos[3];  // 0x3C
};

struct Comp316240 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mKind;     // 0x1C
    u8 _1D[0x38 - 0x1D];
    Xf316240* mXf;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0
};

static inline Comp316240* CompOf316240(EntityBase* e) {
    return *(Comp316240**)((u8*)e + 0x20);
}

struct Config316240 {
    u8 _00[0x8];
    f32 mMaxTurn;  // 0x08, degrees
    f32 mLead;     // 0x0C
    f32 mDegrees;  // 0x10
};

struct Body317098 {
    u8 mUnk00[0xB0];
    AudioVec3 mLinear;  // 0xB0
    u8 mUnkBC[0xC];
    AudioVec3 mAngular;  // 0xC8
    u8 mUnkD4[0x38];
    f32 mTime;  // 0x10C
    u8 mUnk110[4];
    bool mDirty;  // 0x114
};
struct BodyVec317098;
void AddBodyStep317098(Body317098* body, f32 dt, const BodyVec317098* linear, const BodyVec317098* angular);

// the self's ring of recent positions
struct Ring316240 {
    s32 mCount;          // 0x000
    AudioVec3 mSlots[30];  // 0x004
    AudioVec3* mCur;     // 0x170
    AudioVec3* mEnd;     // 0x178
};
struct RingIt316240 {
    Ring316240* mRing;
    AudioVec3* mPos;
};
s64 RingDistance2A11D0(const RingIt316240* a, const RingIt316240* b) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");

struct BufferSet29DA70;
void ResetBuffers29DA70(BufferSet29DA70* s);
void RefreshBuffers29D588(u32* buffers, EntityWorld* world, u64 mode) __asm__("Fn_710029D588");

struct Vec2f {
    f32 x, y;
};
f32 AngleBetween2D(const Vec2f& a, const Vec2f& b);
struct QuatW {
    f32 w, x, y, z;
};
QuatW QuatRotationY(const f32& angle);
struct ParamSet;
EntityBase* FindParamEntity7469D0(const ParamSet* p, EntityWorld* world);
void TurnBy316D0C(EntityBase* e, EntityWorld* world, const QuatW* q) __asm__("Fn_7100316D0C");

struct AngleNode316240 {
    u8 _00[0x24];
    f32 mDegrees;  // 0x24
};

struct Self316240 {
    u8 _00[0x20];
    Comp316240* mComp;  // 0x20
    u8 _28[0x8];
    Config316240* mConfig;  // 0x30
    u32 mRotSource;  // 0x38
    u8 _3C[4];
    u32 mLeader;    // 0x40
    u32 mMover;     // 0x44
    u32 mFollower;  // 0x48
    f32 mAxis[3][4];  // 0x4C
    f32 mTurn;        // 0x7C
    AudioVec3 mLastDir;  // 0x80
    bool mHasLastDir;    // 0x8C
    u8 _8D[3];
    AudioVec3 mSmoothed;  // 0x90
    bool mHasSmoothed;    // 0x9C
    u8 _9D[3];
    u32 mBuffers;  // 0xA0, a BufferSet29DA70 starting with its handle
    u8 _A4[0x100 - 0xA4];
    Ring316240* mRing;  // 0x100
    u8 _108[0x118 - 0x108];
    bool mRefresh;  // 0x118
    u8 _119[0x120 - 0x119];
    f32 mTimer;  // 0x120
    u8 _124;
    bool mStep;    // 0x125
    bool mPush;    // 0x126
    bool mSmooth;  // 0x127
    bool mSteer;   // 0x128
};

void SteerTowards317204(Self316240* self, EntityWorld* world) __asm__("fn_7100317204");
void Follow316240(Self316240* self, EntityWorld* world, f32 dt) __asm__("fn_7100316240");

static inline EntityBase* AliveIn316240(EntityEntry* table, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[h & 0x1FFFF].mEntity;
    if (e && e->mHandle == h && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

[[gnu::always_inline]] static inline u32 ParamOf316240(Comp316240* c, u32 key) {
    u32* keys = c->mParamKeys;
    s32 n = c->mParamCount;
    u32* end = keys + n;
    u32* k = keys;
    if (n != 0) {
        for (; k != end; k++)
            if (*k == key)
                break;
    }
    const u32* v = k != end ? (const u32*)((u8*)c->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam316240;
    return *v;
}

// the angle between the xz parts of two vectors, 0 when one is too short
static inline f32 AngleXZ316240(f32 ax, f32 az, f32 bx, f32 bz) {
    f32 la = FastSqrt(ax * ax + 0.0f * 0.0f + az * az);
    f32 lb = FastSqrt(bx * bx + 0.0f * 0.0f + bz * bz);
    if (la > 1.1920929e-7f && lb > 1.1920929e-7f) {
        f32 c = (ax * bx + az * bz) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c - 1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

static inline AudioVec3 FlatDir316240(const f32* to, const f32* from) {
    AudioVec3 d;
    d.x = to[0] - from[0];
    d.y = 0.0f;
    d.z = to[2] - from[2];
    if (CanNormalize(d))
        return NormalizedInline(d);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline void Push316240(Body317098* mover, const AudioVec3& v) {
    mover->mDirty = true;
    mover->mTime += 1.0f;
    mover->mLinear.x += 0.0f;
    mover->mLinear.y += 0.0f;
    mover->mLinear.z += 0.0f;
    mover->mAngular.x += v.x;
    mover->mAngular.y += v.y;
    mover->mAngular.z += v.z;
}

// 0x7100316240
void Follow316240(Self316240* self, EntityWorld* world, f32 dt) {
    f32 t = self->mTimer - dt;
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    self->mTimer = t;
    if (__builtin_fabsf(t) < 1e-5f) {
        EntityBase* leaderRef = world->mEntries[self->mLeader & 0x1FFFF].mEntity;
        leaderRef->GetTypeId();
        u32 h = *(u32*)((u8*)leaderRef + 0x120);
        if (self->mBuffers != h) {
            if (h == 0xFFFFFFFF && self->mBuffers != 0xFFFFFFFF)
                ResetBuffers29DA70((BufferSet29DA70*)&self->mBuffers);
            self->mBuffers = h;
        }
        if (h != 0xFFFFFFFF && self->mRefresh)
            RefreshBuffers29D588(&self->mBuffers, world, 0);
        self->mTimer = 0.033333335f;
    }
    if (self->mSteer) {
        SteerTowards317204(self, world);
        return;
    }
    EntityEntry* table = world->mEntries;
    EntityBase* follower = AliveIn316240(table, self->mFollower);
    if (!follower)
        return;
    Comp316240* fc = CompOf316240(follower);
    if (!fc)
        return;
    EntityBase* owner = AliveIn316240(table, ParamOf316240(fc, 0xB9CAA8E0));
    if (!owner || owner->GetTypeId() != 0xB9CAA8E0 || owner->GetTypeId() != 0xB9CAA8E0)
        return;
    EntityBase* leaderRef = table[self->mLeader & 0x1FFFF].mEntity;
    leaderRef->GetTypeId();
    EntityBase* leader = AliveIn316240(table, *(u32*)((u8*)leaderRef + 0x120));
    if (!leader)
        return;
    Comp316240* lc = CompOf316240(leader);
    if (!lc || (lc->mKind & 0xF8) != 0xD8)
        return;
    Body317098* mover = (Body317098*)AliveIn316240(table, self->mMover);
    if (mover && ((EntityBase*)mover)->GetTypeId() != 0x02C9D30B)
        mover = nullptr;

    AudioVec3 dir = FlatDir316240(lc->mXf->mPos, self->mComp->mXf->mPos);
    EntityBase* modeEnt = AliveIn316240(table, *(u32*)((u8*)owner + 0x8C));
    if (modeEnt && modeEnt->GetTypeId() != 0x91E6BDC4)
        modeEnt = nullptr;
    EntityBase* modeObj = *(EntityBase**)((u8*)modeEnt + 0x88);
    s32 count = 1;
    if (modeObj->GetTypeId() == 0xA6491363)
        count = *(s32*)((u8*)*(EntityBase**)((u8*)modeEnt + 0x88) + 0x18) + 1;

    EntityBase* rot = table[self->mRotSource & 0x1FFFF].mEntity;
    rot->GetTypeId();
    AngleNode316240* node = **(AngleNode316240***)((u8*)rot + 0x2E8);
    node->mDegrees = self->mConfig->mDegrees * kGraphDegToRad * kRadToDeg316240;

    if (self->mStep) {
        if (count <= 1) {
            AddBodyStep317098(mover, 1.0f, (const BodyVec317098*)&kZero316240, (const BodyVec317098*)&dir);
            return;
        }
        if (count != 2)
            return;
        const Xf316240* sx = self->mComp->mXf;
        AudioVec3 back = {-sx->m[0][0], -sx->m[1][0], -sx->m[2][0]};
        AddBodyStep317098(mover, 1.0f, (const BodyVec317098*)&kZero316240, (const BodyVec317098*)&back);
        EntityBase* rot2 = table[self->mRotSource & 0x1FFFF].mEntity;
        rot2->GetTypeId();
        (**(AngleNode316240***)((u8*)rot2 + 0x2E8))->mDegrees = 28.8f;
        if (self->mHasLastDir) {
            Vec2f a = {self->mLastDir.x, self->mLastDir.z};
            Vec2f b = {dir.x, dir.z};
            f32 angle = AngleBetween2D(a, b);
            if (angle * kRadToDeg316240 > 0.0f) {
                f32 side = dir.z * self->mLastDir.x - self->mLastDir.z * dir.x;
                f32 turn = -((side >= 0.0f ? 1.0f : -1.0f) * angle);
                if (EntityBase* p = FindParamEntity7469D0((const ParamSet*)self->mComp, world)) {
                    QuatW q = QuatRotationY(turn);
                    TurnBy316D0C(p, world, &q);
                }
            }
        }
        self->mLastDir = dir;
        if (!self->mHasLastDir)
            self->mHasLastDir = true;
        return;
    }
    if (!self->mPush)
        return;
    if (self->mSmooth && self->mConfig->mLead > 0.0f) {
        Ring316240* ring = self->mRing;
        AudioVec3 avg = {0.0f, 0.0f, 0.0f};
        if (ring->mCount != 0) {
            AudioVec3* cur = ring->mCur;
            RingIt316240 end = {ring, nullptr};
            RingIt316240 begin = {ring, cur};
            s64 n = RingDistance2A11D0(&end, &begin);
            AudioVec3 sum = *cur;
            AudioVec3* last = &ring->mSlots[30];
            AudioVec3* it = (u8*)last - (u8*)cur > 0xC ? cur + 1 : cur - 29;
            AudioVec3* stop = ring->mEnd;
            while (it != stop) {
                sum.x += it->x;
                sum.y += it->y;
                sum.z += it->z;
                ++it;
                if (it == last)
                    it = ring->mSlots;
            }
            f32 inv = 1.0f / (f32)n;
            avg.x = inv * sum.x;
            avg.y = inv * sum.y;
            avg.z = inv * sum.z;
        }
        f32 k = self->mConfig->mLead;
        const f32* lp = lc->mXf->mPos;
        AudioVec3 target = {lp[0] + Product(avg.x, k), Product(avg.y, k) + lp[1], Product(avg.z, k) + lp[2]};
        if (self->mHasSmoothed) {
            f32 r = gHalfRate316240 == 0 ? 2.0f : 1.0f;
            f32 w = 1.0f - powf(Product(dt * -15.0f, 1.0f / r) + 1.0f, r);
            AudioVec3 o = self->mSmoothed;
            target.x = o.x * (1.0f - w) + target.x * w;
            target.y = o.y * (1.0f - w) + target.y * w;
            target.z = o.z * (1.0f - w) + target.z * w;
        }
        self->mSmoothed = target;
        if (!self->mHasSmoothed)
            self->mHasSmoothed = true;
        const f32* sp = self->mComp->mXf->mPos;
        AudioVec3 d = {target.x - sp[0], target.y - sp[1], target.z - sp[2]};
        if (CanNormalize(d)) {
            AudioVec3 flat = {d.x, 0.0f, d.z};
            if (CanNormalize(flat))
                dir = NormalizedInline(flat);
            else
                dir.x = dir.y = dir.z = 0.0f;
        }
    }
    if (count >= 4) {
        f32 fx = self->mAxis[0][2], fz = self->mAxis[2][2];
        f32 a = AngleXZ316240(fx, fz, dir.x, dir.z);
        f32 limit = self->mConfig->mMaxTurn * kGraphDegToRad;
        if (a > limit) {
            f32 side = -(self->mAxis[1][0] * dir.y) - self->mAxis[0][0] * dir.x - self->mAxis[2][0] * dir.z;
            f32 turn = -((side >= 0.0f ? 1.0f : -1.0f) * limit);
            f32 s = sinf(turn);
            f32 c = cosf(turn);
            f32 vx = self->mAxis[0][2], vy = self->mAxis[1][2], vz = self->mAxis[2][2];
            dir.x = c * vx + vy * 0.0f + s * vz;
            dir.y = vx * 0.0f + vy + vz * 0.0f;
            dir.z = -s * vx + vy * 0.0f + c * vz;
        }
    }
    Push316240(mover, dir);
}

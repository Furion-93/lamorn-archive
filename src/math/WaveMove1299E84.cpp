// Moves a floating body along a vertical wave: the target (FindEntity on self+0x20) and its linked
// record give the current position and push (+0x84), the body (kind of Fn_71001AA114 behind +0x148) its
// box, rest point and lower / upper bound (Fn_710129A5F8). The velocity runs through the body's steps
// (Fn_710129A7CC .. Fn_710129AA90); while the wave has a period (+0x74) its phase (+0xA0) advances and
// the vertical speed follows the sine blend between the wave's ends (+0xB0 / +0xBC). A fresh wave (state
// -1) is set up from the push: none gives a full swing between the bounds, a push up or down a swing from
// the current height (clamped to the box, or bouncing off the bound), state 0 then measures the slope
// (fn_710129AD28) and a steep one becomes an asin-timed swing (state 1). Crossing pi/2 or 3pi/2 swaps the
// ends or ends the wave (state 4). Finally the result goes to the target's mover (Fn_710035873C).
// Names are guesses.
// Status M: block layout and registers differ. equiv (generated inputs) 99 %/99 %, 0 different, weak notes on two stack
// words behind the vectors an executed callee gets; a wrong vertical
// speed shows up as argument differences at Fn_710129AE50 (INCONCLUSIVE).
#include "types.h"
#include "util/Product.h"

struct Vec3 {
    f32 x, y, z;
};
struct Box {
    Vec3 min, max;
};

struct EntityBase;
struct EntityWorld;
struct ParamSet;
struct BodyCfg {
    u8 _00[0xE4];
    f32 mDrag;  // 0xE4
};
struct Body {
    u8 _00[0x30];
    BodyCfg* mConfig;  // 0x30
};
struct TargetCfg {
    u8 _000[0x64];
    f32 mMoveScale;  // 0x64
    u8 _068[0xDA8 - 0x68];
    f32 mStep;  // 0xDA8
};
struct Target {
    u8 _00[0x30];
    TargetCfg* mConfig;  // 0x30
};
struct Record {
    u8 _00[0x84];
    Vec3 mPush;  // 0x84
};

enum State : s32 {
    kFresh = -1,
    kToTurn = 0,   // on the way to where it turns, outside the bounds
    kSwing = 1,    // a full swing with the period's own speed
    kHalf = 2,     // the last half of a swing before it rests
    kBounce = 3,   // a swing about the bound
    kResting = 4,  // between the bounds
};

struct Wave {
    u8 _000[0x20];
    const ParamSet* mTarget;  // 0x20
    u8 _028[0x74 - 0x28];
    f32 mPeriod;  // 0x74
    u8 _078[0x98 - 0x78];
    State mState;  // 0x98
    f32 mRatio;    // 0x9C
    f32 mPhase;    // 0xA0
    u8 _0A4[0xB0 - 0xA4];
    Vec3 mFrom;  // 0xB0
    Vec3 mTo;    // 0xBC
    u8 _0C8[0x148 - 0xC8];
    u32 mBody;  // 0x148
};

struct Slot {
    EntityBase* mObject;
    u64 _08;
};
struct World {
    u8 _000000[0x570160];
    Slot mSlots[1];  // 0x570160
};
struct Entity {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
};

Body* CastBody(EntityBase* e) __asm__("Fn_71001AA114");
Target* FindTarget(const ParamSet& params, World* world) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
Record* FindRecord(Target* user, World* world) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Vec3 RestPoint(Body* body, World* world) __asm__("Fn_710129974C");
Box BodyBox(Body* body, World* world) __asm__("_Z11Init12997E4P10Obj12997E4Ph");
void Bounds(Wave* self, World* world, Body* body, Vec3* low, Vec3* high, f32 step) __asm__("Fn_710129A5F8");
Vec3 Position(Record* rec) __asm__("fn_710129A72C");
Vec3 Step1(Wave* self, const Vec3* v, const Box* box, const Vec3* rest, const Vec3* pos,
           f32 step) __asm__("_Z11Init129A7CCP10Obj129A7CCPhS1_S1_S1_f");
f32 Step2(const Box* box, const Vec3* rest, const Vec3* pos, f32 step) __asm__("Fn_710129A938");
Vec3 Step3(BodyCfg* cfg, const Vec3* v, const Vec3* rest, const Vec3* pos,
           f32 k) __asm__("_Z11Init129A9E8P10Obj129A9E8PhS1_S1_f");
Vec3 Step4(BodyCfg* cfg, const Vec3* v, const Vec3* rest, const Vec3* pos, const Vec3* push, f32 k,
           f32 dt) __asm__("Fn_710129AA90");
Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle) __asm__("_Z15SinBlend129ADECPK12Vec3_129ADECS1_f");
Vec3 Drag(Wave* self, World* world, f32 x, f32 y, f32 z, f32 drag, f32 dt) __asm__("Fn_710129AE50");
Vec3 Step5(Wave* self, BodyCfg* cfg, const Vec3* v, f32 dt) __asm__("_Z11Init129B0D8P10Obj129B0D8PhS1_f");
Vec3 Turning(Wave* self, BodyCfg* cfg, f32 dt) __asm__("_Z11Init129B1ECP10Obj129B1ECPhf");
void Move(Target* t, World* world, void* out, const Vec3* v, const Vec3* turn, Record* rec, u32 mode, f32 dt,
          f32 scale) __asm__("Fn_710035873C");
f32 Slope(const Wave* wave, f32 t, Vec3 a, Vec3 b, Vec3 c, f32 d) __asm__("fn_710129AD28");
f32 Asin(f32 x) __asm__("Fn_71006D9AA0");
f32 FastSin(f32 a) __asm__("_Z13FastSin6FEC20f");
Vec3 TopCenter(const Box* b) __asm__("_Z15TopCenterD5B894PK10Box_D5B894");
Vec3 BottomCenter(const Box* b) __asm__("_Z18BottomCenterD5B8B8PK10Box_D5B894");

extern const f32 kTiny __asm__("g_71013BEEAC");     // 1e-5
extern const f32 k2Pi __asm__("g_71013BE478");      // 2 pi
extern const f32 kNeg2Pi __asm__("g_71013BEC34");   // -2 pi
extern const f32 kHalfPi __asm__("g_71013BE9B0");   // pi / 2
extern const f32 k3HalfPi __asm__("g_71013BEA20");  // 3 pi / 2
extern const f32 kPi __asm__("g_71013BED30");       // pi
extern const f32 kSteep __asm__("g_71013BEC88");
extern const f32 kStartPhase[2] __asm__("g_71013BF588");

static inline f32 Advance(Wave* self, f32 dt) {
    f32 p = self->mPhase + self->mRatio * k2Pi * dt / self->mPeriod;
    return p > k2Pi ? p + kNeg2Pi : p;
}

void WaveMove(Wave* self, World* world, void* out,
              f32 dt) __asm__("_Z15WaveMove1299E84P5SelfWP6WorldWPvf");  // 0x7101299E84

static inline Body* FindBody(const Wave* self, World* world) {
    EntityBase* found = nullptr;
    u32 handle = self->mBody;
    if (handle != 0xFFFFFFFF) {
        Entity* e = (Entity*)world->mSlots[handle & 0x1FFFF].mObject;
        if (e && e->mId == handle && (e->mFlags & 6) == 2)
            found = (EntityBase*)e;
    }
    return CastBody(found);
}

// the body stands still: from where it is to the bound that is farther away
[[gnu::always_inline]] static inline void StartFromRest(Wave* self, const Vec3& pos, const Vec3& low,
                                                        const Vec3& high) {
    bool below = pos.y < (high.y + low.y) * 0.5f;
    const Vec3* from = below ? &pos : &low;
    const Vec3* to = below ? &high : &pos;
    self->mFrom = *from;
    self->mPhase = kStartPhase[below];
    self->mState = kHalf;
    self->mRatio = 1.0f;
    self->mTo = *to;
}

[[gnu::always_inline]] static inline void StartDownward(Wave* self, const Box& box, const Vec3& pos, const Vec3& low,
                                                        const Vec3& high, f32 speed, f32 step) {
    self->mPhase = 3.14159274f;
    if (pos.y < low.y) {
        self->mState = kToTurn;
        f32 y = pos.y + speed;
        if (y < step + BottomCenter(&box).y)
            y = pos.y + (step + BottomCenter(&box).y - pos.y);
        self->mFrom = low;
        self->mFrom.y = y;
        self->mTo = high;
        self->mTo.y = pos.y + (pos.y - y);
    } else {
        f32 d = (pos.y - low.y) + (pos.y - low.y);
        self->mFrom = low;
        self->mState = kBounce;
        self->mTo.x = Product(d, 0.0f) + low.x;
        self->mTo.y = low.y + d;
        self->mTo.z = Product(d, 0.0f) + low.z;
    }
}

[[gnu::always_inline]] static inline void StartUpward(Wave* self, const Box& box, const Vec3& pos, const Vec3& low,
                                                      const Vec3& high, f32 speed, f32 step) {
    self->mPhase = 0.0f;
    if (pos.y > high.y) {
        self->mState = kToTurn;
        f32 y = pos.y + speed;
        if (y > TopCenter(&box).y - step)
            y = pos.y + (TopCenter(&box).y - step - pos.y);
        self->mTo = high;
        self->mTo.y = y;
        self->mFrom = low;
        self->mFrom.y = pos.y + (pos.y - y);
    } else {
        f32 d = (pos.y - high.y) + (pos.y - high.y);
        self->mTo = high;
        self->mState = kBounce;
        self->mFrom.x = Product(d, 0.0f) + high.x;
        self->mFrom.y = high.y + d;
        self->mFrom.z = Product(d, 0.0f) + high.z;
    }
}

// a full swing that has the wanted speed at the current height: the phase comes from the arc sine
[[gnu::always_inline]] static inline void StartSwing(Wave* self, const Vec3& pos, const Vec3& low, const Vec3& high,
                                                     f32 speed) {
    f32 half = (high.y - low.y) * 0.5f;
    self->mState = kSwing;
    self->mRatio = 1.0f;
    f32 angle = Asin(speed / (half / (self->mPeriod * 0.25f)));
    f32 span = half + half;
    f32 flat = span * 0.0f;
    self->mPhase = speed < 0.0f ? kPi - angle + kPi : angle;
    if (speed < 0.0f) {
        f32 way = half * (-1.0f - FastSin(self->mPhase));
        self->mFrom.x = pos.x + Product(way, 0.0f);
        self->mFrom.y = pos.y + way;
        self->mFrom.z = pos.z + Product(way, 0.0f);
        self->mTo.x = flat + self->mFrom.x;
        self->mTo.y = span + self->mFrom.y;
        self->mTo.z = flat + self->mFrom.z;
    } else {
        f32 way = half * (1.0f - FastSin(self->mPhase));
        self->mTo.x = pos.x + Product(way, 0.0f);
        self->mTo.y = pos.y + way;
        self->mTo.z = pos.z + Product(way, 0.0f);
        self->mFrom.x = self->mTo.x - flat;
        self->mFrom.y = self->mTo.y - span;
        self->mFrom.z = self->mTo.z - flat;
    }
}

[[gnu::always_inline]] static inline void Start(Wave* self, const Box& box, const Vec3& pos, const Vec3& low,
                                                const Vec3& high, f32 speed, f32 step) {
    if (__builtin_fabsf(speed) < kTiny) {
        StartFromRest(self, pos, low, high);
        return;
    }
    if (speed < 0.0f)
        StartDownward(self, box, pos, low, high, speed, step);
    else
        StartUpward(self, box, pos, low, high, speed, step);
    self->mRatio = Slope(self, self->mPhase, self->mFrom, self->mTo, pos, speed);
    if (self->mState == kToTurn)
        return;
    if (self->mRatio < kSteep)
        StartSwing(self, pos, low, high, speed);
    else
        self->mState = kBounce;
}

// the wave goes past one of its ends: a half swing ends there, any other goes on as a half swing from here
[[gnu::always_inline]] static inline void Turn(Wave* self, const Vec3& from, const Vec3& to, f32 phase) {
    if (self->mState == kHalf || self->mState == kBounce) {
        self->mPhase = phase;
        self->mState = kResting;
    } else {
        self->mTo = to;
        self->mFrom = from;
        self->mPhase = phase;
        self->mState = kHalf;
    }
    self->mRatio = 1.0f;
}

// 0x7101299E84
void WaveMove(Wave* self, World* world, void* out, f32 dt) {
    const ParamSet* params = self->mTarget;
    Body* body = FindBody(self, world);
    if (!body)
        return;
    Target* target = FindTarget(*params, world);
    if (!target)
        return;
    Record* rec = FindRecord(target, world);
    if (!rec)
        return;
    Vec3 rest = RestPoint(body, world);
    Box box = BodyBox(body, world);
    f32 step = target->mConfig->mStep;
    Vec3 low = {0.0f, 0.0f, 0.0f};
    Vec3 high = {0.0f, 0.0f, 0.0f};
    Bounds(self, world, body, &low, &high, step);
    Vec3 pos = Position(rec);
    Vec3 v = rec->mPush;
    v = Step1(self, &v, &box, &rest, &pos, step);
    f32 k = Step2(&box, &rest, &pos, step);
    v = Step3(body->mConfig, &v, &rest, &pos, k);
    Vec3 push = {rec->mPush.x, 0.0f, rec->mPush.z};
    v = Step4(body->mConfig, &v, &rest, &pos, &push, k, dt);
    f32 phase = self->mPhase;
    if (self->mPeriod > 0.0f) {
        if (self->mState == kFresh) {
            Start(self, box, pos, low, high, rec->mPush.y, step);
            phase = Advance(self, dt);
            self->mPhase = phase;
        }
        Vec3 p = self->mState == kResting ? SinBlend(&low, &high, phase) : SinBlend(&self->mFrom, &self->mTo, phase);
        if (!(__builtin_fabsf(dt) < kTiny)) {
            v.y = (p.y - pos.y) / dt;
            self->mPhase = Advance(self, dt);
        }
    }
    v = Drag(self, world, v.x, v.y, v.z, body->mConfig->mDrag, dt);
    v = Step5(self, body->mConfig, &v, dt);
    if (self->mPeriod > 0.0f && self->mState != kResting) {
        f32 now = self->mPhase;
        if (phase >= kHalfPi && phase < k3HalfPi && now >= k3HalfPi)
            Turn(self, pos, high, k3HalfPi);
        else if (phase < kHalfPi && now >= kHalfPi)
            Turn(self, low, pos, kHalfPi);
    }
    Vec3 turn = Turning(self, body->mConfig, dt);
    Move(target, world, out, &v, &turn, rec, 1, dt, target->mConfig->mMoveScale);
}

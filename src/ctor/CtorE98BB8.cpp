// Steering step of a driven object: the mover (0x7AA90231 behind the input's handle) is updated (+0x88); the
// facing is the steer's heading (config +0x168) or the entity's x axis (else the input's goal, else +x); the
// wanted heading points at the tracked target (Fn_7100E8CF98), a waypoint's heading (Fn_7100E8CE3C) or the
// mover's velocity (+0x128), else the last one (+0x48). The signed angle between them steers (+0x38 of the
// steer, in degrees); the throttle comes from curves of the speed (limited by the target / waypoint, or
// scaled by the turn, the mover's slope and an obstacle's bearing), an avoidance step (Fn_7100E95B10) may hold
// it for a while (+0x4C); the drive (+0x30) gets it (+0x30 / +0x60 when turning against the steer) and steps,
// the steer steps (+0x20) and settles (+0x50). Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 99 %, MP4_EQUIV_VOIDRET=1, MP4_EQUIV_POINTEE=8 MP4_EQUIV_POINTEE_SAME=8: the
// 2D vectors passed are 8 bytes, the frame around them differs) with tools/synth/FnE98BB8.py; 24 of 24 mutants
// noticed.
#include "audio/Curve.h"
#include "util/Product.h"

struct Vec3E98BB8 {
    f32 x, y, z;
};

struct Vec2E98BB8 {
    f32 x, y;
};

struct SteerE98BB8 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual f32 Step(f32 v);     // +0x20
    virtual void V28();
    virtual void V30();
    virtual void SetTarget(f32 deg);  // +0x38
    virtual void V40();
    virtual void V48();
    virtual f32 Heading();       // +0x50
};

struct DriveE98BB8 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual f32 Step(f32 dt);    // +0x20
    virtual void V28();
    virtual void SetAhead(f32 v);   // +0x30
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void SetAgainst(f32 v); // +0x60
};

struct ConfigE98BB8 {
    u8 _000[0x38];
    u8 mSpeedCurve[0x30];    // 0x038
    u8 mTurnCurve[0x30];     // 0x068
    u8 mSlopeCurve[0x30];    // 0x098
    u8 mSameSide[0x30];      // 0x0C8
    u8 mOtherSide[0x30];     // 0x0F8
    u8 _128[0x158 - 0x128];
    f32 mHoldTime;           // 0x158
    f32 mMaxAvoid;           // 0x15C
    f32 mHoldValue;          // 0x160
    f32 mDeadZone;           // 0x164
    u8 mUseSteer;            // 0x168
};

struct LimitsE98BB8 {
    u8 _00[0xC];
    f32 mMin;  // 0x0C
    f32 mMax;  // 0x10
};

struct XformE98BB8 {
    u8 _00[0x3C];
    f32 mPosX;  // 0x3C
    u8 _40[4];
    f32 mPosZ;  // 0x44
};

struct TargetE98BB8 {
    u8 _00[0x20];
    struct {
        u8 _00[0x38];
        XformE98BB8* mXform;  // 0x38
    }* mBody;                 // 0x20
    u8 _28[8];
    LimitsE98BB8* mLimits;    // 0x30
};

struct WaypointE98BB8 {
    u8 _00[0x30];
    LimitsE98BB8* mLimits;  // 0x30
};

struct ObstacleE98BB8 {
    u8 _00[0x18];
    f32 mX;      // 0x18
    u8 _1C[4];
    f32 mZ;      // 0x20
    u8 mActive;  // 0x24
};

struct StateE98BB8 {
    u8 _000[0x54];
    f32 mVelX;    // 0x54
    u8 _58[4];
    f32 mVelZ;    // 0x5C
    u8 _60[0xFC - 0x60];
    f32 mAvoidAlt;   // 0x0FC
    f32 mAvoid;      // 0x100
    u8 _104[4];
    f32 mSlopeAlt;   // 0x108
    u8 _10C[4];
    f32 mSlope;      // 0x110
};

struct MtxE98BB8 {
    f32 m[3][4];
};

struct MoverE98BB8 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual Vec3E98BB8 Update(void* world, void* ent);  // +0x88, the position
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual const MtxE98BB8* Transform(void* world);  // +0xA8
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual StateE98BB8* State();  // +0xC8
    virtual void VD0();
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    virtual void VF0();
    virtual void VF8();
    virtual void V100();
    virtual void V108();
    virtual void V110();
    virtual void V118();
    virtual void V120();
    virtual Vec3E98BB8 Velocity(void* world);  // +0x128
};

struct EntE98BB8 {
    u8 _000[0x38];
    MtxE98BB8* mXform;  // 0x38
    u8 _040[0x1FA - 0x40];
    u8 mAlt;            // 0x1FA
};

struct InputE98BB8 {
    u32 mHandle;  // 0x00
    u8 _04[0x28 - 4];
    f32 mGoalX;   // 0x28
    u8 _2C[4];
    f32 mGoalZ;   // 0x30
    u8 mHasGoal;  // 0x34
    u8 _35[0x54 - 0x35];
    f32 mPosX;    // 0x54
    u8 _58[0x74 - 0x58];
    f32 mPosZ;    // 0x74
};

struct SelfE98BB8 {
    u8 _00[0x10];
    ConfigE98BB8* mConfig;   // 0x10
    u8 _18[8];
    SteerE98BB8* mSteer;     // 0x20
    u8 _28[8];
    DriveE98BB8* mDrive;     // 0x30
    ObstacleE98BB8* mObstacle;  // 0x38
    void* mAvoider;          // 0x40
    f32 mHeading;            // 0x48
    f32 mHold;               // 0x4C
    u8 mSettled;             // 0x50
};

struct WorldE98BB8 {
    u8 _000[0x6F0298];
    void* mTargets;  // 0x6F0298
};

extern const f32 kTwoPiE98BB8 __asm__("g_71013BE478");
extern const f32 kDegToRadE98BB8 __asm__("g_71013BEF24");
extern const f32 kInvTwoPiE98BB8 __asm__("g_71013BEE04");
extern const f32 kRadToDegE98BB8 __asm__("g_71013BE4D4");
extern const f32 kEpsE98BB8 __asm__("g_71013BEEAC");
extern const f32 kSettleE98BB8 __asm__("g_71013BEC88");

MoverE98BB8* FindMoverE98BB8(WorldE98BB8* world, u64 handle) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
bool LongEnoughE98BB8(const Vec2E98BB8* v) __asm__("_Z19IsLongEnough2A87950PKf");
void Normalize2DE98BB8(Vec2E98BB8* v) __asm__("_Z17Normalize2D2C0158P11Vec2_2C0158");
f32 AngleOfE98BB8(const Vec2E98BB8* v) __asm__("_Z13AngleOfE98A64PK10Vec2E98A64");
f32 AngleBetweenE98BB8(const Vec2E98BB8& a, const Vec2E98BB8& b) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
f32 Vec2LengthE98BB8(const Vec2E98BB8* v) __asm__("_Z10Vec2LengthPKf");
f32 EvalCurveE98BB8(const void* curve, f32 x, const void* unk) __asm__("_Z15EvaluateCurveAtPKvfS0_");
s32 CurveSetE98BB8(const void* curve) __asm__("Fn_7100664BB0");
u64 TargetKeyE98BB8(void* targets) __asm__("Fn_71005DD790");
TargetE98BB8* TrackedE98BB8(u64 key, WorldE98BB8* world) __asm__("Fn_7100E8CF98");
WaypointE98BB8* WaypointOfE98BB8(u64 key, WorldE98BB8* world) __asm__("Fn_7100E8CE3C");
f32 WaypointHeadingE98BB8(WaypointE98BB8* w) __asm__("Fn_7100FBFAD4");
bool AvoidE98BB8(void* avoider, WorldE98BB8* world, const Vec2E98BB8* pos, f32 heading, f32 turn, f32 limit)
    __asm__("Fn_7100E95B10");
void FinishE98BB8(SelfE98BB8* self, InputE98BB8* in) __asm__("Fn_7100E98AA8");
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

void InitE98BB8(SelfE98BB8* self, WorldE98BB8* world, EntE98BB8* ent, InputE98BB8* in, f32 dt, f32 gy, f32 gz)
    __asm__("_Z10InitE98BB8P9ObjE98BB8PhS1_S1_dfffffff");

static inline f32 Wrap2PiE98BB8(f32 a) {
    a = a - (f32)(s32)(a * kInvTwoPiE98BB8) * kTwoPiE98BB8;
    return a < 0.0f ? a + kTwoPiE98BB8 : a;
}

static inline f32 SignE98BB8(f32 v) {
    return v >= 0.0f ? 1.0f : -1.0f;
}

// 0x7100E98BB8
void InitE98BB8(SelfE98BB8* self, WorldE98BB8* world, EntE98BB8* ent, InputE98BB8* in, f32 dt, f32 gy, f32 gz) {
    MoverE98BB8* mover = FindMoverE98BB8(world, in->mHandle);
    if (mover) {
        u8 alt = ent->mAlt;
        StateE98BB8* st = mover->State();
        Vec3E98BB8 at = mover->Update(world, ent);
        Vec2E98BB8 dir = {1.0f, 0.0f};
        ConfigE98BB8* cfg = self->mConfig;
        if (cfg->mUseSteer) {
            f32 a = Wrap2PiE98BB8(self->mHeading + Product(self->mSteer->Heading(), kDegToRadE98BB8));
            f32 c = cosf(a);
            dir.x = sinf(a);
            dir.y = c;
        } else {
            dir.x = ent->mXform->m[0][2];
            dir.y = ent->mXform->m[2][2];
            bool ok = LongEnoughE98BB8(&dir);
            if (!ok) {
                f32 x = in->mHasGoal ? in->mGoalX : at.x;
                f32 z = in->mHasGoal ? in->mGoalZ : at.z;
                dir.x = x - in->mPosX;
                dir.y = z - in->mPosZ;
                ok = LongEnoughE98BB8(&dir);
                if (!ok) {
                    dir.x = 1.0f;
                    dir.y = 0.0f;
                }
            }
            if (ok)
                Normalize2DE98BB8(&dir);
        }
        Vec2E98BB8 want = {0.0f, 0.0f};
        Vec2E98BB8 sw;
        u64 key = TargetKeyE98BB8(world->mTargets);
        TargetE98BB8* tgt = TrackedE98BB8(key, world);
        WaypointE98BB8* wp = nullptr;
        bool have = false;
        if (tgt) {
            XformE98BB8* tp = tgt->mBody->mXform;
            const MtxE98BB8* mp = mover->Transform(world);
            want.x = tp->mPosX - mp->m[0][3];
            want.y = tp->mPosZ - mp->m[2][3];
            if (LongEnoughE98BB8(&want)) {
                Normalize2DE98BB8(&want);
                sw.x = want.y;
                sw.y = want.x;
                self->mHeading = AngleOfE98BB8(&sw);
                have = true;
            }
        } else if ((wp = WaypointOfE98BB8(key, world)) != nullptr) {
            self->mHeading = WaypointHeadingE98BB8(wp);
            f32 c = cosf(self->mHeading);
            want.x = sinf(self->mHeading);
            want.y = c;
            have = true;
        } else {
            Vec3E98BB8 v = mover->Velocity(world);
            want.x = v.x;
            want.y = v.z;
            if (v.x * v.x + v.z * v.z > 0.0f) {
                sw.x = v.z;
                sw.y = v.x;
                self->mHeading = AngleOfE98BB8(&sw);
                have = true;
            }
        }
        if (!have) {
            f32 c = cosf(self->mHeading);
            want.x = sinf(self->mHeading);
            want.y = c;
            wp = nullptr;
        }
        f32 ab = AngleBetweenE98BB8(dir, want);
        f32 cross = dir.x * want.y - dir.y * want.x;
        f32 turn = cross >= 0.0f ? ab : -ab;
        f32 steerNow = self->mSteer->Heading();
        f32 v = turn * kRadToDegE98BB8;
        self->mSteer->SetTarget(v);
        if (!tgt && !wp && self->mSettled && __builtin_fabsf(v) < self->mConfig->mDeadZone) {
            v = 0.0f;
        } else {
            sw.x = st->mVelX;
            sw.y = st->mVelZ;
            f32 speed = Vec2LengthE98BB8(&sw) * CurveRecip(dt);
            v = EvalCurveE98BB8(self->mConfig->mSpeedCurve, speed, nullptr);
            LimitsE98BB8* lim = tgt ? tgt->mLimits : wp ? wp->mLimits : nullptr;
            if (lim) {
                f32 lo = lim->mMin, hi = lim->mMax;
                v = lo - v >= 0.0f ? lo : v;
                v = v - hi >= 0.0f ? hi : v;
            } else {
                ConfigE98BB8* c = self->mConfig;
                v = v * EvalCurveE98BB8(c->mTurnCurve, __builtin_fabsf(self->mSteer->Heading()), nullptr);
                const f32* slope = alt ? &st->mSlopeAlt : &st->mSlope;
                v = v * EvalCurveE98BB8(self->mConfig->mSlopeCurve, __builtin_fabsf(*slope), nullptr);
                ObstacleE98BB8* o = self->mObstacle;
                if (o && o->mActive) {
                    sw.x = o->mX - in->mPosX;
                    sw.y = o->mZ - in->mPosZ;
                    if (LongEnoughE98BB8(&sw)) {
                        f32 b = AngleBetweenE98BB8(dir, sw);
                        f32 cr = dir.x * sw.y - dir.y * sw.x;
                        f32 side = cr >= 0.0f ? b : -b;
                        ConfigE98BB8* c2 = self->mConfig;
                        const u8* curve = SignE98BB8(side) == SignE98BB8(turn) ? c2->mSameSide : c2->mOtherSide;
                        f32 k = 0.0f;
                        if (CurveSetE98BB8(curve))
                            k = EvalCurveE98BB8(curve, __builtin_fabsf(side * kRadToDegE98BB8), nullptr);
                        v = v * k;
                    }
                }
            }
            self->mSettled = 0;
        }
        if (__builtin_fabsf(ab) < kEpsE98BB8 || !self->mAvoider) {
            self->mHold = 0.0f;
        } else {
            f32 h = Wrap2PiE98BB8(turn + self->mHeading);
            const f32* av = alt ? &st->mAvoidAlt : &st->mAvoid;
            ConfigE98BB8* c = self->mConfig;
            f32 limit = c->mMaxAvoid - *av >= 0.0f ? *av : c->mMaxAvoid;
            f32 hold = self->mHold;
            bool held;
            if (hold > 0.0f && hold < c->mHoldTime) {
                held = true;
            } else {
                MtxE98BB8* x = ent->mXform;
                sw.x = *(f32*)((u8*)x + 0x3C);
                sw.y = *(f32*)((u8*)x + 0x44);
                held = AvoidE98BB8(self->mAvoider, world, &sw, h, -turn, limit);
                c = self->mConfig;
                hold = self->mHold;
            }
            f32 nh = 0.0f;
            if (held) {
                f32 t = hold + dt;
                v = c->mHoldValue;
                nh = t - c->mHoldTime >= 0.0f ? c->mHoldTime : t;
            }
            self->mHold = nh;
        }
        bool ahead = true;
        if (__builtin_fabsf(v) < kEpsE98BB8) {
            if (__builtin_fabsf(steerNow) < kEpsE98BB8)
                ahead = false;
            else
                ahead = SignE98BB8(self->mSteer->Heading()) == SignE98BB8(steerNow);
        }
        if (ahead)
            self->mDrive->SetAhead(v);
        else
            self->mDrive->SetAgainst(v);
        f32 r = self->mDrive->Step(dt);
        if (r > 0.0f) {
            f32 s = r * dt;
            f32 before = self->mSteer->Heading();
            f32 after = self->mSteer->Step(s);
            if (!self->mSettled && __builtin_fabsf(after) < kSettleE98BB8 &&
                __builtin_fabsf(before - after) < kSettleE98BB8)
                self->mSettled = 1;
        }
    }
    FinishE98BB8(self, in);
}

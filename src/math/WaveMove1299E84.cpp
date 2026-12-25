// Moves a floating body along a vertical wave: the target (FindEntity557010 on self+0x20) and its linked
// record give the current position and push (+0x84), the body (kind of Fn_71001AA114 behind +0x148) its
// box, rest point and lower / upper bound (Fn_710129A5F8). The velocity runs through the body's steps
// (Fn_710129A7CC .. Fn_710129AA90); while the wave has a period (+0x74) its phase (+0xA0) advances and
// the vertical speed follows the sine blend between the wave's ends (+0xB0 / +0xBC). A fresh wave (state
// -1) is set up from the push: none gives a full swing between the bounds, a push up or down a swing from
// the current height (clamped to the box, or bouncing off the bound), state 0 then measures the slope
// (fn_710129AD28) and a steep one becomes an asin-timed swing (state 1). Crossing pi/2 or 3pi/2 swaps the
// ends or ends the wave (state 4). Finally the result goes to the target's mover (Fn_710035873C).
// Names are guesses.
// Status M: block layout and registers differ. equiv (generated inputs) EQUAL 99 %/99 %; a wrong vertical
// speed shows up as argument differences at Fn_710129AE50 (INCONCLUSIVE).
#include "types.h"
#include "util/Product.h"

struct Vec3W {
    f32 x, y, z;
};
struct BoxW {
    Vec3W min, max;
};

struct EntityBase;
struct EntityWorld;
struct ParamSet;
struct BodyCfgW {
    u8 _00[0xE4];
    f32 mDrag;  // 0xE4
};
struct BodyW {
    u8 _00[0x30];
    BodyCfgW* mConfig;  // 0x30
};
struct TargetCfgW {
    u8 _000[0x64];
    f32 mMoveScale;  // 0x64
    u8 _068[0xDA8 - 0x68];
    f32 mStep;       // 0xDA8
};
struct TargetW {
    u8 _00[0x30];
    TargetCfgW* mConfig;  // 0x30
};
struct RecordW {
    u8 _00[0x84];
    Vec3W mPush;  // 0x84
};

struct SelfW {
    u8 _000[0x20];
    const ParamSet* mTarget;  // 0x20
    u8 _028[0x74 - 0x28];
    f32 mPeriod;   // 0x74
    u8 _078[0x98 - 0x78];
    s32 mState;    // 0x98
    f32 mRatio;    // 0x9C
    f32 mPhase;    // 0xA0
    u8 _0A4[0xB0 - 0xA4];
    Vec3W mFrom;   // 0xB0
    Vec3W mTo;     // 0xBC
    u8 _0C8[0x148 - 0xC8];
    u32 mBody;     // 0x148
};

struct SlotW {
    EntityBase* mObject;
    u64 _08;
};
struct WorldW {
    u8 _000000[0x570160];
    SlotW mSlots[1];  // 0x570160
};
struct EntityW {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
};

BodyW* CastBodyW(EntityBase* e) __asm__("Fn_71001AA114");
TargetW* FindTargetW(const ParamSet& params, WorldW* world) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
RecordW* FindRecordW(TargetW* user, WorldW* world) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Vec3W RestPointW(BodyW* body, WorldW* world) __asm__("Fn_710129974C");
BoxW BodyBoxW(BodyW* body, WorldW* world) __asm__("_Z11Init12997E4P10Obj12997E4Ph");
void BoundsW(SelfW* self, WorldW* world, BodyW* body, Vec3W* low, Vec3W* high, f32 step) __asm__("Fn_710129A5F8");
Vec3W PositionW(RecordW* rec) __asm__("fn_710129A72C");
Vec3W Step1W(SelfW* self, const Vec3W* v, const BoxW* box, const Vec3W* rest, const Vec3W* pos, f32 step)
    __asm__("_Z11Init129A7CCP10Obj129A7CCPhS1_S1_S1_f");
f32 Step2W(const BoxW* box, const Vec3W* rest, const Vec3W* pos, f32 step) __asm__("Fn_710129A938");
Vec3W Step3W(BodyCfgW* cfg, const Vec3W* v, const Vec3W* rest, const Vec3W* pos, f32 k)
    __asm__("_Z11Init129A9E8P10Obj129A9E8PhS1_S1_f");
Vec3W Step4W(BodyCfgW* cfg, const Vec3W* v, const Vec3W* rest, const Vec3W* pos, const Vec3W* push, f32 k, f32 dt)
    __asm__("Fn_710129AA90");
Vec3W SinBlendW(const Vec3W* a, const Vec3W* b, f32 angle) __asm__("_Z15SinBlend129ADECPK12Vec3_129ADECS1_f");
Vec3W DragW(SelfW* self, WorldW* world, f32 x, f32 y, f32 z, f32 drag, f32 dt) __asm__("Fn_710129AE50");
Vec3W Step5W(SelfW* self, BodyCfgW* cfg, const Vec3W* v, f32 dt) __asm__("_Z11Init129B0D8P10Obj129B0D8PhS1_f");
Vec3W TurnW(SelfW* self, BodyCfgW* cfg, f32 dt) __asm__("_Z11Init129B1ECP10Obj129B1ECPhf");
void MoveW(TargetW* t, WorldW* world, void* out, const Vec3W* v, const Vec3W* turn, RecordW* rec, u32 mode, f32 dt,
           f32 scale) __asm__("Fn_710035873C");
f32 SlopeW(const SelfW* wave, f32 t, Vec3W a, Vec3W b, Vec3W c, f32 d)
    __asm__("fn_710129AD28");
f32 AsinW(f32 x) __asm__("Fn_71006D9AA0");
f32 FastSinW(f32 a) __asm__("_Z13FastSin6FEC20f");
Vec3W TopCenterW(const BoxW* b) __asm__("_Z15TopCenterD5B894PK10Box_D5B894");
Vec3W BottomCenterW(const BoxW* b) __asm__("_Z18BottomCenterD5B8B8PK10Box_D5B894");

extern const f32 kTinyW __asm__("g_71013BEEAC");      // 1e-5
extern const f32 k2PiW __asm__("g_71013BE478");       // 2 pi
extern const f32 kNeg2PiW __asm__("g_71013BEC34");    // -2 pi
extern const f32 kHalfPiW __asm__("g_71013BE9B0");    // pi / 2
extern const f32 k3HalfPiW __asm__("g_71013BEA20");   // 3 pi / 2
extern const f32 kPiW __asm__("g_71013BED30");        // pi
extern const f32 kSteepW __asm__("g_71013BEC88");
extern const f32 kStartPhaseW[2] __asm__("g_71013BF588");

static inline f32 AdvanceW(SelfW* self, f32 dt) {
    f32 p = self->mPhase + self->mRatio * k2PiW * dt / self->mPeriod;
    return p > k2PiW ? p + kNeg2PiW : p;
}

void WaveMove1299E84(SelfW* self, WorldW* world, void* out, f32 dt);  // 0x7101299E84

// 0x7101299E84
void WaveMove1299E84(SelfW* self, WorldW* world, void* out, f32 dt) {
    EntityBase* e = nullptr;
    u32 h = self->mBody;
    if (h != 0xFFFFFFFF) {
        EntityW* c = (EntityW*)world->mSlots[h & 0x1FFFF].mObject;
        if (c && c->mId == h && (c->mFlags & 6) == 2)
            e = (EntityBase*)c;
    }
    const ParamSet* params = self->mTarget;
    BodyW* body = CastBodyW(e);
    if (!body)
        return;
    TargetW* target = FindTargetW(*params, world);
    if (!target)
        return;
    RecordW* rec = FindRecordW(target, world);
    if (!rec)
        return;
    Vec3W rest = RestPointW(body, world);
    BoxW box = BodyBoxW(body, world);
    f32 step = target->mConfig->mStep;
    Vec3W low = {0.0f, 0.0f, 0.0f};
    Vec3W high = {0.0f, 0.0f, 0.0f};
    BoundsW(self, world, body, &low, &high, step);
    f32 highY = high.y;
    f32 lowY = low.y;
    Vec3W pos = PositionW(rec);
    Vec3W v = rec->mPush;
    v = Step1W(self, &v, &box, &rest, &pos, step);
    f32 k = Step2W(&box, &rest, &pos, step);
    v = Step3W(body->mConfig, &v, &rest, &pos, k);
    Vec3W push = {rec->mPush.x, 0.0f, rec->mPush.z};
    v = Step4W(body->mConfig, &v, &rest, &pos, &push, k, dt);
    f32 phase = self->mPhase;
    if (self->mPeriod > 0.0f) {
        if (self->mState == -1) {
            f32 dy = rec->mPush.y;
            if (__builtin_fabsf(dy) < kTinyW) {
                bool below = pos.y < (highY + lowY) * 0.5f;
                const Vec3W* from = below ? &pos : &low;
                const Vec3W* to = below ? &high : &pos;
                self->mFrom = *from;
                self->mPhase = kStartPhaseW[below];
                self->mState = 2;
                self->mRatio = 1.0f;
                self->mTo = *to;
            } else {
                if (dy < 0.0f) {
                    self->mPhase = 3.14159274f;
                    if (pos.y < lowY) {
                        self->mState = 0;
                        f32 y = pos.y + dy;
                        if (y < step + BottomCenterW(&box).y)
                            y = pos.y + (step + BottomCenterW(&box).y - pos.y);
                        self->mFrom = low;
                        self->mFrom.y = y;
                        self->mTo = high;
                        self->mTo.y = pos.y + (pos.y - y);
                    } else {
                        f32 d = (pos.y - lowY) + (pos.y - lowY);
                        self->mFrom = low;
                        self->mState = 3;
                        self->mTo.x = Product(d, 0.0f) + low.x;
                        self->mTo.y = lowY + d;
                        self->mTo.z = Product(d, 0.0f) + low.z;
                    }
                } else {
                    self->mPhase = 0.0f;
                    if (pos.y > highY) {
                        self->mState = 0;
                        f32 y = pos.y + dy;
                        if (y > TopCenterW(&box).y - step)
                            y = pos.y + (TopCenterW(&box).y - step - pos.y);
                        self->mTo = high;
                        self->mTo.y = y;
                        self->mFrom = low;
                        self->mFrom.y = pos.y + (pos.y - y);
                    } else {
                        f32 d = (pos.y - highY) + (pos.y - highY);
                        self->mTo = high;
                        self->mState = 3;
                        self->mFrom.x = Product(d, 0.0f) + high.x;
                        self->mFrom.y = highY + d;
                        self->mFrom.z = Product(d, 0.0f) + high.z;
                    }
                }
                self->mRatio = SlopeW(self, self->mPhase, self->mFrom, self->mTo, pos, dy);
                if (self->mState != 0) {
                    if (self->mRatio < kSteepW) {
                        f32 half = (highY - lowY) * 0.5f;
                        self->mState = 1;
                        self->mRatio = 1.0f;
                        f32 a = AsinW(dy / (half / (self->mPeriod * 0.25f)));
                        f32 span = half + half;
                        f32 flat = span * 0.0f;
                        self->mPhase = dy < 0.0f ? kPiW - a + kPiW : a;
                        if (dy < 0.0f) {
                            f32 o = half * (-1.0f - FastSinW(self->mPhase));
                            self->mFrom.x = pos.x + Product(o, 0.0f);
                            self->mFrom.y = pos.y + o;
                            self->mFrom.z = pos.z + Product(o, 0.0f);
                            self->mTo.x = flat + self->mFrom.x;
                            self->mTo.y = span + self->mFrom.y;
                            self->mTo.z = flat + self->mFrom.z;
                        } else {
                            f32 o = half * (1.0f - FastSinW(self->mPhase));
                            self->mTo.x = pos.x + Product(o, 0.0f);
                            self->mTo.y = pos.y + o;
                            self->mTo.z = pos.z + Product(o, 0.0f);
                            self->mFrom.x = self->mTo.x - flat;
                            self->mFrom.y = self->mTo.y - span;
                            self->mFrom.z = self->mTo.z - flat;
                        }
                    } else {
                        self->mState = 3;
                    }
                }
            }
            phase = AdvanceW(self, dt);
            self->mPhase = phase;
        }
        Vec3W p = self->mState == 4 ? SinBlendW(&low, &high, phase) : SinBlendW(&self->mFrom, &self->mTo, phase);
        if (!(__builtin_fabsf(dt) < kTinyW)) {
            v.y = (p.y - pos.y) / dt;
            self->mPhase = AdvanceW(self, dt);
        }
    }
    v = DragW(self, world, v.x, v.y, v.z, body->mConfig->mDrag, dt);
    v = Step5W(self, body->mConfig, &v, dt);
    if (self->mPeriod > 0.0f && self->mState != 4) {
        f32 now = self->mPhase;
        if (phase >= kHalfPiW && phase < k3HalfPiW && now >= k3HalfPiW) {
            if ((self->mState & ~1) == 2) {
                self->mPhase = k3HalfPiW;
                self->mState = 4;
            } else {
                self->mTo = high;
                self->mFrom = pos;
                self->mPhase = k3HalfPiW;
                self->mState = 2;
            }
            self->mRatio = 1.0f;
        } else if (phase < kHalfPiW && now >= kHalfPiW) {
            if ((self->mState & ~1) == 2) {
                self->mPhase = kHalfPiW;
                self->mState = 4;
            } else {
                self->mTo = pos;
                self->mFrom = low;
                self->mPhase = kHalfPiW;
                self->mState = 2;
            }
            self->mRatio = 1.0f;
        }
    }
    Vec3W turn = TurnW(self, body->mConfig, dt);
    MoveW(target, world, out, &v, &turn, rec, 1, dt, target->mConfig->mMoveScale);
}

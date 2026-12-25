// Per-frame update of a push effect (only for objects of kind 0xD8..0xDF, +0x1C): paused while the linked
// 0x91E6BDC4 entity's value is zero; counts the hold timer (+0x10C) down, ages the active pushes (+0x78:
// each turns toward the owner's facing, its angle / 2pi at +0x0C, until its timer +0x10 runs out), and in
// state 0 (+0xCC) counts the effect time (+0xF0) down and adds the change of its curve (times the
// direction +0xD0, the strength and the target's scale, per second) to the velocity of the 0x21C57D2B
// target's record. States 1/2 end once nothing holds them, state 0 when its time is up. Names are guesses.
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);

struct Push913DBC {
    AudioVec3 mDir;  // 0x00 (y unused)
    f32 mAngle;      // 0x0C
    f32 mTimer;      // 0x10
    u32 mUnk14;
};

struct PushVector913DBC {
    s32 mCount;          // 0x00
    u8 _04[0x4];
    Push913DBC* mData;   // 0x08
};

Push913DBC* ErasePush913DBC(PushVector913DBC* v, Push913DBC* first, Push913DBC* last)
    __asm__("_Z18EraseElem24_9145C0P18Elem24Vector9145C0P13Elem24_9145C0S2_");  // 0x71009145C0

struct Strength913DBC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 Value(EntityWorld* world);  // 0x78
};

struct Effect913DBC {
    u8 _00[0x18];
    SoundCurve mCurve;  // 0x18
    u8 _48[0x68 - 0x48];
    f32 mStrength;      // 0x68
    f32 mDuration;      // 0x6C
};

struct Record913DBC {
    u32 mHandle;        // 0x00
    u8 _04[0x14];
    u64 mFlags;         // 0x18
    u8 _20[0xB4 - 0x20];
    AudioVec3 mVelocity;  // 0xB4
};

struct Obj913DBC {
    u8 _00[0x1C];
    u8 mKind;                  // 0x1C
    u8 _1D[0x3];
    const ParamSet* mParams;   // 0x20
    u8 _28[0x78 - 0x28];
    PushVector913DBC mPushes;  // 0x78
    u8 _88[0xCC - 0x88];
    s32 mState;                // 0xCC
    AudioVec3 mDir;            // 0xD0
    u8 _DC[0x4];
    Effect913DBC* mEffect;     // 0xE0
    f32 mStrength;             // 0xE8
    u8 mHasStrength;           // 0xEC
    u8 _ED[0x3];
    f32 mTime;                 // 0xF0
    u8 _F4[0x104 - 0xF4];
    s32 mBlock;                // 0x104
    f32 mElapsed;              // 0x108
    f32 mHold;                 // 0x10C
    u32 mUnk110;               // 0x110
    u8 mHeldA;                 // 0x114
    u8 mHeldB;                 // 0x115
};

void Tick913DBC(Obj913DBC* self, EntityWorld* world, f32 dt);  // 0x7100913DBC

// SafeNormalizedXZ2181AC (0x71002181AC) inlined
static inline AudioVec3 NormalizedXZ913DBC(const AudioVec3* v) {
    AudioVec3 h = {v->x, 0.0f, v->z};
    if (IsFiniteF(h.x) && IsFiniteF(h.z) && h.x * h.x + h.y * h.y + h.z * h.z >= kSegmentEpsilon) {
        float32x4_t q = LoadVec4(&h);
        return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    }
    return {0.0f, 0.0f, 0.0f};
}

// M: synth states tools/synth/Tick913DBC.py (--real --no-step-in) REAL-EQUAL 98 %. Breaks not caught are
// neutral: the normalized direction has length 0 or 1, and the effect cannot be null at the strength fallback.
// 0x7100913DBC
void Tick913DBC(Obj913DBC* self, EntityWorld* world, f32 dt) {
    if ((self->mKind & 0xF8) != 0xD8)
        return;
    EntityBase* src = FindTypedEntity(world, self->mParams->GetSel(0x91E6BDC4), 0x91E6BDC4);
    if (src && __builtin_fabsf((*(Strength913DBC**)((u8*)src + 0x88))->Value(world)) < 1e-5f)
        return;
    f32 hold = self->mHold;
    if (!(__builtin_fabsf(hold) < 1e-5f)) {
        hold = hold - dt;
        hold = hold >= 0.0f ? hold : 0.0f;
        self->mHold = hold;
        if (__builtin_fabsf(hold) < 1e-5f) {
            self->mHold = 0.0f;
            self->mUnk110 = 0;
        }
    }

    if (self->mPushes.mCount != 0) {
        const f32* m = *(const f32* const*)((const u8*)self->mParams + 0x38);
        f32 ax = m[2];
        f32 ay = m[6];
        f32 az = m[10];
        f32 axisSq = ay * ay + ax * ax + az * az;
        f32 axisInv = FastRsqrt(axisSq);
        Push913DBC* p = self->mPushes.mData;
        do {
            if (!(p->mTimer > dt)) {
                ErasePush913DBC(&self->mPushes, p, p + 1);
            } else {
                f32 t = p->mTimer - dt;
                p->mTimer = 0.0f - t >= 0.0f ? 0.0f : t;
                AudioVec3 n = NormalizedXZ913DBC(&p->mDir);
                f32 len = FastSqrt(n.y * n.y + n.x * n.x + n.z * n.z);
                f32 nz = -n.z;
                f32 angle = 0.0f;
                if (axisSq > 0.0f && len > 1.1920929e-07f) {
                    f32 axisLen = axisSq * axisInv;
                    if (axisLen > 1.1920929e-07f) {
                        f32 c = (-n.x * ax + ay * -n.y + nz * az) / (len * axisLen);
                        c = -1.0f - c >= 0.0f ? -1.0f : c;
                        c = c + -1.0f >= 0.0f ? 1.0f : c;
                        angle = acosf(c);
                    }
                }
                f32 side = nz * ax + az * n.x;
                f32 half = angle * 0.5f;
                p->mAngle = side > 0.0f ? -(half * 0.31830987f) : half * 0.31830987f;
                p++;
            }
        } while (p != self->mPushes.mData + self->mPushes.mCount);
    }

    s32 state = self->mState;
    if ((u32)(state - 1) < 2) {
        if (!self->mHeldA && !self->mHeldB && !(self->mHold > 0.0f)) {
            self->mUnk110 = 0;
            self->mElapsed = 0.0f;
            self->mState = -1;
        }
        return;
    }
    if (state != 0 || !(dt > 0.0f))
        return;
    f32 old = self->mTime;
    f32 now = old - dt;
    now = 0.0f - now >= 0.0f ? 0.0f : now;
    self->mTime = now;
    self->mElapsed = self->mElapsed + dt;
    if (!(now > 0.0f)) {
        self->mUnk110 = 0;
        self->mElapsed = 0.0f;
        self->mState = -1;
    }
    if (self->mBlock > 0)
        return;

    EntityBase* target = FindTypedEntityOnce(world, self->mParams->GetSel(0x21C57D2B), 0x21C57D2B);
    if (!target)
        return;
    Effect913DBC* fx = self->mEffect;
    f32 dur = fx->mDuration;
    if (!(dur > 0.0f))
        return;
    f32 later = self->mTime / dur;
    f32 a = fx->mCurve.Evaluate(1.0f - old / dur, nullptr);
    f32 b = self->mEffect->mCurve.Evaluate(1.0f - later, nullptr);
    f32 strength = self->mHasStrength ? self->mStrength : (self->mEffect ? self->mEffect->mStrength : 0.0f);
    RecordTable* records = world->mRecords;
    if (!records)
        return;
    u32 link = target->mLinkHandle;
    if (link == 0xFFFFFFFF)
        return;
    Record913DBC* rec = (Record913DBC*)records->mRecords[link & 0x7FF];
    if (!rec || rec->mHandle != link)
        return;
    f32 d = b - a;
    f32 inv = 1.0f / dt;
    f32 scale = *(f32*)(*(u8**)((u8*)target + 0x30) + 0x200);
    f32 vx = inv * (self->mDir.x * d * strength * scale);
    f32 vy = inv * (d * self->mDir.y * strength * scale);
    f32 vz = inv * (d * self->mDir.z * strength * scale);
    if (__builtin_fabsf(vx) < 1.1920929e-07f && __builtin_fabsf(vy) < 1.1920929e-07f &&
        __builtin_fabsf(vz) < 1.1920929e-07f)
        return;
    rec->mFlags |= 0x400;
    rec->mVelocity.x += vx;
    rec->mVelocity.y += vy;
    rec->mVelocity.z += vz;
}

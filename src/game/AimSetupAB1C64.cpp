// Sets up an aiming component from a placement matrix (rows of 4 floats): after the base init it takes
// the offset of the tuned entity (handle under 0x21C57D2B, else 0x0FBBDACD, type 0x0FBBDACD) between two of
// its double positions, the position (+0x68) and its point ahead along the forward column (+0xF4, by the
// config's +0x214), forward (+0x100) and up (+0x10C) and their normalized sum (+0x118); pitch (asin of the
// forward's -y) and yaw (acos against +z, signed, wrapped into [0, 2pi)) go to +0xC4 / +0xC0 and again to
// +0x7C/+0x80 and +0x74/+0x78, the point ahead in the player's frame to +0x94. The four controls get the
// angles in degrees (the pitch clamped to the config's range) and the range; the target entity at the
// handle in `target` is told last (virtual +0x18). Names are guesses.
// Status M: hand-made states (tools/synth/AimSetupAB1C64.py, equiv --real --no-step-in --native 0x7100FAE600)
// REAL-EQUAL 99 % / 99 % in 256 states; 61 of 64 mutants differ (the rest change a finite check on an already
// normalized vector, or the default value's address for a missing key).
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "unk/ParamSet.h"

extern "C" f32 asinf(f32);
extern "C" f32 acosf(f32);

extern const f32 kEps_AB1C64 __asm__("g_71013BEEAC");       // 1e-5
extern const f32 kPitchMin_AB1C64 __asm__("g_71013BE8F4");
extern const f32 kPitchMax_AB1C64 __asm__("g_71013BE9B0");
extern const f32 kYawMin_AB1C64 __asm__("g_71013BEB2C");
extern const f32 kYawMax_AB1C64 __asm__("g_71013BED30");
extern const f32 kTwoPi_AB1C64 __asm__("g_71013BE478");
extern const f32 kInvTwoPi_AB1C64 __asm__("g_71013BEE04");
extern const f32 kRadToDeg_AB1C64 __asm__("g_71013BE4D4");

struct WorldAB1C64;
struct BaseAB1C64;
void InitD13898(BaseAB1C64* self, WorldAB1C64* world) __asm__("_Z10InitD13898P9ObjD13898Ph");

struct ControlAB1C64 {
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
    virtual void Set(f32 value);  // +0x60
};

struct ConfigAB1C64 {
    u8 _000[0x10];
    f32 mRange;      // 0x010
    u8 _014[0x1EC - 0x14];
    f32 mPitchMin;   // 0x1EC
    f32 mPitchMax;   // 0x1F0
    u8 _1F4[0x214 - 0x1F4];
    f32 mAhead;      // 0x214
    u8 _218;
    u8 mFlag;        // 0x219
};

struct SelfAB1C64 {
    u8 _000[0x10];
    ConfigAB1C64* mConfig;  // 0x010
    u8 _018[0x28 - 0x18];
    ControlAB1C64* mYawCtl;    // 0x028
    ControlAB1C64* mPitchCtl;  // 0x030
    ControlAB1C64* mZeroCtl;   // 0x038
    ControlAB1C64* mRangeCtl;  // 0x040
    u8 _048[0x68 - 0x48];
    AudioVec3 mPos;        // 0x068
    f32 mYaw;              // 0x074
    f32 mYaw2;             // 0x078
    f32 mPitch;            // 0x07C
    f32 mPitch2;           // 0x080
    u8 _084[0x94 - 0x84];
    AudioVec3 mLocal;      // 0x094
    bool mUnkA0;           // 0x0A0
    u8 _0A1[7];
    u64 mUnkA8;            // 0x0A8
    u8 _0B0[0xC0 - 0xB0];
    f32 mBaseYaw;          // 0x0C0
    f32 mBasePitch;        // 0x0C4
    u8 _0C8[0xF0 - 0xC8];
    u8 mFlag;              // 0x0F0
    u8 _0F1[3];
    AudioVec3 mAhead;      // 0x0F4
    AudioVec3 mForward;    // 0x100
    AudioVec3 mUp;         // 0x10C
    AudioVec3 mMid;        // 0x118
    u8 _124[0x12C - 0x124];
    u64 mUnk12C;           // 0x12C
    u32 mUnk134;           // 0x134
    u64 mUnk138;           // 0x138
    f32 mUnk140;           // 0x140
    u64 mUnk144;           // 0x144
    u8 _14C[0x15C - 0x14C];
    bool mHigh;            // 0x15C
    u8 _15D[0x258 - 0x15D];
    f32 mRange;            // 0x258
} __attribute__((packed));
static_assert(__builtin_offsetof(SelfAB1C64, mRange) == 0x258);

// the tuned entity's double positions
struct TunedPosAB1C64 {
    u8 _000[0x28];
    f64 mA[3];    // 0x028
    u8 _040[0x50 - 0x40];
    f64 mB[3];    // 0x050
    u8 _068[0x120 - 0x68];
    f64 mBase[3];  // 0x120
};

struct TunedAB1C64 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 TypeId();  // +0x18
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
};
inline TunedPosAB1C64* PosOf(TunedAB1C64* e, WorldAB1C64* world) {
    return (*(TunedPosAB1C64 * (**)(TunedAB1C64*, WorldAB1C64*))(*(u8**)e + 0x80))(e, world);
}

struct TargetAB1C64 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Notify();  // +0x18
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
};

struct ParamsAB1C64 {
    u8 _00[0xB0];
    u32* mValues;   // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;    // 0xC8
    u32* mKeys2;    // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;     // 0xE8
    u32* mKeys;     // 0xF0
};
struct XformAB1C64 {
    f32 m[3][4];
};
struct BodyAB1C64 {
    u8 _00[0x38];
    XformAB1C64* mXform;  // 0x38
};
struct PlayerAB1C64 {
    u8 _00[0x20];
    void* mBody;  // 0x20: the parameters, or the body
};
struct SlotAB1C64 {
    void* mObject;
    u64 _08;
};
struct WorldAB1C64 {
    u8 _000000[0x570160];
    SlotAB1C64 mSlots[1];  // 0x570160
    u8 _570170[0x6F0268 - 0x570170];
    PlayerAB1C64* mPlayer;  // 0x6F0268
};

[[gnu::always_inline]] inline const u32* FindAB1C64(u32* keys, s32 count, u32* values, u32 key) {
    const u32* end = keys + count;
    const u32* it = FindKey(keys, end, key);
    if (it == end)
        return &kParamDefault;
    return &values[it - keys];
}

[[gnu::always_inline]] inline f32 Clamp1AB1C64(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    x = x - 1.0f >= 0.0f ? 1.0f : x;
    return x;
}
[[gnu::always_inline]] inline f32 ClampAB1C64(f32 x, f32 lo, f32 hi) {
    x = lo - x >= 0.0f ? lo : x;
    x = x - hi >= 0.0f ? hi : x;
    return x;
}

[[gnu::always_inline]] inline AudioVec3 SafeNormalizedAB1C64(const AudioVec3& v) {
    if (!CanNormalize(v)) {
        AudioVec3 z = {0.0f, 0.0f, 0.0f};
        return z;
    }
    return NormalizedInline(v);
}

[[gnu::always_inline]] inline f32 PitchAB1C64(const AudioVec3& n) {
    return ClampAB1C64(asinf(Clamp1AB1C64(-n.y)), kPitchMin_AB1C64, kPitchMax_AB1C64);
}

// the heading of `n` (normalized) around +y from +z, in [0, 2pi); 0 when it points straight up or down
[[gnu::always_inline]] inline f32 YawAB1C64(const AudioVec3& n) {
    const AudioVec3 up = {0.0f, 1.0f, 0.0f};
    if (__builtin_fabsf(__builtin_fabsf(n.x * up.x + n.y * up.y + n.z * up.z) + -1.0f) < kEps_AB1C64)
        return 0.0f;
    AudioVec3 flat = {n.x, 0.0f, n.z};
    AudioVec3 h = SafeNormalizedAB1C64(flat);
    const AudioVec3 fwd = {0.0f, 0.0f, 1.0f};
    f32 side = fwd.z * h.x - fwd.x * h.z;
    f32 a = acosf(Clamp1AB1C64(h.x * fwd.x + h.y * fwd.y + h.z * fwd.z));
    if (side < 0.0f)
        a = -a;
    a = ClampAB1C64(a, kYawMin_AB1C64, kYawMax_AB1C64);
    a = a - (f32)(s32)(a * kInvTwoPi_AB1C64) * kTwoPi_AB1C64;
    return a < 0.0f ? a + kTwoPi_AB1C64 : a;
}

void AimSetupAB1C64(SelfAB1C64* self, WorldAB1C64* world, const XformAB1C64* xf, const f32* range,
                    const u32* target) __asm__("Fn_7100AB1C64");

// 0x7100AB1C64
void AimSetupAB1C64(SelfAB1C64* self, WorldAB1C64* world, const XformAB1C64* xf, const f32* range,
                    const u32* target) {
    InitD13898((BaseAB1C64*)self, world);
    PlayerAB1C64** player = &world->mPlayer;
    AudioVec3 offset = {0.0f, 0.0f, 0.0f};
    if (ParamsAB1C64* p = (ParamsAB1C64*)(*player)->mBody) {
        u32 h = *FindAB1C64(p->mKeys, p->mCount, p->mValues, 0x21C57D2B);
        if (h == 0xFFFFFFFF)
            h = *FindAB1C64(p->mKeys2, p->mCount2, p->mValues, 0x0FBBDACD);
        if (h != 0xFFFFFFFF) {
            TunedAB1C64* e = (TunedAB1C64*)world->mSlots[h & 0x1FFFF].mObject;
            if (e && e->mId == h && (e->mFlags & 6) == 2 && e->TypeId() == 0x0FBBDACD) {
                if (TunedPosAB1C64* tp = PosOf(e, world)) {
                    offset.x = (f32)(tp->mA[0] - tp->mBase[0]) - (f32)(tp->mB[0] - tp->mBase[0]);
                    offset.y = (f32)(tp->mA[1] - tp->mBase[1]) - (f32)(tp->mB[1] - tp->mBase[1]);
                    offset.z = (f32)(tp->mA[2] - tp->mBase[2]) - (f32)(tp->mB[2] - tp->mBase[2]);
                }
            }
        }
    }
    AudioVec3 pos;
    pos.x = offset.x + xf->m[0][3];
    pos.y = offset.y + xf->m[1][3];
    pos.z = offset.z + xf->m[2][3];
    ConfigAB1C64* cfg = self->mConfig;
    self->mPos = pos;
    AudioVec3 fwd = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
    self->mForward = fwd;
    AudioVec3 up = {xf->m[0][1], xf->m[1][1], xf->m[2][1]};
    self->mUp = up;
    f32 ahead = cfg->mAhead;
    AudioVec3 step;
    step.x = fwd.x * ahead;
    step.y = fwd.y * ahead;
    step.z = fwd.z * ahead;
    self->mAhead.x = pos.x + step.x;
    self->mAhead.y = pos.y + step.y;
    self->mAhead.z = pos.z + step.z;

    {
        AudioVec3 v = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
        self->mBasePitch = PitchAB1C64(SafeNormalizedAB1C64(v));
    }
    {
        AudioVec3 v = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
        self->mBaseYaw = YawAB1C64(SafeNormalizedAB1C64(v));
    }
    f32 basePitch = self->mBasePitch;
    self->mUnk12C = 0;
    self->mUnk144 = 0;
    self->mUnk134 = 0;
    AudioVec3 mid;
    mid.x = self->mForward.x + self->mUp.x;
    mid.y = self->mForward.y + self->mUp.y;
    mid.z = self->mForward.z + self->mUp.z;
    self->mMid = NormalizedInline(mid);
    self->mHigh = basePitch * kRadToDeg_AB1C64 > *range * kRadToDeg_AB1C64 * 0.25f;
    self->mUnk138 = 0;
    self->mFlag = self->mConfig->mFlag;
    self->mUnk140 = 1.0f;
    if (BodyAB1C64* body = (BodyAB1C64*)(*player)->mBody) {
        const XformAB1C64* m = body->mXform;
        AudioVec3 d;
        d.x = self->mAhead.x - m->m[0][3];
        d.y = self->mAhead.y - m->m[1][3];
        d.z = self->mAhead.z - m->m[2][3];
        AudioVec3 r;
        r.x = m->m[2][0] * d.z + (m->m[0][0] * d.x + d.y * m->m[1][0]);
        r.y = m->m[2][1] * d.z + (m->m[0][1] * d.x + d.y * m->m[1][1]);
        r.z = m->m[2][2] * d.z + (m->m[0][2] * d.x + d.y * m->m[1][2]);
        self->mLocal = r;
    }
    self->mUnkA0 = false;
    {
        AudioVec3 v = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
        AudioVec3 n = SafeNormalizedAB1C64(v);
        f32 yaw = YawAB1C64(n);
        self->mYaw2 = yaw;
        self->mYaw = yaw;
        f32 pitch = PitchAB1C64(n);
        self->mPitch2 = pitch;
        self->mPitch = pitch;
    }
    self->mYawCtl->Set(self->mYaw2 * kRadToDeg_AB1C64);
    f32 pitchDeg = self->mPitch2 * kRadToDeg_AB1C64;
    cfg = self->mConfig;
    self->mPitchCtl->Set(ClampAB1C64(pitchDeg, cfg->mPitchMin, cfg->mPitchMax));
    self->mZeroCtl->Set(0.0f);
    self->mRangeCtl->Set(*range * kRadToDeg_AB1C64);
    self->mUnkA8 = 0;
    self->mRange = self->mConfig->mRange;
    u32 h = *target;
    if (h == 0xFFFFFFFF)
        return;
    TargetAB1C64* t = (TargetAB1C64*)world->mSlots[h & 0x1FFFF].mObject;
    if (!t || t->mId != h || (t->mFlags & 6) != 2)
        return;
    t->Notify();
}

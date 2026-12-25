// Update of an oriented trigger box that blends along its local z axis: while the player (or the
// fallback transform) is inside, the position along z (0..1) goes through the shaping (curve, sqrt or
// linear) into +0x130 and to the targets (ApplyBlendToTargets0C3ED4.cpp); entering, leaving and
// crossing either end of the range send states. Names are guesses.
#include "audio/Curve.h"
#include "util/FastMath.h"

extern const u32 kStateAtLow0C39B0 __asm__("g_71013BE808");
extern const u32 kStateAtHigh0C39B0 __asm__("g_71013BE9CC");

struct BoxSettings0C39B0 {
    u8 _00[8];
    SoundCurve mCurve;  // 0x08
    s32 mShaping;       // 0x38: 0 curve, 1 sqrt, else linear
};

struct Mtx0C39B0 {
    f32 m[3][4];
};

struct Transform0C39B0 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct PlayerPose0C39B0 {
    u8 _00[0x38];
    Transform0C39B0* mTransform;  // 0x38
};

struct Pose0C39B0 {
    u8 _00[0x38];
    Mtx0C39B0* mMatrix;  // 0x38
};

struct Player0C39B0 {
    u8 _00[0x20];
    PlayerPose0C39B0* mPose;  // 0x20
};

struct World0C39B0 {
    u8 _000000[0x6F0268];
    Player0C39B0* mPlayer;  // 0x6F0268
};

struct BlendCtx0C39B0 {
    u32 mId;
    Mtx0C39B0 mMatrix;  // 0x04
    bool mValid;        // 0x34
};

struct BoxBlend0C39B0 {
    u8 _000[0x18];
    u32 mId;                       // 0x018
    u8 _01C[0x20 - 0x1C];
    Pose0C39B0* mPose;             // 0x020
    u8 _028[0x30 - 0x28];
    BoxSettings0C39B0* mSettings;  // 0x030
    u8 _038[0x8A - 0x38];
    bool mInside;                  // 0x08A
    bool mPending;                 // 0x08B
    Mtx0C39B0 mBox;                // 0x08C
    f32 mHalf[3];                  // 0x0BC
    u8 _0C8[0x128 - 0xC8];
    void* mTargets;                // 0x128
    f32 mValue;                    // 0x130
};

void SendState0C39B0(BoxBlend0C39B0* self, u32 state, World0C39B0* world)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void ApplyBlend0C39B0(void* targets, World0C39B0* world, BoxBlend0C39B0* self, BlendCtx0C39B0* ctx, f32 v)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
void* DefaultOwner0C39B0() __asm__("Fn_71000C4478");
const Mtx0C39B0* MatrixOf0C39B0(void* owner) __asm__("Fn_71005869A8");
void Flush0C39B0(BoxBlend0C39B0* self, World0C39B0* world) __asm__("Fn_7100819470");

void BoxBlend0C39B0Update(BoxBlend0C39B0* self, World0C39B0* world) __asm__("fn_71000C39B0");

// 0x71000C39B0
void BoxBlend0C39B0Update(BoxBlend0C39B0* self, World0C39B0* world) {
    if (self->mPending) {
        Flush0C39B0(self, world);  // cold
        self->mPending = false;  // cold
    }
    f32 px, py, pz;
    if (PlayerPose0C39B0* pose = world->mPlayer->mPose) {
        Transform0C39B0* t = pose->mTransform;
        px = t->mPos[0];
        py = t->mPos[1];
        pz = t->mPos[2];
    } else {
        const Mtx0C39B0* m = MatrixOf0C39B0(DefaultOwner0C39B0());  // cold
        px = m->m[0][3];  // cold
        py = m->m[1][3];  // cold
        pz = m->m[2][3];  // cold
    }
    const f32 margin = 0.0f;
    Mtx0C39B0& b = self->mBox;
    f32 dx = px - b.m[0][3];
    f32 dy = py - b.m[1][3];
    f32 dz = pz - b.m[2][3];
    bool inside = __builtin_fabsf(b.m[0][0] * dx + b.m[1][0] * dy + b.m[2][0] * dz) - (self->mHalf[0] + margin) <= 0.0f &&
                  __builtin_fabsf(b.m[0][1] * dx + b.m[1][1] * dy + b.m[2][1] * dz) - (self->mHalf[1] + margin) <= 0.0f &&
                  __builtin_fabsf(b.m[0][2] * dx + b.m[1][2] * dy + b.m[2][2] * dz) - (self->mHalf[2] + margin) <= 0.0f;
    if (!inside && !self->mInside)
        return;
    if (inside && !self->mInside) {
        SendState0C39B0(self, 0x03E42003, world);
        self->mInside = true;
    }
    dx = px - b.m[0][3];
    dy = py - b.m[1][3];
    dz = pz - b.m[2][3];
    f32 t = (b.m[0][2] * dx + b.m[1][2] * dy + b.m[2][2] * dz) / self->mHalf[2] * 0.5f + 0.5f;
    BoxSettings0C39B0* s = self->mSettings;
    f32 old = self->mValue;
    f32 hi, v;
    [[gnu::nodebug]] f32 lo;
    if (s->mShaping == 0) {
        v = s->mCurve.Evaluate(t, nullptr);
        self->mValue = v;
        if (u32 n = s->mCurve.mCount) {
            CurveKey* keys = (CurveKey*)s->mCurve.mKeys;
            lo = keys[0].x;
            hi = keys[n - 1].x;
        } else {
            lo = 0.0f;
            hi = 0.0f;
        }
    } else {
        lo = 0.0f;
        hi = 1.0f;
        v = t;
        if (s->mShaping == 1) {
            f32 c = lo - t >= 0.0f ? lo : t;
            c = c + -1.0f >= 0.0f ? hi : c;
            v = 0.0f;
            if (c > 0.0f)
                v = c * FastRsqrt(c);
        }
        self->mValue = v;
    }
    if (void* targets = self->mTargets) {
        BlendCtx0C39B0 ctx;
        ctx.mId = self->mId;
        __builtin_memcpy(&ctx.mMatrix, self->mPose->mMatrix, sizeof(Mtx0C39B0));
        ctx.mValid = true;
        ApplyBlend0C39B0(targets, world, self, &ctx, v);
    }
    f32 now = self->mValue;
    if (now <= lo && old > lo)
        SendState0C39B0(self, kStateAtLow0C39B0, world);
    else if (now >= hi && old < hi)
        SendState0C39B0(self, kStateAtHigh0C39B0, world);
    if (!inside && self->mInside) {
        SendState0C39B0(self, 0x4AF3F171, world);
        self->mInside = false;
    }
}

// Gains of a directional sound source: the distance from the camera to the source gives two base gains
// (curves a and b); with params and any of them audible, the source position relative to a reference
// point (the camera, the listener object's position or the origin by params+0xF0) is turned into a signed
// angle around the listener object's up axis, and four gains come out of the params' distance and angle
// curves (each the larger of both), scaled by a gain factor (one of three by the owner's state) divided by
// the largest of the owner's values. Returns whether the gains were written. Names are guesses.
// M (equiv, MP4_EQUIV_INTRET=1: 0 different, 98 %/99 % covered; a swapped gain is caught): register and
// block order differ from the original.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" float acosf(float);

struct Vec3_3086C8 {
    f32 x, y, z;
};

struct Xform3086C8 {
    f32 m[3][4];
};

struct Node3086C8 {
    u8 _00[0x38];
    Xform3086C8* mXform;  // 0x38
};

struct LevelView3086C8 {
    u8 _00[0x20];
    Node3086C8* mCamera;  // 0x20
};

struct Listener3086C8 {
    u8 _00[8];
    u32 mHandle;  // 0x08
    u8 _0C[0x188 - 0xC];
    Node3086C8* mNode;  // 0x188
};

struct ListenerKey3086C8 {
    u8 _00[8];
    Listener3086C8* mListener;  // 0x08
};

struct World3086C8 {
    u8 _00[0x570160];
    EntityEntry mEntries[(0x6F0260 - 0x570160) / 0x10];  // 0x570160
    u8 _6F0260[8];
    LevelView3086C8* mView;                               // 0x6F0268
    u8 _6F0270[0x28];
    ListenerKey3086C8* mListenerKey;                      // 0x6F0298
};

struct Params3086C8 {
    SoundCurve mAngleFar;   // 0x00
    SoundCurve mAngleNear;  // 0x30
    SoundCurve mDistFar;    // 0x60
    SoundCurve mDistNear;   // 0x90
    u8 _C0[0xF0 - 0xC0];
    s32 mReference;         // 0xF0: 0 camera, 1 listener, else origin
    f32 mGain;              // 0xF4
    f32 mGainA;             // 0xF8
    f32 mGainB;             // 0xFC
};

struct State3086C8 {
    u8 _00[0x42B];
    bool mA;  // 0x42B
    bool mB;  // 0x42C
};

struct Owner3086C8 {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual State3086C8* GetState(u32 id);  // +0x28
};

struct Self3086C8 {
    Owner3086C8* mOwner;  // 0x00
    u32 mId;              // 0x08
    u8 _0C[0xF0 - 0xC];
    s32 mValueCount;      // 0xF0
    f32* mValues;         // 0xF8
};

static inline f32 Dist3086C8(const Vec3_3086C8& a, const Vec3_3086C8* b) {
    f32 dx = a.x - b->x;
    f32 dy = a.y - b->y;
    f32 dz = a.z - b->z;
    return FastSqrt(dy * dy + dx * dx + dz * dz);
}

static inline f32 Dot3086C8(const Vec3_3086C8& a, const Vec3_3086C8& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline f32 Len2_3086C8(const Vec3_3086C8& a) {
    return a.y * a.y + a.x * a.x + a.z * a.z;
}

bool DirectionalGains3086C8(Self3086C8* self, World3086C8* world, Params3086C8* params, const SoundCurve* curveA,
                            const SoundCurve* curveB, const Vec3_3086C8* pos, f32* out0, f32* out1, f32* out2,
                            f32* out3, f32 scale) __asm__("fn_71003086C8");

// 0x71003086C8
bool DirectionalGains3086C8(Self3086C8* self, World3086C8* world, Params3086C8* params, const SoundCurve* curveA,
                            const SoundCurve* curveB, const Vec3_3086C8* pos, f32* out0, f32* out1, f32* out2,
                            f32* out3, f32 scale) {
    Node3086C8* camera = world->mView->mCamera;
    if (!camera)
        return false;  // cold
    Xform3086C8* cx = camera->mXform;
    Vec3_3086C8 eye = {cx->m[0][3], cx->m[1][3], cx->m[2][3]};
    f32 gainA = curveA->Evaluate(Dist3086C8(eye, pos), nullptr);
    f32 gainB = curveB->Evaluate(Dist3086C8(eye, pos), nullptr);
    bool audible = (gainA > 0.0f) | (gainB > 0.0f);
    if (!params || !audible)
        return false;
    s32 reference = params->mReference;
    Xform3086C8* refXf;
    if (reference == 0) {
        if (!world->mView->mCamera)  // cold
            return false;  // cold
        refXf = world->mView->mCamera->mXform;  // cold
    }
    Listener3086C8* l = world->mListenerKey->mListener;
    Node3086C8* node = l->mNode;
    if (!node)
        node = (Node3086C8*)world->mEntries[l->mHandle & 0x1FFFF].mEntity;
    Xform3086C8* xf = node->mXform;
    if (reference == 1)
        refXf = xf;
    Vec3_3086C8 ref;
    if (reference == 0 || reference == 1)
        ref = {refXf->m[0][3], refXf->m[1][3], refXf->m[2][3]};
    else
        ref = {0.0f, 0.0f, 0.0f};  // cold
    Vec3_3086C8 d = {pos->x - ref.x, pos->y - ref.y, pos->z - ref.z};
    Vec3_3086C8 up = {xf->m[0][1], xf->m[1][1], xf->m[2][1]};
    Vec3_3086C8 fwd = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
    f32 along = Dot3086C8(d, up);
    Vec3_3086C8 proj = {up.x * along, up.y * along, up.z * along};
    Vec3_3086C8 flat = {d.x - proj.x, d.y - proj.y, d.z - proj.z};
    f32 fwdLen = FastSqrt(Len2_3086C8(fwd));
    Vec3_3086C8 right = {xf->m[0][0], xf->m[1][0], xf->m[2][0]};
    f32 angle = 0.0f;
    f32 flatLen2 = Len2_3086C8(flat);
    if (flatLen2 > 0.0f && fwdLen > 1.1920929e-07f) {
        f32 flatLen = flatLen2 * FastRsqrt(flatLen2);
        if (flatLen > 1.1920929e-07f) {
            f32 c = Dot3086C8(fwd, flat) / (fwdLen * flatLen);
            c = -1.0f - c >= 0.0f ? -1.0f : c;
            c = c - 1.0f >= 0.0f ? 1.0f : c;
            angle = acosf(c);
        }
    }
    Vec3_3086C8 left = {-right.x, -right.y, -right.z};
    angle = Dot3086C8(left, d) >= 0.0f ? angle : -angle;
    f32 nearDist = params->mDistNear.Evaluate(Dist3086C8(ref, pos), nullptr);
    f32 a = params->mAngleNear.Evaluate(-angle, nullptr);
    *out0 = gainB * (nearDist - a >= 0.0f ? nearDist : a);
    a = params->mAngleNear.Evaluate(angle, nullptr);
    *out2 = gainB * (nearDist - a >= 0.0f ? nearDist : a);
    f32 farDist = params->mDistFar.Evaluate(Dist3086C8(ref, pos), nullptr);
    a = params->mAngleFar.Evaluate(-angle, nullptr);
    *out1 = gainA * (farDist - a >= 0.0f ? farDist : a);
    a = params->mAngleFar.Evaluate(angle, nullptr);
    *out3 = gainA * (farDist - a >= 0.0f ? farDist : a);
    const f32* gain;
    if (self->mOwner->GetState(self->mId)->mA)
        gain = &params->mGainA;
    else if (self->mOwner->GetState(self->mId)->mB)
        gain = &params->mGainB;  // cold
    else
        gain = &params->mGain;
    f32 g = *gain;
    s32 n = self->mValueCount;
    f32 top;
    if (n != 0) {
        top = self->mValues[0];
#pragma nounroll
        for (s32 i = 1; i < n; ++i) {
            f32 v = self->mValues[i];
            top = top - v >= 0.0f ? top : v;
        }
    }
    f32 f = n == 0 || __builtin_fabsf(top) < 1.1920929e-07f ? 1.0f : scale / top;
    g = g * f;
    *out0 = *out0 * g;
    *out1 = *out1 * g;
    *out2 = *out2 * g;
    *out3 = *out3 * g;
    return true;
}

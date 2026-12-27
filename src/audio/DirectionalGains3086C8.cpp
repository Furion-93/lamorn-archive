// Four strengths of an effect at a position, for left and right and two bands (by how the angle and the distance are
// used probably rumble rather than sound; a guess). The distance to the camera gives a base strength per band
// (farByCamera, nearByCamera). When either is above zero, the position as seen from a reference point (the camera, the
// listener or the origin) gives a distance and a signed angle around the listener's up axis; each strength is the
// larger of its distance curve and its angle curve, times the base, times one of three gains by the owner's state, over
// the largest of the owner's values. Returns whether they were written. Names are guesses.
// M (equiv, MP4_EQUIV_INTRET=1: 0 different, 98 %/99 % covered; a swapped gain is caught): register and
// block order differ from the original.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" float acosf(float);

struct Vec3 {
    f32 x, y, z;
};

struct Xform {
    f32 m[3][4];
};

struct Node {
    u8 _00[0x38];
    Xform* mXform;  // 0x38
};

struct LevelView {
    u8 _00[0x20];
    Node* mCamera;  // 0x20
};

struct Listener {
    u8 _00[8];
    u32 mHandle;  // 0x08
    u8 _0C[0x188 - 0xC];
    Node* mNode;  // 0x188
};

struct ListenerKey {
    u8 _00[8];
    Listener* mListener;  // 0x08
};

struct World {
    u8 _00[0x570160];
    EntityEntry mEntries[(0x6F0260 - 0x570160) / 0x10];  // 0x570160
    u8 _6F0260[8];
    LevelView* mView;           // 0x6F0268
    u8 _6F0270[0x28];
    ListenerKey* mListenerKey;  // 0x6F0298
};

struct Params {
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

struct State {
    u8 _00[0x42B];
    bool mA;  // 0x42B
    bool mB;  // 0x42C
};

struct Owner {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual State* GetState(u32 id);  // +0x28
};

struct GainSource {
    Owner* mOwner;    // 0x00
    u32 mId;          // 0x08
    u8 _0C[0xF0 - 0xC];
    s32 mValueCount;  // 0xF0
    f32* mValues;     // 0xF8
};

static inline f32 Dist(const Vec3& a, const Vec3* b) {
    f32 dx = a.x - b->x;
    f32 dy = a.y - b->y;
    f32 dz = a.z - b->z;
    return FastSqrt(dy * dy + dx * dx + dz * dz);
}

static inline f32 Dot(const Vec3& a, const Vec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline f32 Len2(const Vec3& a) {
    return a.y * a.y + a.x * a.x + a.z * a.z;
}

bool DirectionalGains(GainSource* self, World* world, Params* params, const SoundCurve* farByCamera,
                      const SoundCurve* nearByCamera, const Vec3* pos, f32* leftNear, f32* leftFar,
                      f32* rightNear, f32* rightFar, f32 scale) __asm__("fn_71003086C8");

// 0x71003086C8
bool DirectionalGains(GainSource* self, World* world, Params* params, const SoundCurve* farByCamera,
                      const SoundCurve* nearByCamera, const Vec3* pos, f32* leftNear, f32* leftFar,
                      f32* rightNear, f32* rightFar, f32 scale) {
    Node* camera = world->mView->mCamera;
    if (!camera)
        return false;  // cold
    Xform* cx = camera->mXform;
    Vec3 eye = {cx->m[0][3], cx->m[1][3], cx->m[2][3]};
    f32 baseFar = farByCamera->Evaluate(Dist(eye, pos), nullptr);
    f32 baseNear = nearByCamera->Evaluate(Dist(eye, pos), nullptr);
    bool audible = (baseFar > 0.0f) | (baseNear > 0.0f);
    if (!params || !audible)
        return false;
    s32 reference = params->mReference;
    Xform* refXf;
    if (reference == 0) {
        if (!world->mView->mCamera)  // cold
            return false;  // cold
        refXf = world->mView->mCamera->mXform;  // cold
    }
    Listener* l = world->mListenerKey->mListener;
    Node* node = l->mNode;
    if (!node)
        node = (Node*)world->mEntries[l->mHandle & 0x1FFFF].mEntity;
    Xform* xf = node->mXform;
    if (reference == 1)
        refXf = xf;
    Vec3 ref;
    if (reference == 0 || reference == 1)
        ref = {refXf->m[0][3], refXf->m[1][3], refXf->m[2][3]};
    else
        ref = {0.0f, 0.0f, 0.0f};  // cold
    Vec3 d = {pos->x - ref.x, pos->y - ref.y, pos->z - ref.z};
    Vec3 up = {xf->m[0][1], xf->m[1][1], xf->m[2][1]};
    Vec3 fwd = {xf->m[0][2], xf->m[1][2], xf->m[2][2]};
    f32 along = Dot(d, up);
    Vec3 proj = {up.x * along, up.y * along, up.z * along};
    Vec3 flat = {d.x - proj.x, d.y - proj.y, d.z - proj.z};
    f32 fwdLen = FastSqrt(Len2(fwd));
    Vec3 right = {xf->m[0][0], xf->m[1][0], xf->m[2][0]};
    f32 angle = 0.0f;
    f32 flatLen2 = Len2(flat);
    if (flatLen2 > 0.0f && fwdLen > 1.1920929e-07f) {
        f32 flatLen = flatLen2 * FastRsqrt(flatLen2);
        if (flatLen > 1.1920929e-07f) {
            f32 c = Dot(fwd, flat) / (fwdLen * flatLen);
            c = -1.0f - c >= 0.0f ? -1.0f : c;
            c = c - 1.0f >= 0.0f ? 1.0f : c;
            angle = acosf(c);
        }
    }
    Vec3 left = {-right.x, -right.y, -right.z};
    angle = Dot(left, d) >= 0.0f ? angle : -angle;
    f32 nearDist = params->mDistNear.Evaluate(Dist(ref, pos), nullptr);
    f32 a = params->mAngleNear.Evaluate(-angle, nullptr);
    *leftNear = baseNear * (nearDist - a >= 0.0f ? nearDist : a);
    a = params->mAngleNear.Evaluate(angle, nullptr);
    *rightNear = baseNear * (nearDist - a >= 0.0f ? nearDist : a);
    f32 farDist = params->mDistFar.Evaluate(Dist(ref, pos), nullptr);
    a = params->mAngleFar.Evaluate(-angle, nullptr);
    *leftFar = baseFar * (farDist - a >= 0.0f ? farDist : a);
    a = params->mAngleFar.Evaluate(angle, nullptr);
    *rightFar = baseFar * (farDist - a >= 0.0f ? farDist : a);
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
    *leftNear = *leftNear * g;
    *leftFar = *leftFar * g;
    *rightNear = *rightNear * g;
    *rightFar = *rightFar * g;
    return true;
}

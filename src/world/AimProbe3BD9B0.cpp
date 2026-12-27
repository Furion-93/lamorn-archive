// Looks for a wall in front of the bike and says how to turn away from it. A sphere is moved ahead; where it stops, a
// second one collects what it touches there, and the normals that face the bike give the direction away from the wall.
// The result also has two factors, by how close the wall is and by how straight the bike drives into it. That it is the
// bike's is a guess: the component asks for its bike, and the script function UpdateBikeWallHandling reads what lies
// next to mWallNormal. All names are guesses.
// Status M (tools/synth/AimProbe3BD9B0.py). Block layout and register choice differ.
#include "game/RangedCurve.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "util/FastTrig.h"
#include "util/Product.h"

using phys::CastResult;
using phys::Contact;
using phys::ContactPair;
using phys::Matrix;
using phys::TestSphere;

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float acosf(float);

static constexpr u32 kBikeClass = 0xD77368BB;
static constexpr f32 kTurnDegreesPerSecond = 300.0f;

struct Entity {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};
struct EntityEntry {
    Entity* mEntity;
    u64 mUnk08;
};
struct GameWorld {
    u8 _000000[0x570160];
    EntityEntry mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    phys::World* mPhysics;  // 0x6F02B8
};

extern const u32 kParamDefault;  // 0x71013CE3C0

// a ParamSet (unk/ParamSet.h): keys and values
struct Params {
    const u32& Get(u32 key) const {
        const u32* it = mKeys;
        const u32* end = mKeys + mCount;
        if (mCount != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - mKeys];
    }

    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;   // 0xE8
    u32* mKeys;   // 0xF0
};

struct WallSettings {
    u8 _000[0x158];
    RangedCurve mByDistance;  // 0x158, for the part of the way that is free
    RangedCurve mByAngle;     // 0x188, for the angle between the view and the wall in degrees
    u8 _1B8[0x1E8 - 0x1B8];
    f32 mProbeRadius;    // 0x1E8
    f32 mContactRadius;  // 0x1EC
};

struct WallHandling {
    u8 _000[0x20];
    const Params* mParams;  // 0x020
    u8 _028[8];
    const WallSettings* mSettings;  // 0x030
    u8 _038[0x1A0 - 0x38];
    RangedCurve mByDistance;  // 0x1A0, these and the two radii are what the settings are blended to
    RangedCurve mByAngle;     // 0x1D0
    u8 _200[0x230 - 0x200];
    f32 mProbeRadius;    // 0x230
    f32 mContactRadius;  // 0x234
    u8 _238[0x248 - 0x238];
    bool mIsBlending;  // 0x248
    u8 _249[0x9E0 - 0x249];
    AudioVec3 mWallNormal;  // 0x9E0
    bool mHasWallNormal;    // 0x9EC
    u8 _9ED[0xA3C - 0x9ED];
    f32 mBlendDuration;  // 0xA3C
    f32 mBlendTime;      // 0xA40
};
OFFSET_ASSERT(WallHandling, mWallNormal, 0x9E0);
OFFSET_ASSERT(WallHandling, mBlendTime, 0xA40);

struct WallProbe {
    AudioVec3 mWallNormal;  // 0x00, on the ground plane
    AudioVec3 mTurnedAim;   // 0x0C, where the bike should head after this frame
    f32 mDistance;          // 0x18
    f32 mByDistance;        // 0x1C
    f32 mByAngle;           // 0x20
    bool mHasWall;          // 0x24
};

struct Floats3 {
    f32 x, y, z;
};
struct Vec3f {
    f32 x, y, z;
};
struct Input {
    f32 mSide, mForward;
};

extern const f32 kBlendEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5
extern const f32 kShortLength __asm__("g_71013BEE0C");   // 0x71013BEE0C, 1e-4
extern const f32 kMinInput __asm__("g_71013BEC88");      // 0x71013BEC88, 0.1
extern const f32 kRadToDeg __asm__("g_71013BE4D4");      // 0x71013BE4D4
extern const f32 kDegToRad __asm__("g_71013BEF24");      // 0x71013BEF24

void CreatePhysics(GameWorld* world) __asm__("Fn_710017316C");  // 0x710017316C
// moves the shape along `dir`, at most *distance, which becomes the way it gets; whether something was in the way
u32 MoveShape(phys::World* world, TestSphere* shape, const Matrix* from, u64 collidesWith, u64 bodyGroups, u64 ignored,
              const AudioVec3* dir, f32* distance) __asm__("Fn_71001E1B30");  // 0x71001E1B30
u32 FindContacts(phys::World* world, TestSphere* shape, const Matrix* at, u64 collidesWith, u64 bodyGroups,
                 CastResult* result) __asm__("_Z10Init383750P9Obj383750Phmmmm");  // 0x7100383750
bool IsIgnored(GameWorld* world, const Params* params, Contact* contact)
    __asm__("_Z9Get28F250P9Obj28F250PhS1_");  // 0x710028F250
Floats3 GetAim(WallHandling* self, GameWorld* world, const AudioVec3* view, AudioVec3* wallNormal, u64 a4)
    __asm__("_Z10Init28F504P9Obj28F504PhS1_S1_j");  // 0x710028F504
Floats3 RotateToward(AudioVec3* from, AudioVec3* to, f32* maxAngle)
    __asm__("_Z9Get3BED10P9Obj3BED10PhS1_");                                    // 0x71003BED10
Input GetMoveInput(Entity* bike, GameWorld* world) __asm__("Fn_71002526BC");    // 0x71002526BC
f32 AngleBetween(const Vec3f& a, const Vec3f& b);                               // 0x71002570E8
f32 EvaluateRanged(const RangedCurve* curve, f32 x, const void* cache) __asm__("_Z15EvaluateCurveAtPKvfS0_");

WallProbe ProbeWall(WallHandling* self, GameWorld* world, const AudioVec3* view, const AudioVec3* from,
                    const AudioVec3* to, u64 bodyGroups, u64 collidesWith, f32 dt) __asm__("Fn_71003BD9B0");

// from `now` toward `target` by the progress of the blend
[[gnu::always_inline]] inline f32 Blend(const WallHandling* self, f32 now, f32 target) {
    f32 duration = self->mBlendDuration;
    f32 t;
    if (__builtin_fabsf(duration) < kBlendEpsilon)
        t = 0.0f;  // cold
    else
        t = self->mBlendTime / duration;
    if (t >= 1.0f)
        return target;
    if (__builtin_fabsf(t) < kBlendEpsilon)
        return now;
    return now + (target - now) * t;
}

[[gnu::always_inline]] inline bool IsShort(const AudioVec3& v) {
    return __builtin_fabsf(v.x) < kShortLength && __builtin_fabsf(v.y) < kShortLength &&
           __builtin_fabsf(v.z) < kShortLength;
}

// AngleBetween (0x71002570E8) inline, in radians
[[gnu::always_inline]] inline f32 AngleBetweenInline(const AudioVec3& a, const AudioVec3& b) {
    static constexpr f32 kMinLength = 1.1920929e-07f;
    f32 la = FastSqrt(a.y * a.y + a.x * a.x + a.z * a.z);
    f32 lb = FastSqrt(b.y * b.y + b.x * b.x + b.z * b.z);
    if (!(la > kMinLength && lb > kMinLength))
        return 0.0f;
    return acosf(vec::Clamp(vec::Dot(a, b) / (la * lb), -1.0f, 1.0f));
}

// WithinAngle (src/math/ConeTest.cpp, 0x71006FB338) inline
[[gnu::always_inline]] inline bool IsWithinAngle(const AudioVec3& a, const AudioVec3& b, f32 angle) {
    if (angle > 3.14159265f)
        return true;
    f32 cosSq = vec::SignedSquare(FastCos(angle));
    return vec::SignedSquare(vec::Dot(a, b)) > vec::Dot(b, b) * (vec::Dot(a, a) * cosSq);
}

[[gnu::always_inline]] inline phys::World* GetPhysics(GameWorld* world) {
    phys::World* physics = world->mPhysics;
    if (!physics) {
        CreatePhysics(world);  // cold
        physics = world->mPhysics;  // cold
    }
    return physics;
}

// the sum of the normals that face `from`, on the ground plane
[[gnu::always_inline]] inline AudioVec3 SumNormals(WallHandling* self, GameWorld* world, CastResult& result,
                                                   const AudioVec3* from) {
    AudioVec3 sum = {0.0f, 0.0f, 0.0f};
    for (ContactPair& pair : result.mContacts) {
        Contact* contact = pair.Other(phys::kNoHandle);
        phys::Vec3 point = result.mPoints.mData[contact->mFirstPoint];
        phys::Vec3 n = contact->mHasFaceNormal ? contact->mFaceNormal : contact->mNormal;
        bool isIgnored = IsIgnored(world, self->mParams, contact);
        AudioVec3 normal = {n.x, n.y, n.z};
        AudioVec3 back = vec::SafeNormalized({from->x - point.x, from->y - point.y, from->z - point.z});
        if (!isIgnored && !(vec::Dot(normal, back) < 0.0f)) {
            sum.x = normal.x + sum.x;
            sum.y = normal.y + sum.y;
            sum.z = normal.z + sum.z;
        }
    }
    return vec::SafeNormalized({sum.x, 0.0f, sum.z});
}

// takes over the normal; one that is known already turns to the new one
[[gnu::always_inline]] inline void SetWallNormal(WallHandling* self, AudioVec3& normal, f32 dt) {
    if (!self->mHasWallNormal) {
        self->mWallNormal = normal;
        self->mHasWallNormal = true;
    } else {
        f32 angle = AngleBetween((const Vec3f&)self->mWallNormal, (const Vec3f&)normal);  // cold
        f32 maxAngle = angle * kRadToDeg * dt * kDegToRad;                                // cold
        Floats3 turned = RotateToward(&self->mWallNormal, &normal, &maxAngle);            // cold
        self->mWallNormal.x = turned.x;  // cold
        self->mWallNormal.y = turned.y;  // cold
        self->mWallNormal.z = turned.z;  // cold
        if (!self->mHasWallNormal)  // cold
            self->mHasWallNormal = true;  // cold
    }
}

// how far the player steers to the side, 0 without a bike
[[gnu::always_inline]] inline f32 GetSideInput(WallHandling* self, GameWorld* world) {
    u32 handle = self->mParams->Get(kBikeClass);
    if (handle == phys::kNoHandle)
        return 0.0f;
    Entity* bike = world->mEntries[handle & 0x1FFFF].mEntity;
    if (bike && bike->mHandle == handle && (bike->mFlags & 6) == 2 && bike->GetTypeId() == kBikeClass &&
        bike->GetTypeId() == kBikeClass)
        return GetMoveInput(bike, world).mSide;
    return 0.0f;
}

// `from` turned by `angle` toward `to`, or `to` when it is not further away than that
[[gnu::always_inline]] inline AudioVec3 TurnedToward(const AudioVec3& from, const AudioVec3& to, f32 angle) {
    if (!CanNormalize(from) || !CanNormalize(to) || IsWithinAngle(from, to, angle))
        return to;  // cold
    AudioVec3 start = NormalizedInline(from);
    AudioVec3 end = NormalizedInline(to);
    AudioVec3 axis = vec::Cross(start, end);
    if (!CanNormalize(axis))
        return start;
    AudioVec3 across = vec::Cross(NormalizedInline(axis), start);
    AudioVec3 along = vec::Scale(start, cosf(angle));
    AudioVec3 side = vec::Scale(across, sinf(angle));
    return {along.x + side.x, along.y + side.y, along.z + side.z};
}

// 0x71003BD9B0
WallProbe ProbeWall(WallHandling* self, GameWorld* world, const AudioVec3* view, const AudioVec3* from,
                    const AudioVec3* to, u64 bodyGroups, u64 collidesWith, f32 dt) {
    WallProbe out;
    f32 probeRadius = self->mSettings->mProbeRadius;
    if (self->mIsBlending)
        probeRadius = Blend(self, probeRadius, self->mProbeRadius);  // inline Blend
    CastResult result;
    self->mHasWallNormal = false;

    float32x4_t way = ToVec4(vec::Sub(*to, *from));
    float32x2_t lengthSq = LengthSq2(way);
    float32x2_t inverseLength = Rsqrt2(lengthSq);
    AudioVec3 dir = FromVec4(vmulxq_lane_f32(way, inverseLength, 0));
    f32 length = vget_lane_f32(vmul_f32(lengthSq, inverseLength), 0);
    f32 distance = length;

    phys::World* physics = GetPhysics(world);
    TestSphere probe;
    probe.Init(phys::kNoHandle, {from->x, from->y, from->z}, probeRadius);
    u32 isBlocked = MoveShape(physics, &probe, &phys::kIdentity, collidesWith, bodyGroups, phys::kNoHandle, &dir,
                              &distance);
    f32 contactRadius = self->mSettings->mContactRadius;
    if (self->mIsBlending)
        contactRadius = Blend(self, contactRadius, self->mContactRadius);  // inline Blend
    if (!(isBlocked & 1)) {
        out.mHasWall = false;
        return out;
    }

    Matrix stop = {{{1.0f, 0.0f, 0.0f, Product(distance, dir.x) + from->x},
                    {0.0f, 1.0f, 0.0f, Product(distance, dir.y) + from->y},
                    {0.0f, 0.0f, 1.0f, Product(dir.z, distance) + from->z}}};
    physics = GetPhysics(world);
    TestSphere around;
    around.Init(phys::kNoHandle, {0.0f, 0.0f, 0.0f}, contactRadius);
    FindContacts(physics, &around, &stop, collidesWith, bodyGroups, &result);

    AudioVec3 normal = SumNormals(self, world, result, from);
    if (!IsShort(normal)) {
        SetWallNormal(self, normal, dt);
        normal = self->mWallNormal;
    }
    Floats3 a = GetAim(self, world, view, &normal, 0);
    AudioVec3 aim = {a.x, a.y, a.z};
    f32 input = GetSideInput(self, world);
    if (__builtin_fabsf(input) >= kMinInput) {
        // the player steers: only when that leads along the wall in the direction of the aim
        f32 sign = input >= 0.0f ? -1.0f : 1.0f;
        AudioVec3 along = vec::SafeNormalized(
            {sign * (Product(normal.y, 0.0f) - normal.z), 0.0f, sign * (normal.x - normal.y * 0.0f)});
        if (!(vec::Dot(along, aim) > 0.0f)) {
            out.mHasWall = false;
            return out;
        }
    }
    if (IsShort(aim) || IsShort(normal)) {
        out.mHasWall = false;
        return out;
    }

    const WallSettings* settings = self->mSettings;
    f32 freePart = distance / length;
    f32 byDistance;
    if (self->mIsBlending)
        byDistance = Blend(self, settings->mByDistance.Evaluate(freePart), self->mByDistance.Evaluate(freePart));
    else
        byDistance = EvaluateRanged(&settings->mByDistance, freePart, nullptr);  // cold

    AudioVec3 flatView = vec::SafeNormalized({view->x, 0.0f, view->z});
    AudioVec3 intoWall = {-normal.x, -normal.y, -normal.z};
    f32 angle = AngleBetweenInline(intoWall, flatView) * kRadToDeg;
    settings = self->mSettings;
    bool isBlending = self->mIsBlending;
    f32 byAngle = settings->mByAngle.Evaluate(angle);
    if (isBlending)
        byAngle = Blend(self, byAngle, self->mByAngle.Evaluate(angle));

    AudioVec3 turnedAim = TurnedToward(aim, normal, dt * kTurnDegreesPerSecond * kDegToRad);

    out.mWallNormal = normal;
    out.mTurnedAim = turnedAim;
    out.mDistance = distance;
    out.mByDistance = byDistance;
    out.mByAngle = byAngle;
    out.mHasWall = true;
    return out;
}

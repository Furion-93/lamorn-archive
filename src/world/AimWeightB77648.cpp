// How well a target lies in a direction, from 1 (in it) to 0. The direction belongs to the frame of the one who asks;
// by its mode the frame can be turned to where another object looks, or be another object's. The angle to the target
// gives the weight, by a curve or by a range over which it falls. Nothing calls it directly; it is a virtual function.
// What asks for the weight is not known. Names are guesses.
#include "game/RangedCurve.h"
#include "math/Vectors.h"

struct Matrix {
    f32 m[3][4];

    AudioVec3 Column(s32 i) const { return {m[0][i], m[1][i], m[2][i]}; }
};

struct Placement {
    u8 _00[0x38];
    Matrix mMatrix;  // 0x38
    bool mIsValid;   // 0x68
};

class AimPair {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual Placement* GetAimer();   // +0x18
    virtual Placement* GetTarget();  // +0x20
};

struct AimWeightSettings {
    enum Mode : u32 {
        kLinkedFrame = 1,    // the frame of another object, and a point of it as the target
        kLookDirection = 2,  // the z axis is where another object looks
    };

    u8 _00[8];
    RangedCurve mCurve;    // 0x08, the weight for an angle in degrees
    f32 mFullAngle;        // 0x38, degrees; up to here the weight is 1
    f32 mZeroAngle;        // 0x3C, from here on it is 0
    AudioVec3 mDirection;  // 0x40, in the frame
    u32 mMode;             // 0x4C
    bool mUsesCurve;       // 0x50, not the two angles
    bool mIgnoresHeight;   // 0x51, only the direction seen from above counts
    bool mIsSigned;        // 0x52, angles to one side are negative
};

struct AimWeight {
    u8 _00[8];
    AimWeightSettings* mSettings;  // 0x08
};

struct OptionalPoint {
    AudioVec3 mPos;  // 0x00
    bool mHas;       // 0x0C
    OptionalPoint(const OptionalPoint&);
};

extern const f32 kEpsilon __asm__("g_71013BEEAC");          // 0x71013BEEAC, 1e-5
extern const f32 kShortLength __asm__("g_71013BEE0C");      // 0x71013BEE0C, 1e-4
extern const f32 kTurnsPerRadian __asm__("g_71013BEE04");   // 0x71013BEE04, 1 / 2pi

extern "C" void* memcpy(void* dst, const void* src, size_t size);
extern "C" f32 acosf(f32);
void* GetLooker(AimPair* pair) __asm__("Fn_7100763F90");                                  // 0x7100763F90
AudioVec3 GetLookDirection(void* world, void* looker) __asm__("Fn_7100372B80");           // 0x7100372B80
void Orthonormalize(Matrix* m, u32 keptAxis) __asm__("Fn_7100D4D450");                    // 0x7100D4D450
bool GetLinked(AimPair* pair, u64* handle, u64* point) __asm__("Fn_7100B77CB0");          // 0x7100B77CB0
void* FindObject(u64 handle, void* world) __asm__("Fn_7101162D14");                       // 0x7101162D14
Matrix GetFrame(void* object, void* world) __asm__("Fn_710055147C");                      // 0x710055147C
OptionalPoint GetPoint(void* object, void* world, u64 point) __asm__("Fn_710063A490");    // 0x710063A490

f32 GetAimWeight(AimWeight* self, void* world, AimPair* pair)
    __asm__("_Z15AimWeightB77648P9ObjB77648PvP12SourceB77648");  // 0x7100B77648

static inline AudioVec3 ToWorld(const Matrix& m, const AudioVec3& v) {
    return {m.m[0][0] * v.x + m.m[0][1] * v.y + m.m[0][2] * v.z,
            m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z,
            m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z};
}

// v without its part along `axis`
static inline AudioVec3 Flattened(const AudioVec3& v, const AudioVec3& axis) {
    AudioVec3 along = vec::Scale(axis, vec::Dot(axis, v));
    return vec::Sub(v, along);
}

static inline bool IsShort(const AudioVec3& v) {
    return __builtin_fabsf(v.x) < kShortLength && __builtin_fabsf(v.y) < kShortLength &&
           __builtin_fabsf(v.z) < kShortLength;
}

// in degrees, 0 when one of them has no length
static inline f32 AngleBetween(const AudioVec3& dir, const AudioVec3& toTarget) {
    static constexpr f32 kMinLength = 1.1920929e-07f;
    f32 dirLength = FastSqrt(vec::Dot(dir, dir));
    f32 targetSq = vec::Dot(toTarget, toTarget);
    if (!(targetSq > 0.0f && dirLength > kMinLength))
        return 0.0f;
    f32 targetLength = targetSq * FastRsqrt(targetSq);
    if (!(targetLength > kMinLength))
        return 0.0f;
    f32 cosine = (toTarget.y * dir.y + dir.x * toTarget.x + dir.z * toTarget.z) / (dirLength * targetLength);
    return acosf(vec::Clamp(cosine, -1.0f, 1.0f)) * kTurnsPerRadian * 360.0f;
}

static inline f32 WeightOfAngle(const AimWeightSettings* settings, f32 angle) {
    if (settings->mUsesCurve)
        return settings->mCurve.Evaluate(angle);
    f32 full = settings->mFullAngle, zero = settings->mZeroAngle;
    if (!(angle > full))
        return 1.0f;
    if (angle >= zero)
        return 0.0f;
    if (__builtin_fabsf(full - zero) < kEpsilon)
        return 1.0f;
    return 1.0f - (angle - full) / (zero - full);
}

// 0x7100B77648
f32 GetAimWeight(AimWeight* self, void* world, AimPair* pair) {
    Matrix aimer;
    Matrix frame;
    Placement* aimerPlace = pair->GetAimer();
    bool hasAimer = false;
    if (aimerPlace && aimerPlace->mIsValid) {
        memcpy(&aimer, &aimerPlace->mMatrix, sizeof(aimer));
        hasAimer = true;
    }
    Placement* target = pair->GetTarget();
    if (!(target && target->mIsValid && hasAimer))
        return 0.0f;

    AudioVec3 targetPos = target->mMatrix.Column(3);
    memcpy(&frame, &aimer, sizeof(frame));
    u32 mode = self->mSettings->mMode;
    if (mode == AimWeightSettings::kLookDirection) {
        void* looker = GetLooker(pair);  // cold
        if (looker) {  // cold
            AudioVec3 look = GetLookDirection(world, looker);  // cold
            if (__builtin_fabsf(vec::Dot(look, look) + -1.0f) < kEpsilon) {  // cold
                frame.m[0][2] = look.x;  // cold
                frame.m[1][2] = look.y;  // cold
                frame.m[2][2] = look.z;  // cold
                Orthonormalize(&frame, 2);  // cold
            }
        }
    } else if (mode == AimWeightSettings::kLinkedFrame) {
        u64 handle = 0;  // cold
        u64 point = 0;  // cold
        if (GetLinked(pair, &handle, &point)) {  // cold
            void* object = FindObject(handle, world);  // cold
            if (object) {  // cold
                frame = GetFrame(object, world);  // cold
                if (point) {  // cold
                    OptionalPoint p = GetPoint(object, world, point);  // cold
                    if (p.mHas) {  // cold
                        targetPos.x = p.mPos.x;  // cold
                        targetPos.y = p.mPos.y;  // cold
                        targetPos.z = p.mPos.z;  // cold
                    }
                }
            }
        }
    }

    AimWeightSettings* settings = self->mSettings;
    AudioVec3 dir = ToWorld(frame, settings->mDirection);
    AudioVec3 toTarget = vec::Sub(targetPos, frame.Column(3));
    if (settings->mIgnoresHeight) {
        AudioVec3 up = frame.Column(1);
        dir = Flattened(dir, up);
        toTarget = Flattened(toTarget, up);
    }
    toTarget = vec::SafeNormalized(toTarget);
    f32 weight;
    if (IsShort(toTarget)) {
        weight = 1.0f;  // it is at the target
    } else if (IsShort(dir)) {
        weight = 0.0f;
    } else {
        f32 angle = AngleBetween(dir, toTarget);
        settings = self->mSettings;
        if (settings->mIsSigned)
            angle = vec::Dot(frame.Column(0), toTarget) >= 0.0f ? angle : -angle;
        weight = WeightOfAngle(settings, angle);
    }
    return vec::Clamp(weight, 0.0f, 1.0f);
}

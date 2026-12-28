// A value from 0 to 1 for how far an object has come on the way between two linked parts, shaped by a curve. It is 0
// when a part is missing or both are at the same place. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "math/Vectors.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* cache);  // 0x7100018B48
f32 Vec3Length(const AudioVec3* v);                                // 0x7100482E10

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct ParamSet;
struct ObjectTable;
struct KindedPart;
struct ObjB53010;
KindedPart* FindLinkedPart(ObjectTable* world, const ParamSet* params)
    __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");  // 0x71002DBCD0

struct Pose {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
struct PathPart {
    u8 _00[0x38];
    Pose* mPose;  // 0x38
};

struct ProgressProps {
    u8 _00[8];
    u8 mCurve[1];  // 0x08
};

struct ProgressSource {
    f32 GetProgress(ObjectTable* world, ObjB53010* object) const
        __asm__("_Z15LinkRatio1A31C4P11Ratio1A31C4P11ObjectTableP9ObjB53010");  // 0x71011A31C4

    u8 _00[8];
    ProgressProps* mProps;  // 0x08
};

OptionalMatrix34 GetMatrix(ObjB53010* object) __asm__("_Z10InitB53010P9ObjB53010");  // 0x7100B53010
PathPart* GetEndPart(ObjB53010* object) __asm__("Fn_7100763F90");                    // 0x7100763F90

// M: the original keeps 0.0 in d10 across the calls and spills the first length
// 0x71011A31C4
f32 ProgressSource::GetProgress(ObjectTable* world, ObjB53010* object) const {
    f32 value = 0.0f;
    if (PathPart* endPart = GetEndPart(object)) {
        OptionalMatrix34 matrix = GetMatrix(object);
        if (matrix.mValid) {
            if (PathPart* startPart = (PathPart*)FindLinkedPart(world, (const ParamSet*)endPart)) {
                AudioVec3 start = startPart->mPose->mPos;
                AudioVec3 end = endPart->mPose->mPos;
                const f32(&m)[3][4] = matrix.mMatrix.m;
                AudioVec3 way = {start.x - m[0][3], start.y - m[1][3], start.z - m[2][3]};
                f32 done = Vec3Length(&way);
                way = vec::Sub(start, end);
                f32 total = Vec3Length(&way);
                if (!(__builtin_fabsf(total) < kEpsilon))
                    value = EvaluateCurveAt(mProps->mCurve, done / total, nullptr);
            }
        }
    }
    return vec::Min(vec::Max(0.0f, value), 1.0f);
}

// A value from 0 to 1 for how far an object has come on the way between two linked parts, shaped by a curve. It is 0
// when a part is missing or both are at the same place. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Functions.h"
#include "math/KeyedCurve.h"
#include "math/Near.h"
#include "math/Transform.h"
#include "math/Vectors.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

struct EntityWorld;
struct KindedPart;
struct ObjB53010;
KindedPart* FindLinkedPart(EntityWorld* world, const Entity* entity)
    __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");  // 0x71002DBCD0

struct ProgressProps {
    u8 _00[8];
    KeyedCurve mCurve;  // 0x08
};

struct ProgressSource {
    f32 GetProgress(EntityWorld* world, ObjB53010* object) const
        __asm__("_Z15LinkRatio1A31C4P11Ratio1A31C4P11ObjectTableP9ObjB53010");  // 0x71011A31C4

    u8 _00[8];
    ProgressProps* mProps;  // 0x08
};

OptionalMatrix34 GetMatrix(ObjB53010* object) __asm__("_Z10InitB53010P9ObjB53010");  // 0x7100B53010
Entity* GetEndPart(ObjB53010* object) __asm__("Fn_7100763F90");                    // 0x7100763F90

// 0x71011A31C4
f32 ProgressSource::GetProgress(EntityWorld* world, ObjB53010* object) const {
    f32 value = 0.0f;
    if (Entity* endPart = GetEndPart(object)) {
        OptionalMatrix34 matrix = GetMatrix(object);
        AudioVec3 way;
        if (matrix.mValid) {
            if (Entity* startPart = (Entity*)FindLinkedPart(world, endPart)) {
                AudioVec3 start = startPart->mPlace->mPosition;
                AudioVec3 end = endPart->mPlace->mPosition;
                const f32(&m)[3][4] = matrix.mMatrix.m;
                way = {start.x - m[0][3], start.y - m[1][3], start.z - m[2][3]};
                f32 done = Vec3Length(&way);
                way = start - end;
                f32 total = Vec3Length(&way);
                if (!IsSmall(total, kEpsilon))
                    value = EvaluateCurveAt(&mProps->mCurve, done / total, nullptr);
            }
        }
    }
    return vec::Clamp01(value);
}

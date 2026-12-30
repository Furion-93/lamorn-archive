// The level of a voice route's area at a position, and gain to dB. Names are guesses.
#include "audio/SoundShape.h"

// the level along the area's z axis: 0 at the back, 1 at the front
f32 ShapeLevel(const SoundShape* shape, const AudioVec3* p);  // 0x71002D8844

// 0x71002D8844
f32 ShapeLevel(const SoundShape* shape, const AudioVec3* p) {
    f32 f;
    if ((u32)(shape->mType - SoundShape::Box) < 4) {
        f32 dx = p->x - shape->mTransform[0][3];
        f32 dy = p->y - shape->mTransform[1][3];
        f32 dz = p->z - shape->mTransform[2][3];
        f = Max(0.0f, (shape->Local(dx, dy, dz, 2) / shape->mExtent[2]) * 0.5f + 0.5f);
    } else if (shape->mType == SoundShape::Aabb) {
        f32 max = shape->mAabb.mMax[2];
        f = Max(0.0f, FadeRange(p->z, shape->mAabb.mMin[2], max, max + max));
    } else {
        return 0.0f;
    }
    return Min(f, 1.0f);
}

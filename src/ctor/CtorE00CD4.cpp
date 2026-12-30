// Names are guesses.
#include "types.h"

struct Vec3f {
    f32 x, y, z;
};
struct Box3f {
    Vec3f mMin;  // 0x00
    Vec3f mMax;  // 0x0C
};
struct Shape {
    virtual void Unk00();
    virtual void Unk08();
    virtual Box3f GetBounds() const;  // 0x10
};

// The corner of the bounds that lies farthest in a direction.
Vec3f GetE00CD4(const Shape* self, u64 a1, const Vec3f& direction) __asm__("_Z9GetE00CD4P9ObjE00CD4mPh");

// 0x7100E00CD4
Vec3f GetE00CD4(const Shape* self, u64 a1, const Vec3f& direction) {
    Box3f box = self->GetBounds();
    return {direction.x >= 0.0f ? box.mMax.x : box.mMin.x, direction.y >= 0.0f ? box.mMax.y : box.mMin.y,
            direction.z >= 0.0f ? box.mMax.z : box.mMin.z};
}

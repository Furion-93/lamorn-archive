// The point straight above a camera's target, as far away as the ball around the camera is wide. Names are guesses.
#include "camera/View.h"
#include "math/MatrixMath.h"
#include "math/VectorMath.h"
#include "util/VirtualSlots.h"

// an entity's component, only its matrix is used
struct Placed : VirtualSlots<21> {
    virtual const Matrix34* GetTransform(const void* world);  // +0xA8
};

Vec3 GetPointAbove(const void* world, Placed* target, const CameraLens* lens)
    __asm__("_Z20NearPlaneAbove80EA68PK9ViewWorldP12Camera80EA68PK10ViewParams");  // 0x710080EA68

// 0x710080EA68
Vec3 GetPointAbove(const void* world, Placed* target, const CameraLens* lens) {
    f32 radius = GetCameraRadius(world, lens);
    const Matrix34* m = target->GetTransform(world);
    Vec3 pos = PositionOf(*m);
    Vec3 up = {radius * 0.0f, radius * 1.0f, radius * 0.0f};
    return up + pos;
}

// Where a point of the world is on the screen: x and y go from -1 to 1, z is the depth. A point that cannot be
// projected or, unless `alsoOutside`, one that is not on the screen gives (-1, -1, 1). The lock-on and the shots of the
// bike (BikeProjectile_UpdateTargetSelection) pick their targets with it. Names are guesses.
// Status M: equiv EQUAL (96 %, the rest is the orthographic case on the camera plane). The original keeps the camera-
// plane check apart from the mode test (no ccmp), threads mode 2 into the orthographic case and computes the up
// component after the switch; registers differ throughout.
#include "camera/View.h"

extern "C" float tanf(float x);

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-5

[[gnu::always_inline]] static inline void SetRow(f32* row, f32 x, f32 y, f32 z, f32 w) {
    row[0] = x;
    row[1] = y;
    row[2] = z;
    row[3] = w;
}

ViewVec3 ProjectPoint(const MainView* view, void* unused, const ViewVec3* point, s32 alsoOutside) __asm__(
    "_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");  // 0x71001B2110

// 0x71001B2110
ViewVec3 ProjectPoint(const MainView* view, void* unused, const ViewVec3* point, s32 alsoOutside) {  // hot
    const Camera* camera = view->mCamera;
    struct {
        f32 v[3][4];
    } transform = *(const decltype(transform)*)&camera->mTransform;
    const f32(*m)[4] = transform.v;
    f32 dx = point->x - m[0][3];
    f32 dy = point->y - m[1][3];
    f32 dz = point->z - m[2][3];
    // into the space of the camera, which looks along -z
    f32 left = m[0][0] * dx + m[1][0] * dy + m[2][0] * dz;
    f32 depth = m[0][2] * dx + m[1][2] * dy + m[2][2] * dz;
    s32 mode = camera->mProjection;
    if (__builtin_fabsf(depth) < kEpsilon) {
        if (mode != kOrthographic)
            return {-1.0f, -1.0f, 1.0f};
    }
    f32 viewX = -left;
    f32 viewZ = -depth;
    f32 projection[4][4];
    switch (mode) {
    case kPerspective: {
        f32 scale = 1.0f / tanf(camera->mFov * 0.5f);
        f32 near = camera->mNear;
        f32 far = camera->mFar;
        f32 invDepth = 1.0f / (near - far);
        SetRow(projection[0], scale / camera->mAspect, 0, 0, 0);
        SetRow(projection[1], 0, scale, 0, 0);
        SetRow(projection[2], 0, 0, far * invDepth, near * far * invDepth);
        SetRow(projection[3], 0, 0, -1.0f, 0);
        break;
    }
    case kFrustumBounds: {
        f32 invWidth = 1.0f / (camera->mRight - camera->mLeft);
        f32 invHeight = 1.0f / (camera->mTop - camera->mBottom);
        f32 near = camera->mNear;
        f32 far = camera->mFar;
        f32 invDepth = 1.0f / (near - far);
        SetRow(projection[0], invWidth * (near + near), 0, -((camera->mRight + camera->mLeft) * invWidth), 0);
        SetRow(projection[1], 0, (near + near) * invHeight, (camera->mTop + camera->mBottom) * invHeight, 0);
        SetRow(projection[2], 0, 0, far * invDepth, near * far * invDepth);
        SetRow(projection[3], 0, 0, -1.0f, 0);
        break;
    }
    case kOrthographic: {
        f32 invWidth = 1.0f / (camera->mRight - camera->mLeft);
        f32 invHeight = 1.0f / (camera->mTop - camera->mBottom);
        f32 invDepth = 1.0f / (camera->mNear - camera->mFar);
        f32 offsetX = (camera->mRight + camera->mLeft) * invWidth;
        SetRow(projection[0], invWidth + invWidth, 0, 0, offsetX);
        SetRow(projection[1], 0, invHeight + invHeight, 0, -((camera->mTop + camera->mBottom) * invHeight));
        SetRow(projection[2], 0, 0, invDepth, camera->mNear * invDepth);
        SetRow(projection[3], 0, 0, 0, 1.0f);
        break;
    }
    default:
        SetRow(projection[0], 1.0f, 0, 0, 0);
        SetRow(projection[1], 0, 1.0f, 0, 0);
        SetRow(projection[2], 0, 0, 1.0f, 0);
        SetRow(projection[3], 0, 0, 0, 1.0f);
        break;
    }
    f32 viewY = m[0][1] * dx + m[1][1] * dy + m[2][1] * dz;
    f32 w = projection[3][0] * viewX + projection[3][1] * viewY + projection[3][2] * viewZ + projection[3][3];
    if (__builtin_fabsf(w) < kEpsilon)
        return {-1.0f, -1.0f, 1.0f};  // cold
    f32 x = projection[0][0] * viewX + projection[0][1] * viewY + projection[0][2] * viewZ + projection[0][3];
    f32 y = projection[1][0] * viewX + projection[1][1] * viewY + projection[1][2] * viewZ + projection[1][3];
    f32 z = projection[2][0] * viewX + projection[2][1] * viewY + projection[2][2] * viewZ + projection[2][3];
    f32 invW = 1.0f / w;
    x = invW * x;
    y = invW * y;
    z = invW * z;
    if (!alsoOutside && (x < -1.0f || x > 1.0f || y < -1.0f || y > 1.0f || z < -1.0f || z >= 1.0f))
        return {-1.0f, -1.0f, 1.0f};
    return {x, y, z};
}

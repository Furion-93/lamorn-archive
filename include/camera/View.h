#pragma once
// The main view of a world: which entity is its camera, how that camera projects and what its frustum holds. Shared by
// the functions that ask what the player sees. All names are guesses unless marked "script": the original's names of
// the script functions prove those.
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "math/Types.h"

struct ViewBox {
    Vec3 mMin;
    Vec3 mMax;
};

// a point p is outside when dot(p, normal) >= mDistance
struct ViewPlane {
    f32 x, y, z;    // 0x00, the normal, points outwards
    f32 mDistance;  // 0x0C
};

struct ViewFrustum {
    u32 mPlaneCount;       // 0x00
    ViewPlane mPlanes[6];  // 0x04
    s32 mCornerCount;      // 0x64
    Vec3 mCorners[8];      // 0x68
    u8 mPlaneMask;         // 0xC8, a bit for each plane that is in use
};
static_assert(sizeof(ViewFrustum) == 0xCC);

// The matrix of an entity: the columns are the right, up and forward axes and the position
struct ViewTransform {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    Vec3 mPos;         // 0x3C
};

// an entity that can be the camera; the angles are in radians
struct CameraEntity {
    u8 _00[0x38];
    ViewTransform* mTransform;  // 0x38
    u8 _40[0x394 - 0x40];
    f32 mFov;   // 0x394, vertical; 55 degrees in first person, 60 as a ball (docs/claude/port.md)
    f32 mNear;  // 0x398
    f32 mFar;   // 0x39C
};
OFFSET_ASSERT(CameraEntity, mFov, 0x394);

struct CameraLink {
    u8 _00[0x18];
    u32 mHandle;         // 0x18
    u8 _1C[0x710 - 0x1C];
    u32 mVisibleLayers;  // 0x710, only known of the cinematic camera
};

// chooses the camera entity
struct CameraDirector {
    u8 _00[8];
    u32 mHandle;  // 0x08, the camera when none of the two below is set
    u8 _0C[0x134 - 0xC];
    bool mUnk134;  // 0x134, IsInCinematic is true while it is set
    u8 _135[0x178 - 0x135];
    f32 mAddedFov;  // 0x178, added to the angle of the entity
    u8 _17C[0x188 - 0x17C];
    CameraLink* mOverride;         // 0x188, goes before the others
    CameraLink* mCinematicCamera;  // 0x190 (script: IsInCinematic)
};
OFFSET_ASSERT(CameraDirector, mCinematicCamera, 0x190);

enum CameraProjection : s32 { kPerspective = 0, kFrustumBounds = 1, kOrthographic = 2 };

struct Camera {
    u8 _00[0x60];
    Matrix34 mTransform;          // 0x60
    CameraProjection mProjection;  // 0x90
    f32 mFov;                     // 0x94, vertical, radians
    f32 mAspect;                  // 0x98, width / height
    f32 mRight;                   // 0x9C, the bounds at the near plane
    f32 mLeft;                    // 0xA0
    f32 mBottom;                  // 0xA4
    f32 mTop;                     // 0xA8
    f32 mNear;                    // 0xAC
    f32 mFar;                     // 0xB0
    u8 mUnkB4;                    // 0xB4
};
OFFSET_ASSERT(Camera, mFar, 0xB0);

struct MainView {
    u8 _00[8];
    CameraDirector* mDirector;  // 0x08
    Camera* mCamera;            // 0x10
    ViewFrustum mFrustum;       // 0x18
};
OFFSET_ASSERT(MainView, mFrustum, 0x18);

[[gnu::always_inline]] inline MainView* MainViewOf(const void* world) {
    return (MainView*)((const EntityWorld*)world)->mView;
}

// the settings of a camera that is not the main one: its angle and near plane
struct CameraLens {
    u8 _00[0x78];
    f32 mFov;   // 0x78, vertical, radians
    f32 mNear;  // 0x7C
};

f32 GetAspect(const MainView* view) __asm__("Fn_710027EF54");  // 0x710027EF54, mCamera->mAspect

// from the eye to a corner of the near plane, at least 0.3: the radius of a ball around the camera that keeps walls
// from being cut open
f32 GetCameraRadius(const void* world, const CameraLens* lens)
    __asm__("_Z23NearPlaneCornerDistancePK9ViewWorldPK10ViewParams");  // 0x71004AFAA0

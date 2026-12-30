#pragma once
// The main view of a world: which entity is its camera, how that camera projects and what its frustum holds. Shared by
// the functions that ask what the player sees. All names are guesses unless marked "script": the original's names of
// the script functions prove those.
#include "game/EntityWorld.h"
#include "math/Box.h"
#include "math/Transform.h"
#include "math/Types.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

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

// an entity that can be the camera; the angles are in radians
struct CameraEntity : Entity {
    u8 _1C0[0x364 - 0x1C0];
    Matrix34 mTransform;  // 0x364
    f32 mFov;   // 0x394, vertical; 55 degrees in first person, 60 as a ball (docs/claude/port.md)
    f32 mNear;  // 0x398
    f32 mFar;   // 0x39C
};
OFFSET_ASSERT(CameraEntity, mFov, 0x394);

struct CinematicCamera : CameraEntity {
    u8 _3A0[0x6F8 - 0x3A0];
    bool mAllowsDamage;  // 0x6F8, to the player, a guess
    u8 _6F9[0x710 - 0x6F9];
    u32 mVisibleLayers;  // 0x710
};
OFFSET_ASSERT(CinematicCamera, mAllowsDamage, 0x6F8);
OFFSET_ASSERT(CinematicCamera, mVisibleLayers, 0x710);

// chooses the camera entity
struct CameraDirector {
    u8 _00[8];
    u32 mHandle;  // 0x08, the camera when none of the two at 0x188 is set
    u8 _0C[0x10 - 0xC];
    s32 mHandleCount;  // 0x10
    u32* mHandles;     // 0x18, FindPreferredTarget looks for the player among them
    u8 _20[0x64 - 0x20];
    u32 mUnk64;   // 0x64, handle
    u32 mUnk68;   // 0x68, handle; the entity decides whether the player can be damaged
    u8 _6C[0x70 - 0x6C];
    u32 mViewed;  // 0x70, handle, a guess
    u8 _74[0xD8 - 0x74];
    Matrix34 mTransform;    // 0xD8, compared with that of the camera (CheckFacing)
    f32 mFov;               // 0x108
    u8 _10C[0x120 - 0x10C];
    bool mChecksFacing;     // 0x120
    f32 mOffset[3];         // 0x124, from here to the camera
    u32 mLastFrame;         // 0x130, the last one in which the two did not line up
    bool mUnk134;           // 0x134, IsInCinematic is true and the player can't be damaged while it is set
    u8 _135[0x178 - 0x135];
    f32 mAddedFov;  // 0x178, added to the angle of the entity
    u8 _17C[0x188 - 0x17C];
    CameraEntity* mOverride;            // 0x188, goes before the others
    CinematicCamera* mCinematicCamera;  // 0x190 (script: IsInCinematic)
    u8 _198[0x1A0 - 0x198];
    struct TrackedPoints* mTracked;  // 0x1A0, see camera/TrackedPoints.h
    u8 _1A8[0x1C8 - 0x1A8];
    struct TrackedPointsOwner* mTrackedOwner;  // 0x1C8, the same

    // the entity of the camera that is used now; null when it isn't there
    EntityBase* FindCamera(EntityWorld* world) const
        __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");  // 0x7100120764
};
OFFSET_ASSERT(CameraDirector, mTransform, 0xD8);
OFFSET_ASSERT(CameraDirector, mOffset, 0x124);
OFFSET_ASSERT(CameraDirector, mAddedFov, 0x178);
OFFSET_ASSERT(CameraDirector, mCinematicCamera, 0x190);
OFFSET_ASSERT(CameraDirector, mTrackedOwner, 0x1C8);

// The handle of the camera that is used now. Not member functions: with `this` the compiler reads both cameras at once.
[[gnu::always_inline, gnu::nodebug]] inline const u32* GetCameraHandle(const CameraDirector* director) {
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    return handle;
}
// the same where mOverride is rarely set
[[gnu::always_inline]] inline const u32* GetCameraHandleRare(const CameraDirector* director) {
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;  // cold
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    return handle;
}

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

[[gnu::always_inline, gnu::nodebug]] inline MainView* MainViewOf(const void* world) {
    return (MainView*)((const EntityWorld*)world)->mView;
}

// the settings of a camera that is not the main one: its angle and near plane
struct CameraLens {
    u8 _00[0x78];
    f32 mFov;   // 0x78, vertical, radians
    f32 mNear;  // 0x7C
};

CameraDirector* GetDirector(const MainView* view) __asm__("Fn_71005DD790");  // 0x71005DD790
// the angle of the camera entity and that of the director together
f32 GetTotalFov(const CameraEntity* camera, const CameraDirector* director)
    __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");  // 0x710022F684
f32 GetAspect(const MainView* view) __asm__("Fn_710027EF54");  // 0x710027EF54, mCamera->mAspect

// from the eye to a corner of the near plane, at least 0.3: the radius of a ball around the camera that keeps walls
// from being cut open
f32 GetCameraRadius(const void* world, const CameraLens* lens)
    __asm__("_Z23NearPlaneCornerDistancePK9ViewWorldPK10ViewParams");  // 0x71004AFAA0

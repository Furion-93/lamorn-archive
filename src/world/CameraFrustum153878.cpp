// Brings the main view up to date with its camera entity, once per image: the camera's place is the entity's matrix
// times a local one (GetLocalMatrix), the angle is that of the entity and the director together, and the planes and
// corners of the frustum are built anew. Names are guesses. The port changes two lines of this file (PORT in
// port/tools/x86_src.py).
#include "camera/View.h"

extern const f32 kInvTwoPi __asm__("g_71013BEE04");  // 1 / 2pi
extern const f32 kTwoPi __asm__("g_71013BE478");     // 2pi

extern "C" f32 tanf(f32 x);

Matrix34 GetLocalMatrix(MainView* view) __asm__("Fn_71000A7D0C");  // 0x71000A7D0C
// bounds: left, bottom, right, top at the near plane
ViewFrustum BuildFrustum(const Matrix34* transform, const f32* bounds, u64 planeMask, f32 near,
                         f32 far) __asm__("Fn_71000ECAA4");  // 0x71000ECAA4

void UpdateMainView(MainView* self, EntityWorld* world) __asm__("fn_7100153878");

// 0x7100153878
void UpdateMainView(MainView* self, EntityWorld* world) {
    Matrix34 local = GetLocalMatrix(self);
    CameraDirector* director = self->mDirector;
    Camera* camera = self->mCamera;
    f32 fov = director->mAddedFov;
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    f32 aspect = camera->mAspect;
    CameraEntity* entity = (CameraEntity*)world->mEntries[*handle & 0x1FFFF].mEntity;
    f32 near = entity->mNear;
    fov = fov + entity->mFov;
    f32 turns = (f32)(s32)(fov * kInvTwoPi);
    fov = fov - turns * kTwoPi;
    if (fov < 0.0f)
        fov = fov + kTwoPi;
    f32 far = entity->mFar;
    f32 half = fov * 0.5f;
    f32 t = tanf(half);
    const Matrix34* place = &entity->mTransform->mMatrix;
    f32 top = near * t;
    Matrix34 transform;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            f32 v = local.m[1][j] * place->m[i][1] + local.m[0][j] * place->m[i][0] + local.m[2][j] * place->m[i][2];
            transform.m[i][j] = (j == 3 ? place->m[i][3] : 0.0f) + v;
        }
    }
    __builtin_memcpy(&camera->mTransform, &transform, sizeof(Matrix34));
    camera->mBottom = -(near * t);
    camera->mTop = top;
    camera->mProjection = kPerspective;
    camera->mFov = fov;
    camera->mAspect = aspect;
    camera->mRight = aspect * top;
    camera->mLeft = -(aspect * top);
    camera->mUnkB4 = 3;
    camera->mNear = near;
    camera->mFar = far;
    f32 t2 = tanf(half);
    f32 h = near * t2;
    f32 bounds[4] = {-(aspect * h), -(near * t2), aspect * h, h};
    ViewFrustum frustum = BuildFrustum(&transform, bounds, 0xFF, near, far);
    if (&frustum != &self->mFrustum) {
        s32 planes = frustum.mPlaneCount;
        self->mFrustum.mPlaneCount = planes;
        if (planes)
            __builtin_memcpy(self->mFrustum.mPlanes, frustum.mPlanes, (u64)planes * sizeof(ViewPlane));
        s32 corners = frustum.mCornerCount;
        self->mFrustum.mCornerCount = corners;
        if (corners)
            __builtin_memcpy(self->mFrustum.mCorners, frustum.mCorners, (u64)corners * sizeof(ViewVec3));
    }
    self->mFrustum.mPlaneMask = frustum.mPlaneMask;
}

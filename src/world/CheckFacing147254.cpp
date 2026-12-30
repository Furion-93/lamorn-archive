// Checks whether the director of the main view still lines up with the camera that is used: the offset between them must
// be shorter than 10, their angles of view closer than 5 degrees, and their axes nearly parallel (signed squared cosine
// above 0.97). When this is switched off or a test fails, the number of the frame is stored. Names are guesses.
#include "camera/View.h"
#include "math/Abs.h"

extern const f32 kAngleLimit __asm__("g_71013BE798");  // 0x71013BE798, 0.0872665 (5 degrees)
extern const f32 kCosSqLimit __asm__("g_71013BE4DC");  // 0x71013BE4DC, 0.9698474

void CheckFacing(CameraDirector* self, EntityWorld* world) __asm__("fn_7100147254");

// 0x7100147254
void CheckFacing(CameraDirector* self, EntityWorld* world) {
    if (self->mChecksFacing) {
        const CameraEntity* camera = EntityAt<CameraEntity>(world, *GetCameraHandle(self));
        const Matrix34 &at = camera->mTransform, &own = self->mTransform;
        f32 dx = at.m[0][3] - own.m[0][3];
        f32 dy = at.m[1][3] - own.m[1][3];
        f32 dz = at.m[2][3] - own.m[2][3];
        self->mOffset[0] = dx;
        self->mOffset[1] = dy;
        self->mOffset[2] = dz;
        if (!(Abs(camera->mFov - self->mFov) >= kAngleLimit) &&
            !(dx * dx + dy * dy + dz * dz >= 100.0f)) {
            f32 k = kCosSqLimit;
            f32 oy = at.m[1][2], sy = own.m[1][2];
            f32 a = at.m[0][2] * own.m[0][2] + oy * sy + at.m[2][2] * own.m[2][2];
            f32 sa = a >= 0.0f ? a * a : -(a * a);
            f32 lo = at.m[0][2] * at.m[0][2] + oy * oy + at.m[2][2] * at.m[2][2];
            f32 ls = own.m[0][2] * own.m[0][2] + sy * sy + own.m[2][2] * own.m[2][2];
            if (!(sa <= lo * k * ls)) {
                f32 by = at.m[1][1], ty = own.m[1][1];
                f32 b = at.m[0][1] * own.m[0][1] + by * ty + at.m[2][1] * own.m[2][1];
                f32 lb = at.m[0][1] * at.m[0][1] + by * by + at.m[2][1] * at.m[2][1];
                f32 lt = own.m[0][1] * own.m[0][1] + ty * ty + own.m[2][1] * own.m[2][1];
                f32 sb = b >= 0.0f ? b * b : -(b * b);
                if (!(sb <= lb * k * lt))
                    return;
            }
        }
    }
    self->mLastFrame = world->mFrame;
}

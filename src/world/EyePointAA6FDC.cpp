// The eye point of a view: its fixed point (+0x28) when one is set (+0x34), else the point one
// near-plane corner distance above the camera (NearPlaneAbove80EA68). Names are guesses.
#include "types.h"

struct ViewWorld;
struct ViewParams;
struct Camera80EA68;

struct Vec3_80EA68 {
    f32 x, y, z;
};
Vec3_80EA68 NearPlaneAbove80EA68(const ViewWorld* world, Camera80EA68* camera,
                                 const ViewParams* view);  // 0x710080EA68

struct ViewAA6FDC {
    u8 _00[0x28];
    Vec3_80EA68 mFixed;  // 0x28
    bool mHasFixed;      // 0x34
};

Vec3_80EA68 EyePointAA6FDC(const ViewWorld* world, Camera80EA68* camera,
                           const ViewAA6FDC* view);  // 0x7100AA6FDC

// 0x7100AA6FDC
Vec3_80EA68 EyePointAA6FDC(const ViewWorld* world, Camera80EA68* camera, const ViewAA6FDC* view) {
    if (view->mHasFixed)
        return view->mFixed;
    return NearPlaneAbove80EA68(world, camera, (const ViewParams*)view);
}

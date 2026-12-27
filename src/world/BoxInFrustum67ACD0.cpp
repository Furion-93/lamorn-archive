// Whether a box is at least partly inside the frustum of the main view. Names are guesses.
#include "camera/View.h"

bool IsBoxInView(const void* world,
                 const ViewBox* box) __asm__("_Z18BoxInFrustum67ACD0PK11World67ACD0PK9Box67ACD0");  // 0x710067ACD0

// M: the original keeps `i >= count` as a flag updated in the loop and rotates the loop differently
// 0x710067ACD0
bool IsBoxInView(const void* world, const ViewBox* box) {
    const MainView* view = MainViewOf(world);  // hot
    u64 count = view->mFrustum.mPlaneCount;
    u64 i = 0;
    if (count != 0) {
        f32 minX = box->mMin.x, minY = box->mMin.y, minZ = box->mMin.z;
        f32 maxX = box->mMax.x, maxY = box->mMax.y, maxZ = box->mMax.z;
        u32 mask = view->mFrustum.mPlaneMask;
#pragma nounroll
        for (; i < count; i++, mask >>= 1) {
            if (mask & 1) {  // warm 300
                const ViewPlane& plane = view->mFrustum.mPlanes[i];
                // the corner that is furthest inside
                f32 x = plane.x >= 0.0f ? minX : maxX;
                f32 y = plane.y >= 0.0f ? minY : maxY;
                f32 z = plane.z >= 0.0f ? minZ : maxZ;
                if (plane.x * x + plane.y * y + plane.z * z >= plane.mDistance)
                    break;
            }
        }
    }
    return i >= count;
}

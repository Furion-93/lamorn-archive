// Whether a box is at least partly inside a frustum; IsBoxInView (0x710067ACD0) asks the same of the main view.
// Names are guesses.
#include "camera/View.h"

bool IsBoxInFrustum(const ViewFrustum* frustum, const ViewBox* box)
    __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");  // 0x71001B51E0

// M: the loop keeps an extra down counter and loads the plane distance with ldp.
// 0x71001B51E0
bool IsBoxInFrustum(const ViewFrustum* frustum, const ViewBox* box) {
    u64 count = frustum->mPlaneCount;
    if (count == 0)
        return true;
    f32 minX = box->mMin.x, minY = box->mMin.y, minZ = box->mMin.z;
    f32 maxX = box->mMax.x, maxY = box->mMax.y, maxZ = box->mMax.z;
    u64 i = 0;
    u32 mask = frustum->mPlaneMask;
    bool inside = false;
    do {
        if (mask & 1) {                                                          // cold
            const ViewPlane& plane = frustum->mPlanes[i];                        // warm 10
            f32 x = plane.x >= 0.0f ? minX : maxX;                               // warm 10
            f32 y = plane.y >= 0.0f ? minY : maxY;                               // warm 10
            f32 z = plane.z >= 0.0f ? minZ : maxZ;                               // warm 10
            if (plane.x * x + plane.y * y + plane.z * z >= plane.mDistance)      // warm 10
                break;                                                           // warm 10
        }
        ++i;                  // cold
        mask >>= 1;           // cold
        inside = i >= count;  // cold
    } while (i != count);
    return inside;
}

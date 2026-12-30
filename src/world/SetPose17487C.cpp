// Sylux_RotateToFaceTarget: puts a body at a position and a rotation. The position is relative to an origin and kept in
// doubles; what really changed is marked, and unless keepsLast is set the pose at the start of the step becomes this
// one too. Names are guesses, except that of the script function.
#include "math/Abs.h"
#include "math/Near.h"
#include "math/Types.h"
#include "math/Vec3d.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x71001749AC
void SetLastPosition(MotionState* motion, const phys::Vec3* pos) __asm__("_Z10Init1749ACP9Obj1749ACPh");

namespace {

inline bool NearlyEqual(f64 a, f64 b) { return Abs(a - b) < __DBL_EPSILON__; }
inline bool NearlyEqual(f32 a, f32 b) { return IsNear(a, b, kFloatEpsilon); }

}  // namespace

// M: equiv finds no difference (86 %); the original sets up its frame only before the two calls
// 0x710017487C
void phys::SetPose(Body* body, const Vec3* pos, const Quat* rot, u32 keepsLast) {
    MotionState* now = &body->mNow;
    f64 x = pos->x, y = pos->y, z = pos->z;
    Vec3d& p = (Vec3d&)now->mPos;
    const Vec3d& o = (const Vec3d&)now->mOrigin;
    Vec3d rel = {p.x - o.x, p.y - o.y, p.z - o.z};
    if (!NearlyEqual(rel.x, x) || !NearlyEqual(rel.y, y) || !NearlyEqual(rel.z, z)) {
        p.x = o.x + x;
        p.y = o.y + y;
        p.z = o.z + z;
        now->mChanged |= MotionState::kPosition;
    }
    Quat& q = now->mRot;
    if (!NearlyEqual(q.x, rot->x) || !NearlyEqual(q.y, rot->y) || !NearlyEqual(q.z, rot->z) ||
        !NearlyEqual(q.w, rot->w)) {
        q = *rot;
        now->mChanged |= MotionState::kRotation;
    }
    if (keepsLast)
        return;
    SetLastPosition(now, pos);  // cold
    now->SetLastRotation(rot);  // cold
}

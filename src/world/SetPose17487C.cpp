// Sylux_RotateToFaceTarget: sets the position and the rotation of a node. The position is relative to an origin and
// kept in doubles; what really changed is marked, and unless only the node itself is meant, both go to its object too.
// Names are guesses, except that of the script function.
#include "types.h"

struct Vec3f {
    f32 x, y, z;
};
struct Vec3d {
    f64 x, y, z;
};
struct Quat {
    f32 w, x, y, z;
};
struct NodeObject;

u64 SetNodePosition(NodeObject* node,
                    const Vec3f* pos) __asm__("_Z10Init1749ACP9Obj1749ACPh");  // 0x71001749AC, the node's own position
void SetNodeRotation(NodeObject* node, const Quat* rot) __asm__("fn_7100174A50");

struct PoseNode {
    enum : u64 { kPositionChanged = 2, kRotationChanged = 4 };

    u8 unk00[0x18];
    u64 mDirty;  // 0x18
    u8 unk20[0x8];
    Vec3d mPosition;  // 0x28
    Quat mRotation;   // 0x40
    u8 unk50[0x120 - 0x50];
    Vec3d mOrigin;  // 0x120

    u8* Object() { return unk00 + 0x10; }
};

void SetPose(PoseNode* self, const Vec3f* pos, const Quat* rot,
             u32 ownOnly) __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");

namespace {

inline bool NearlyEqual(f64 a, f64 b) { return __builtin_fabs(a - b) < __DBL_EPSILON__; }
inline bool NearlyEqual(f32 a, f32 b) { return __builtin_fabsf(a - b) < __FLT_EPSILON__; }

}  // namespace

// M: equiv finds no difference (86 %); the original sets up its frame only before the two calls
// 0x710017487C
void SetPose(PoseNode* self, const Vec3f* pos, const Quat* rot, u32 ownOnly) {
    f64 x = pos->x, y = pos->y, z = pos->z;
    Vec3d& p = self->mPosition;
    const Vec3d& o = self->mOrigin;
    Vec3d rel = {p.x - o.x, p.y - o.y, p.z - o.z};
    if (!NearlyEqual(rel.x, x) || !NearlyEqual(rel.y, y) || !NearlyEqual(rel.z, z)) {
        p.x = o.x + x;
        p.y = o.y + y;
        p.z = o.z + z;
        self->mDirty |= PoseNode::kPositionChanged;
    }
    Quat& q = self->mRotation;
    if (!NearlyEqual(q.x, rot->x) || !NearlyEqual(q.y, rot->y) || !NearlyEqual(q.z, rot->z) ||
        !NearlyEqual(q.w, rot->w)) {
        q = *rot;
        self->mDirty |= PoseNode::kRotationChanged;
    }
    if (ownOnly)
        return;
    SetNodePosition((NodeObject*)self->Object(), pos);  // cold
    SetNodeRotation((NodeObject*)self->Object(), rot);  // cold
}

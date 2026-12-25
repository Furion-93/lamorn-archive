// Sets an object's position (relative to its origin, kept in doubles) and rotation, flags what changed,
// and unless told not to passes both on to the node at +0x10. Names are guesses.
#include "types.h"

struct Vec3f_17487C {
    f32 x, y, z;
};
struct Vec3d_17487C {
    f64 x, y, z;
};
struct Quat174A50 {
    f32 w, x, y, z;
};
struct Obj1749AC;
struct Node174A50;

u64 Init1749AC(Obj1749AC* self, u8* a1);  // 0x71001749AC, the node's own position
void SetRotation174A50(Node174A50* node, const Quat174A50* rot) __asm__("fn_7100174A50");

struct PoseOwner17487C {
    u8 unk00[0x18];
    u64 mDirty;               // 0x18: 2 position, 4 rotation
    u8 unk20[0x8];
    Vec3d_17487C mPosition;   // 0x28
    Quat174A50 mRotation;     // 0x40
    u8 unk50[0x120 - 0x50];
    Vec3d_17487C mOrigin;     // 0x120

    u8* Node() { return unk00 + 0x10; }
};

void SetPose17487C(PoseOwner17487C* self, const Vec3f_17487C* pos, const Quat174A50* rot, u32 ownOnly);  // 0x710017487C

namespace {

inline bool NearlyEqual(f64 a, f64 b) {
    return __builtin_fabs(a - b) < __DBL_EPSILON__;
}
inline bool NearlyEqual(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < __FLT_EPSILON__;
}

}  // namespace

// M: equiv finds no difference (86 %); the original sets up its frame only before the two calls
// 0x710017487C
void SetPose17487C(PoseOwner17487C* self, const Vec3f_17487C* pos, const Quat174A50* rot, u32 ownOnly) {
    f64 x = pos->x, y = pos->y, z = pos->z;
    Vec3d_17487C& p = self->mPosition;
    const Vec3d_17487C& o = self->mOrigin;
    Vec3d_17487C rel = {p.x - o.x, p.y - o.y, p.z - o.z};
    if (!NearlyEqual(rel.x, x) || !NearlyEqual(rel.y, y) || !NearlyEqual(rel.z, z)) {
        p.x = o.x + x;
        p.y = o.y + y;
        p.z = o.z + z;
        self->mDirty |= 2;
    }
    Quat174A50& q = self->mRotation;
    if (!NearlyEqual(q.x, rot->x) || !NearlyEqual(q.y, rot->y) || !NearlyEqual(q.z, rot->z) ||
        !NearlyEqual(q.w, rot->w)) {
        q = *rot;
        self->mDirty |= 4;
    }
    if (ownOnly)
        return;
    Init1749AC((Obj1749AC*)self->Node(), (u8*)pos);  // cold
    SetRotation174A50((Node174A50*)self->Node(), rot);  // cold
}

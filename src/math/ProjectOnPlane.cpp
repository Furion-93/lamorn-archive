// Projects a point onto a plane {normal, distance}. Names are guesses.
#include "math/Types.h"

struct Plane4 {
    f32 nx, ny, nz, d;
};

Vec3 ProjectOnPlane(const Plane4* plane, const Vec3* p)
    __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");  // 0x71008C50B4

// 0x71008C50B4
// m: register choice for the scaled normal differs
Vec3 ProjectOnPlane(const Plane4* plane, const Vec3* p) {
    f32 dist = plane->nx * p->x + plane->ny * p->y + plane->nz * p->z - plane->d;
    Vec3 offset = {plane->nx * dist, plane->ny * dist, plane->nz * dist};
    return {p->x - offset.x, p->y - offset.y, p->z - offset.z};
}

struct Ray {
    Vec3 origin;
    Vec3 dir;  // unit length
};

Vec3 ProjectOnRay(const Ray* ray, const Vec3* p)
    __asm__("_Z18ProjectOnRay2D9FD8PK9Ray2D9FD8PK9PlaneVec3");  // 0x71002D9FD8

// closest point to p on the line through the ray
// m: register choice differs
// 0x71002D9FD8
Vec3 ProjectOnRay(const Ray* ray, const Vec3* p) {
    f32 t = (p->x - ray->origin.x) * ray->dir.x + (p->y - ray->origin.y) * ray->dir.y +
            (p->z - ray->origin.z) * ray->dir.z;
    Vec3 offset = {ray->dir.x * t, ray->dir.y * t, ray->dir.z * t};
    return {ray->origin.x + offset.x, ray->origin.y + offset.y, ray->origin.z + offset.z};
}

struct Positioned {
    u8 unk00[0x3C];
    Vec3 pos;  // 0x3C
};

static inline f32 DistSq(const Vec3& a, const Vec3& b) {
    f32 dx = b.x - a.x;
    f32 dy = b.y - a.y;
    f32 dz = b.z - a.z;
    return dx * dx + dy * dy + dz * dz;
}

bool CloserTo(const Vec3* p, const Positioned* a, const Positioned* b)
    __asm__("_Z14CloserTo2D9F84PK9PlaneVec3PK16Positioned2D9F84S4_");  // 0x71002D9F84

// whether a is closer to p than b
// 0x71002D9F84
bool CloserTo(const Vec3* p, const Positioned* a, const Positioned* b) {
    return DistSq(*p, a->pos) < DistSq(*p, b->pos);
}

struct Placed {
    u8 unk00[0x48];
    f32 mtx[3][4];  // 0x48, translation in column 3
};

struct CloserPred {
    const Vec3* center;
};

bool CloserPred1All(const CloserPred* pred, const Placed* a, const Placed* b)
    __asm__("_Z20CloserPred168F44CallPK16CloserPred168F44PK12Placed168F44S4_");  // 0x7100168F44

// sort predicate: a is closer to the center than b
// m: same operations, scheduled differently
// 0x7100168F44
bool CloserPred1All(const CloserPred* pred, const Placed* a, const Placed* b) {
    const Vec3& c = *pred->center;
    Vec3 pa = {a->mtx[0][3], a->mtx[1][3], a->mtx[2][3]};
    Vec3 pb = {b->mtx[0][3], b->mtx[1][3], b->mtx[2][3]};
    Vec3 da = {pa.x - c.x, pa.y - c.y, pa.z - c.z};
    Vec3 db = {pb.x - c.x, pb.y - c.y, pb.z - c.z};
    f32 la = da.x * da.x + da.y * da.y + da.z * da.z;
    f32 lb = db.x * db.x + db.y * db.y + db.z * db.z;
    return la < lb;
}

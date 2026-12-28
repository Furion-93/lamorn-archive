// Ray / sphere intersection: when the start lies inside the sphere it is first moved back by the
// diameter along the (unit) direction; returns whether the ray line hits and both hit points.
// Names are guesses.
#include "audio/SoundShape.h"
#include "util/FastMath.h"

bool CutLineWithSphere(const AudioVec3& start, const AudioVec3& dir, const AudioVec3& center, AudioVec3* hitNear,
                       AudioVec3* hitFar, f32 radius)
    __asm__("_Z15RaySphereB2D360RK10Vec3B2D360S1_S1_PS_S2_f");  // 0x7100B2D360

// M: register choice, scheduling of the vector steps and a duplicated miss test block
// 0x7100B2D360
bool CutLineWithSphere(const AudioVec3& start, const AudioVec3& dir, const AudioVec3& center, AudioVec3* hitNear,
                       AudioVec3* hitFar, f32 radius) {
    f32 r2 = radius * radius;
    f32 px = start.x;
    f32 py = start.y;
    f32 pz = start.z;
    f32 dx = center.x - px;
    f32 dy = center.y - py;
    f32 dz = center.z - pz;
    if (dx * dx + dy * dy + dz * dz < r2) {
        f32 bx = dir.x * radius;
        f32 by = dir.y * radius;
        f32 bz = dir.z * radius;
        px = px - (bx + bx);
        py = py - (by + by);
        pz = pz - (bz + bz);
    }
    dx = center.x - px;
    dy = center.y - py;
    dz = center.z - pz;
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    f32 t = dx * dir.x + dy * dir.y + dz * dir.z;
    [[gnu::nodebug]] f32 tt = t * t;
    f32 disc = dist2 - tt;
    if (disc < r2) {
        f32 h = FastSqrt(r2 - disc);
        f32 k = t - h;
        f32 nx = dir.x * k;
        f32 ny = k * dir.y;
        f32 nz = k * dir.z;
        hitNear->x = px + nx;
        hitNear->y = py + ny;
        hitNear->z = pz + nz;
        f32 k2 = t + h;
        f32 fx = k2 * dir.x;
        f32 fy = k2 * dir.y;
        f32 fz = k2 * dir.z;
        hitFar->x = px + fx;
        hitFar->y = py + fy;
        hitFar->z = pz + fz;
    }
    return disc < r2;
}

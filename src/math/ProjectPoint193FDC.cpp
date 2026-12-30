// Projects a point through the object's 4x4 matrix (identity when it has none) with the perspective
// divide; zero when w is about zero. The x axis comes out negated. Names are guesses.
#include "main/Module.h"
#include "math/Abs.h"
#include "math/Near.h"
#include "math/Types.h"

extern const f32 kIdentity44[16] __asm__("g_71013C2F14");  // --- 0x71013C2F14

struct Mtx44 {
    f32 m[4][4];
    Mtx44() { CopyBytes(m, kIdentity44, sizeof(m)); }
};

struct Projector193FDC {
    u8 unk00[0xA8];
    Mtx44 mMatrix;  // 0xA8
    u8 mHasMatrix;  // 0xE8

    Vec3 Project(const Vec3* p) __asm__("_ZN15Projector193FDC7ProjectEPK11Vec3_193FDC");  // 0x7100193FDC
};

// 0x7100193FDC
[[gnu::cold]] Vec3 Projector193FDC::Project(const Vec3* p) {  // hot
    [[gnu::used]] static Mtx44 sIdentity;
    const Mtx44* m = mHasMatrix ? &mMatrix : &sIdentity;
    f32 x = p->x, y = p->y, z = p->z;
    f32 w = x * m->m[3][0] + y * m->m[3][1] + z * m->m[3][2] + m->m[3][3];
    Vec3 r;
    if (IsSmall(w, 1e-5f)) {
        r.x = 0.0f;  // cold
        r.y = 0.0f;  // cold
        r.z = 0.0f;  // cold
        return r;  // cold
    }
    f32 rx = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2] + m->m[0][3];
    f32 ry = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2] + m->m[1][3];
    [[gnu::nodebug]] f32 t = x * m->m[2][0] + y * m->m[2][1];
    f32 rz = t + z * m->m[2][2] + m->m[2][3];
    f32 inv = 1.0f / Abs(w);
    r.y = inv * ry;
    r.z = inv * rz;
    r.x = -(inv * rx);
    return r;
}

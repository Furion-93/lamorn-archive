// Projects a point through the object's 4x4 matrix (identity when it has none) with the perspective
// divide; zero when w is about zero. The x axis comes out negated. Names are guesses.
#include "main/Module.h"

extern const f32 kIdentity44_193FDC[16] __asm__("g_71013C2F14");  // --- 0x71013C2F14

struct Vec3_193FDC {
    f32 x, y, z;
};

struct Mtx44_193FDC {
    f32 m[4][4];
    Mtx44_193FDC() { CopyBytes(m, kIdentity44_193FDC, sizeof(m)); }
};

struct Projector193FDC {
    u8 unk00[0xA8];
    Mtx44_193FDC mMatrix;  // 0xA8
    u8 mHasMatrix;         // 0xE8

    Vec3_193FDC Project(const Vec3_193FDC* p);  // 0x7100193FDC
};

// 0x7100193FDC
[[gnu::cold]] Vec3_193FDC Projector193FDC::Project(const Vec3_193FDC* p) {  // hot
    [[gnu::used]] static Mtx44_193FDC sIdentity;
    const Mtx44_193FDC* m = mHasMatrix ? &mMatrix : &sIdentity;
    f32 x = p->x, y = p->y, z = p->z;
    f32 w = x * m->m[3][0] + y * m->m[3][1] + z * m->m[3][2] + m->m[3][3];
    Vec3_193FDC r;
    if (__builtin_fabsf(w) < 1e-5f) {
        r.x = 0.0f;  // cold
        r.y = 0.0f;  // cold
        r.z = 0.0f;  // cold
        return r;  // cold
    }
    f32 rx = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2] + m->m[0][3];
    f32 ry = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2] + m->m[1][3];
    [[gnu::nodebug]] f32 t = x * m->m[2][0] + y * m->m[2][1];
    f32 rz = t + z * m->m[2][2] + m->m[2][3];
    f32 inv = 1.0f / __builtin_fabsf(w);
    r.y = inv * ry;
    r.z = inv * rz;
    r.x = -(inv * rx);
    return r;
}

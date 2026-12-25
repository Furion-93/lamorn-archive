// The world matrix of a node: its base matrix with the columns scaled, optionally followed by a local
// rotation / scale / translation, then a second matrix chosen by an id (none: the identity rows; ids of
// kind 3: a table entry; other ids: the identity matrix). Names are guesses.
#include "types.h"

typedef f32 F4A7714 __attribute__((ext_vector_type(4), aligned(4)));

struct RowsA7714 {
    F4A7714 r[3];
};

// the result (12 floats, returned in memory)
struct Matrix34A7714 {
    f32 m[3][4];
};

struct ScaledRowsA7714 {
    F4A7714 r[3];
    f32 scale[3];  // 0x30
};

struct LocalA7714 {
    f32 rotW;      // 0x00
    f32 rot[3];    // 0x04
    f32 scale[3];  // 0x10
    f32 pos[3];    // 0x1C
};

extern const F4A7714 kIdentityRow0 __asm__("g_71013BE1F0");  // 0x71013BE1F0
extern const F4A7714 kIdentityRow1 __asm__("g_71013BE320");  // 0x71013BE320
extern const F4A7714 kIdentityRow2 __asm__("g_71013BE250");  // 0x71013BE250
extern const RowsA7714 kIdentityMatrix34;                      // 0x71013C0168

static inline F4A7714 Combine(const RowsA7714& m, F4A7714 row) {
    F4A7714 t = {0.0f, 0.0f, 0.0f, row.w};
    return t + ((m.r[1] * row.y + m.r[0] * row.x) + m.r[2] * row.z);
}

Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);  // 0x71000A7714

// M: 0x27C vs 0x284 bytes; same arithmetic in another schedule and register choice
// 0x71000A7714
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id) {
    const u8* part = node + *(const u16*)(node + 0x16);
    const u8* info = part + *(const s16*)(part + 0x28);
    const ScaledRowsA7714* base = *(const ScaledRowsA7714* const*)(info + 0x10);
    f32 sx = base->scale[0], sy = base->scale[1], sz = base->scale[2];
    RowsA7714 b;
    for (s32 i = 0; i < 3; i++) {
        F4A7714 r = base->r[i];
        r.x = sx * r.x;
        r.y = sy * r.y;
        r.z = sz * r.z;
        b.r[i] = r;
    }
    if (part[0x25]) {
        const LocalA7714* l = (const LocalA7714*)(part + *(const s16*)(info + 0x2C));
        f32 a = l->rotW, x = l->rot[0], y = l->rot[1], z = l->rot[2];
        f32 x2 = x + x;
        f32 z2 = z + z;
        f32 y2 = y + y;
        f32 xx = x * x2;
        f32 az = a * z2;
        f32 zz = z * z2;
        f32 yy = y * y2;
        f32 xy = x2 * y;
        f32 oneXX = 1.0f - xx;
        f32 oneYY = 1.0f - yy;
        f32 ax = a * x2;
        f32 ay = a * y2;
        f32 xz = x2 * z;
        f32 yz = y2 * z;
        f32 lsx = l->scale[0], lsy = l->scale[1], lsz = l->scale[2];
        RowsA7714 m;
        m.r[0] = (F4A7714){(oneYY - zz) * lsx, (xy - az) * lsy, (xz + ay) * lsz, l->pos[0]};
        m.r[1] = (F4A7714){(xy + az) * lsx, (oneXX - zz) * lsy, (yz - ax) * lsz, l->pos[1]};
        m.r[2] = (F4A7714){(xz - ay) * lsx, (ax + yz) * lsy, (oneXX - yy) * lsz, l->pos[2]};
        for (s32 i = 0; i < 3; i++)
            b.r[i] = Combine(m, b.r[i]);
    }
    RowsA7714 n;
    if (id == 0xFFFFFFFF) {
        n.r[0] = kIdentityRow0;
        n.r[1] = kIdentityRow1;
        n.r[2] = kIdentityRow2;
    } else {
        const RowsA7714* src;
        if ((id & 0xE00000) == 0x600000) {
            const u8* table = (*(const u8* const* const*)(part + 0x48))[id & 0x3F];
            src = (const RowsA7714*)(table + ((id >> 6) & 0x3FF) * 8 + 4);
        } else {
            src = &kIdentityMatrix34;
        }
        n = *src;
    }
    Matrix34A7714 out;
    for (s32 i = 0; i < 3; i++) {
        F4A7714 r = Combine(n, b.r[i]);
        __builtin_memcpy(out.m[i], &r, sizeof(r));
    }
    return out;
}

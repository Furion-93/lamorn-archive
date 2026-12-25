// Casts a segment against a triangle BVH placed by a 3x4 transform: the segment goes into the BVH's space
// (the transform's inverse), the nodes (32 bytes: box, first child / triangle, count, kind 0 inner / 1
// leaf) are walked with a stack, pruned by the segment's box and a slab test up to the current hit
// distance; each triangle's material flags (combined with the query's, +0x14..+0x20) go through the
// filter (vtable +0x10) and the triangle through a Moeller-Trumbore test, culling back faces or not. The
// closest hit gives the distance (*outT), the unit normal (facing the segment's start) and the flags;
// the normal goes back through the transform, rescaling the distance when the transform scales.
// Returns 2 on a hit, else 0. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/FnD9AC0.py, 99 % / 99 % covered; 23 of 24 mutants
// noticed, the last one a finite test whose non-finite cases fail the later comparisons as well).
#include <arm_neon.h>

#include "types.h"
#include "audio/AudioVec.h"

struct SegmentD9AC0 {
    f32 start[3];
    f32 end[3];
};

struct HitInfoD9AC0 {
    u32 v[5];
};

struct NodeD9AC0 {
    f32 min[3];   // 0x00
    f32 max[3];   // 0x0C
    s32 first;    // 0x18
    u16 count;    // 0x1C
    u16 kind;     // 0x1E
};
static_assert(sizeof(NodeD9AC0) == 0x20);

struct TriD9AC0 {
    s32 v[3];     // 0x00
    s16 material; // 0x0C
    u8 _0E[2];
};

struct BvhD9AC0 {
    struct Vtbl {
        void* _00[4];
        u32 (*Ready)(BvhD9AC0* self);  // 0x20, tested as a whole word
    }* vtbl;
    u8 _08[8];
    f32 (*verts)[3];             // 0x10
    u8 _18[8];
    TriD9AC0* tris;              // 0x20
    u8 _28[8];
    NodeD9AC0* nodes;            // 0x30
    u8 _38[8];
    HitInfoD9AC0* materials;     // 0x40
};

struct QueryD9AC0 {
    u8 _00[0x14];
    u32 flags[4];  // 0x14
};

struct FilterD9AC0 {
    struct Vtbl {
        void* _00[2];
        bool (*Accept)(FilterD9AC0* self, QueryD9AC0* q, HitInfoD9AC0* info);  // 0x10
    }* vtbl;
};

extern const f32 kRowEpsD9AC0 __asm__("g_71013BEE0C");

u32 RaycastD9AC0(const SegmentD9AC0* seg, QueryD9AC0* query, BvhD9AC0* bvh, const f32 (*m)[4], FilterD9AC0* filter,
                 bool cull, AudioVec3* outN, f32* outT, HitInfoD9AC0* outInfo) __asm__("fn_71000D9AC0");

// a * b + c, fused (the expression is contracted)
static inline f32 Fma(f32 a, f32 b, f32 c) {
    return a * b + c;
}

static inline float32x4_t V3(f32 x, f32 y, f32 z) {
    return vcombine_f32(vset_lane_f32(y, vdup_n_f32(x), 1), vset_lane_f32(z, vdup_n_f32(0.0f), 0));
}
static inline float32x4_t LoadV3(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32((u64)__builtin_bit_cast(u32, p[2])));
}

// any of x, y, z of a set (all-ones) lane
static inline bool AnyXYZ(uint32x4_t m) {
    uint32x4_t z = vsetq_lane_u32(0, m, 3);
    uint32x2_t s = vadd_u32(vget_high_u32(z), vget_low_u32(m));
    s = vpadd_u32(s, s);
    return vget_lane_u32(s, 0) != 0;
}

// does box a (min, max) miss box b
static inline bool Apart(float32x4_t amin, float32x4_t amax, float32x4_t bmin, float32x4_t bmax) {
    return AnyXYZ(vorrq_u32(vcgtq_f32(bmin, amax), vcgtq_f32(amin, bmax)));
}

static inline AudioVec3 NormalOf(f32 nx, f32 ny, f32 nz) {
    AudioVec3 n = {0.0f, 0.0f, 0.0f};
    if (IsFiniteF(nx) && IsFiniteF(ny) && IsFiniteF(nz) && !(Fma(nz, nz, Fma(nx, nx, ny * ny)) < kSegmentEpsilon)) {
        AudioVec3 v = {nx, ny, nz};
        n = NormalizedInline(v);
    }
    return n;
}

// 0x71000D9AC0
u32 RaycastD9AC0(const SegmentD9AC0* seg, QueryD9AC0* query, BvhD9AC0* bvh, const f32 (*m)[4], FilterD9AC0* filter,
                 bool cull, AudioVec3* outN, f32* outT, HitInfoD9AC0* outInfo) {
    if (!bvh->vtbl->Ready(bvh))
        return 0;

    // inverse of the transform
    f32 a = m[0][0], b = m[0][1], c = m[0][2], tx = m[0][3];
    f32 d = m[1][0], e = m[1][1], f = m[1][2], ty = m[1][3];
    f32 g = m[2][0], h = m[2][1], i = m[2][2], tz = m[2][3];
    f32 c00 = Fma(e, i, -(f * h));
    f32 c01 = Fma(f, g, -(d * i));
    f32 c02 = Fma(d, h, -(e * g));
    f32 det = Fma(c, c02, Fma(a, c00, b * c01));
    f32 t0 = (b * ty) * i;
    t0 = Fma(-(b * f), tz, t0);
    t0 = Fma(e * c, tz, t0);
    t0 = Fma(-(e * tx), i, t0);
    t0 = Fma(-(h * c), ty, t0);
    t0 = Fma(h * tx, f, t0);
    f32 aty = a * ty;
    f32 t1 = -(aty * i);
    t1 = Fma(a * f, tz, t1);
    t1 = Fma(-(d * c), tz, t1);
    t1 = Fma(d * tx, i, t1);
    t1 = Fma(g * c, ty, t1);
    t1 = Fma(-(g * tx), f, t1);
    f32 t2 = Fma(-(a * e), tz, h * aty);
    t2 = Fma(b * d, tz, t2);
    t2 = Fma(-(d * tx), h, t2);
    t2 = Fma(-(g * b), ty, t2);
    t2 = Fma(g * tx, e, t2);
    f32 id = 1.0f / det;
    float32x4_t col0 = V3(c00 * id, c01 * id, c02 * id);
    float32x4_t col1 = V3(Fma(c, h, -(b * i)) * id, Fma(a, i, -(g * c)) * id,
                          Fma(b, g, -(a * h)) * id);
    float32x4_t col2 = V3(Fma(b, f, -(e * c)) * id, Fma(c, d, -(a * f)) * id,
                          Fma(a, e, -(b * d)) * id);
    float32x4_t col3 = V3(id * t0, id * t1, id * t2);

    float32x4_t ls = vmulq_n_f32(col0, seg->start[0]);
    ls = vfmaq_n_f32(ls, col1, seg->start[1]);
    ls = vfmaq_n_f32(ls, col2, seg->start[2]);
    ls = vaddq_f32(col3, ls);
    float32x4_t le = vmulq_n_f32(col0, seg->end[0]);
    le = vfmaq_n_f32(le, col1, seg->end[1]);
    le = vfmaq_n_f32(le, col2, seg->end[2]);
    le = vaddq_f32(col3, le);
    f32 sx = vgetq_lane_f32(ls, 0), sy = vgetq_lane_f32(ls, 1), sz = vgetq_lane_f32(ls, 2);
    f32 ex = vgetq_lane_f32(le, 0), ey = vgetq_lane_f32(le, 1), ez = vgetq_lane_f32(le, 2);

    f32 dx = ex - sx, dy = ey - sy, dz = ez - sz;
    AudioVec3 dn = NormalOf(dx, dy, dz);
    f32 len = FastSqrt(Fma(dz, dz, Fma(dy, dy, dx * dx)));
    float32x4_t dir = vsetq_lane_f32(len, V3(dn.x, dn.y, dn.z), 3);
    float32x4_t rd = vrecpeq_f32(dir);
    rd = vmulq_f32(rd, vrecpsq_f32(rd, dir));
    rd = vmulq_f32(rd, vrecpsq_f32(rd, dir));

    float32x4_t start = V3(sx, sy, sz);
    float32x4_t bmin = vminq_f32(start, V3(ex, ey, ez));
    float32x4_t bmax = vmaxq_f32(start, V3(ex, ey, ez));
    bmin = vsetq_lane_f32(0.0f, bmin, 3);
    bmax = vsetq_lane_f32(0.0f, bmax, 3);

    u32 state = 0;
    s32 stack[0x1E0];
    s32 n = 1;
    stack[0] = 0;
    while (n != 0) {
        NodeD9AC0* node = &bvh->nodes[stack[--n]];
        if (node->kind == 0) {
            if (node->count == 0)
                continue;
            for (s64 k = node->first, kend = k + node->count; k < kend; k++) {
                NodeD9AC0* ch = &bvh->nodes[k];
                float32x4_t cmin = LoadV3(ch->min), cmax = LoadV3(ch->max);
                if (Apart(cmin, cmax, bmin, bmax))
                    continue;
                float32x4_t p = vmulq_f32(rd, vsubq_f32(cmin, start));
                float32x4_t q = vmulq_f32(rd, vsubq_f32(cmax, start));
                float32x4_t lo = vsetq_lane_f32(0.0f, vminq_f32(p, q), 3);
                float32x4_t hi = vsetq_lane_f32(vgetq_lane_f32(dir, 3), vmaxq_f32(p, q), 3);
                float32x2_t tn = vmax_f32(vget_low_f32(lo), vget_high_f32(lo));
                tn = vmax_f32(vrev64_f32(tn), tn);
                float32x2_t tf = vmin_f32(vget_low_f32(hi), vget_high_f32(hi));
                tf = vmin_f32(vrev64_f32(tf), tf);
                if (!(vget_lane_u32(vcge_f32(tf, tn), 0) & 1))
                    continue;
                stack[n++] = (s32)k;
            }
        } else if (node->kind == 1) {
            if (node->count == 0)
                continue;
            for (s64 k = node->first; k < (s64)node->first + node->count; k++) {
                TriD9AC0* tri = &bvh->tris[k];
                HitInfoD9AC0* mat = &bvh->materials[tri->material];
                HitInfoD9AC0 info;
                u32 q0 = query->flags[0], q1 = query->flags[1];
                info.v[0] = mat->v[0];
                info.v[1] = (q0 == 0x450076D4 || q0 == 0x1344B4AA) ? mat->v[1] : q0;
                info.v[2] = q1 == 0x1344B4AA ? mat->v[2] : q1;
                info.v[3] = query->flags[2] | mat->v[3];
                info.v[4] = query->flags[3] | mat->v[4];
                if (!filter->vtbl->Accept(filter, query, &info))
                    continue;
                const f32* p0 = bvh->verts[tri->v[0]];
                const f32* p1 = bvh->verts[tri->v[1]];
                const f32* p2 = bvh->verts[tri->v[2]];
                float32x4_t v0 = LoadV3(p0), v1 = LoadV3(p1), v2 = LoadV3(p2);
                float32x4_t tmin = vminq_f32(vminq_f32(v0, v1), v2);
                float32x4_t tmax = vmaxq_f32(vmaxq_f32(v0, v1), v2);
                if (Apart(tmin, tmax, bmin, bmax))
                    continue;
                f32 e1x = p1[0] - p0[0], e1y = p1[1] - p0[1], e1z = p1[2] - p0[2];
                f32 e2x = p2[0] - p0[0], e2y = p2[1] - p0[1], e2z = p2[2] - p0[2];
                f32 ddx = vgetq_lane_f32(dir, 0), ddy = vgetq_lane_f32(dir, 1), ddz = vgetq_lane_f32(dir, 2);
                f32 px = Fma(e2z, ddy, -e2y * ddz);
                f32 py = Fma(e2x, ddz, -e2z * ddx);
                f32 pz = Fma(e2y, ddx, -e2x * ddy);
                f32 dt = Fma(e1z, pz, Fma(e1x, px, e1y * py));
                f32 ux = sx - p0[0], uy = sy - p0[1], uz = sz - p0[2];
                f32 t;
                if (cull) {
                    if (dt < 1.1920929e-06f)
                        continue;
                    f32 u = Fma(uz, pz, Fma(ux, px, py * uy));
                    if (u < 0.0f || u > dt)
                        continue;
                    f32 qx = Fma(uy, e1z, -e1y * uz);
                    f32 qy = Fma(uz, e1x, -e1z * ux);
                    f32 qz = Fma(ux, e1y, -e1x * uy);
                    f32 v = Fma(qz, ddz, Fma(qx, ddx, ddy * qy));
                    if (v < 0.0f || u + v > dt)
                        continue;
                    f32 r = 1.0f / dt;
                    t = r * Fma(qz, e2z, Fma(qx, e2x, e2y * qy));
                } else {
                    if (dt > -1.1920929e-06f && dt < 1.1920929e-06f)
                        continue;
                    f32 r = 1.0f / dt;
                    f32 u = r * Fma(uz, pz, Fma(ux, px, py * uy));
                    if (u < 0.0f || u > 1.0f)
                        continue;
                    f32 qx = Fma(uy, e1z, -e1y * uz);
                    f32 qy = Fma(uz, e1x, -e1z * ux);
                    f32 qz = Fma(ux, e1y, -e1x * uy);
                    f32 v = r * Fma(qz, ddz, Fma(qx, ddx, ddy * qy));
                    if (v < 0.0f || u + v > 1.0f)
                        continue;
                    t = r * Fma(qz, e2z, Fma(qx, e2x, e2y * qy));
                }
                if (t < 0.0f || t > vgetq_lane_f32(dir, 3))
                    continue;
                f32 nx = Fma(e1y, e2z, e1z * -e2y);
                *outT = t;
                f32 ny = Fma(e1z, e2x, e1x * -e2z);
                f32 nz = Fma(e1x, e2y, e1y * -e2x);
                AudioVec3 nn = NormalOf(nx, ny, nz);
                if (!cull && Fma(ddz, nn.z, Fma(ddx, nn.x, ddy * nn.y)) > 0.0f) {
                    nn.x = -nn.x;
                    nn.y = -nn.y;
                    nn.z = -nn.z;
                }
                *outN = nn;
                *outInfo = info;
                f32 tt = *outT;
                f32 mz = ddz * tt, mx = ddx * tt, my = ddy * tt;
                f32 nez = mz + sz, nex = mx + sx, ney = my + sy;
                dir = vsetq_lane_f32(tt, dir, 3);
                float32x4_t ne = V3(nex, ney, nez);
                bmin = vsetq_lane_f32(0.0f, vminq_f32(start, ne), 3);
                bmax = vsetq_lane_f32(0.0f, vmaxq_f32(start, ne), 3);
                state = 2;
            }
        }
    }
    if (state != 2)
        return state;

    f32 nx = outN->x, ny = outN->y, nz = outN->z;
    AudioVec3 w;
    w.x = Fma(m[0][2], nz, Fma(m[0][0], nx, ny * m[0][1]));
    w.y = Fma(m[1][2], nz, Fma(m[1][0], nx, ny * m[1][1]));
    w.z = Fma(m[2][2], nz, Fma(m[2][0], nx, ny * m[2][1]));
    if (__builtin_fabsf(Fma(m[0][2], m[0][2], Fma(m[0][0], m[0][0], m[0][1] * m[0][1])) + -1.0f) >= kRowEpsD9AC0 ||
        __builtin_fabsf(Fma(m[1][2], m[1][2], Fma(m[1][0], m[1][0], m[1][1] * m[1][1])) + -1.0f) >= kRowEpsD9AC0 ||
        __builtin_fabsf(Fma(m[2][2], m[2][2], Fma(m[2][0], m[2][0], m[2][1] * m[2][1])) + -1.0f) >= kRowEpsD9AC0) {
        f32 l = Normalize(&w);
        *outT = l * *outT;
    }
    *outN = w;
    return state;
}

// Casts a segment against a triangle tree of oriented boxes placed by a 3x4 transform: the segment goes
// into the tree's space (Init11A6B8: start, end, delta, direction, length), the nodes (0x48 bytes: box
// rows with the center in the last column, half extents, first / end child or triangle, kind 0 inner /
// 1 leaf) are walked with a stack; a child is visited when the segment's box overlaps it (separating
// axis test, 15 axes) and the segment enters it before the current hit distance (slab test on its axes).
// The triangles work as in fn_71000D9AC0: material flags with the query's through the filter (vtable
// +0x10), Moeller-Trumbore culling back faces or not, closest hit's distance / unit normal / flags, the
// normal back through the transform. Returns 2 on a hit, else 0. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn1197D0.py, 98 % / 99 % covered; 23 of 24 mutants
// noticed, the last one the normal's finite test, which a hit can't reach with an overflowing normal).
#include <arm_neon.h>

#include "types.h"
#include "audio/AudioVec.h"

struct LocalSeg1197D0 {
    f32 start[3];  // 0x00
    f32 end[3];    // 0x0C
    f32 delta[3];  // 0x18
    f32 dir[3];    // 0x24
    f32 length;    // 0x30
};

struct HitInfo1197D0 {
    u32 v[5];
};

struct Node1197D0 {
    f32 m[3][4];  // 0x00, axes in the columns, center in the last one
    f32 ext[3];   // 0x30
    s32 first;    // 0x3C
    s32 end;      // 0x40
    s32 kind;     // 0x44
};
static_assert(sizeof(Node1197D0) == 0x48);

struct Tri1197D0 {
    s32 v[3];
    s16 material;
    u8 _0E[2];
};

struct Tree1197D0 {
    u8 _00[0x28];
    f32 (*verts)[3];           // 0x28
    u8 _30[8];
    Tri1197D0* tris;           // 0x38
    u8 _40[8];
    Node1197D0* nodes;         // 0x48
    u8 _50[8];
    HitInfo1197D0* materials;  // 0x58
};

struct Query1197D0 {
    u8 _00[0x14];
    u32 flags[4];  // 0x14
};

struct Filter1197D0 {
    struct Vtbl {
        void* _00[2];
        bool (*Accept)(Filter1197D0* self, Query1197D0* q, HitInfo1197D0* info);  // 0x10
    }* vtbl;
};

struct Segment1197D0;
LocalSeg1197D0 ToLocal1197D0(const Segment1197D0* seg, const f32 (*m)[4]) __asm__("_Z10Init11A6B8P9Obj11A6B8Ph");

extern const f32 kRowEps1197D0 __asm__("g_71013BEE0C");

u32 Cast1197D0(const Segment1197D0* seg, Query1197D0* query, Tree1197D0* tree, const f32 (*m)[4], Filter1197D0* filter,
               bool cull, AudioVec3* outN, f32* outT, HitInfo1197D0* outInfo) __asm__("Fn_71001197D0");

static constexpr f32 kEps = 1.1920929e-07f;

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
static inline bool AnyXYZ(uint32x4_t m) {
    uint32x4_t z = vsetq_lane_u32(0, m, 3);
    uint32x2_t s = vadd_u32(vget_high_u32(z), vget_low_u32(m));
    s = vpadd_u32(s, s);
    return vget_lane_u32(s, 0) != 0;
}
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

// a + b + c with the products rounded on their own
static inline f32 Dot3(f32 a0, f32 b0, f32 a1, f32 b1, f32 a2, f32 b2) {
    f32 p0 = a0 * b0;
    f32 p1 = a1 * b1;
    f32 p2 = a2 * b2;
    f32 s = p2 + p0;
    return s + p1;
}

// one slab of the segment against the box, narrowing [tmin, tmax]; false when it misses
static inline bool Slab(f32 d, f32 p, f32 e, f32& tmin, f32& tmax) {
    f32 ad = __builtin_fabsf(d), ap = __builtin_fabsf(p);
    if (ad < 1e-5f)
        return !(ap > e);
    f32 pd = p * d;
    f32 inv = 1.0f / ad;
    f32 a, b;
    if (!(pd < 0.0f)) {
        a = -e - ap;
        b = e - ap;
    } else {
        a = ap - e;
        b = ap + e;
    }
    f32 t1 = inv * a, t2 = inv * b;
    tmin = tmin - t1 >= 0.0f ? tmin : t1;
    tmax = tmax - t2 >= 0.0f ? t2 : tmax;
    return true;
}

// 0x71001197D0
u32 Cast1197D0(const Segment1197D0* seg, Query1197D0* query, Tree1197D0* tree, const f32 (*m)[4], Filter1197D0* filter,
               bool cull, AudioVec3* outN, f32* outT, HitInfo1197D0* outInfo) {
    LocalSeg1197D0 L = ToLocal1197D0(seg, m);
    f32 sx = L.start[0], sy = L.start[1], sz = L.start[2];
    float32x4_t start = V3(sx, sy, sz);
    float32x4_t bmin = vsetq_lane_f32(0.0f, vminq_f32(start, LoadV3(L.end)), 3);
    float32x4_t bmax = vsetq_lane_f32(0.0f, vmaxq_f32(start, LoadV3(L.end)), 3);
    u32 state = 0;
    s32 stack[0x1E0];
    s32 n = 1;
    stack[0] = 0;
    while (n != 0) {
        Node1197D0* node = &tree->nodes[stack[--n]];
        if (node->kind == 0) {
            if (node->first >= node->end)
                continue;
            f32 mnx = vgetq_lane_f32(bmin, 0), mny = vgetq_lane_f32(bmin, 1), mnz = vgetq_lane_f32(bmin, 2);
            f32 mxx = vgetq_lane_f32(bmax, 0), mxy = vgetq_lane_f32(bmax, 1), mxz = vgetq_lane_f32(bmax, 2);
            f32 hx = (mxx - mnx) * 0.5f, hy = (mxy - mny) * 0.5f, hz = (mxz - mnz) * 0.5f;
            f32 cx = (mxx + mnx) * 0.5f, cy = (mxy + mny) * 0.5f, cz = (mxz + mnz) * 0.5f;
            f32 dx = L.dir[0], dy = L.dir[1], dz = L.dir[2];
            for (s32 k = node->first, kend = node->end; k != kend; k++) {
                Node1197D0* c = &tree->nodes[k];
                f32 r0x = c->m[0][0], r0y = c->m[0][1], r0z = c->m[0][2], tx = c->m[0][3];
                f32 r1x = c->m[1][0], r1y = c->m[1][1], r1z = c->m[1][2], ty = c->m[1][3];
                f32 r2x = c->m[2][0], r2y = c->m[2][1], r2z = c->m[2][2], tz = c->m[2][3];
                f32 e0 = c->ext[0], e1 = c->ext[1], e2 = c->ext[2];
                f32 Dx = cx - tx, Dy = cy - ty, Dz = cz - tz;
                f32 a0x = __builtin_fabsf(r0x), a0y = __builtin_fabsf(r0y), a0z = __builtin_fabsf(r0z);
                f32 a1x = __builtin_fabsf(r1x), a1y = __builtin_fabsf(r1y), a1z = __builtin_fabsf(r1z);
                f32 a2x = __builtin_fabsf(r2x), a2y = __builtin_fabsf(r2y), a2z = __builtin_fabsf(r2z);
                // the box's axes
                f32 du0 = Dot3(r0x, Dx, r1x, Dy, r2x, Dz);
                if (__builtin_fabsf(du0) > Fma(hz, a2x, Fma(hx, a0x, a1x * hy)) + e0 + kEps)
                    continue;
                f32 du1 = Dot3(r0y, Dx, r1y, Dy, r2y, Dz);
                if (__builtin_fabsf(du1) > Fma(hz, a2y, Fma(hx, a0y, a1y * hy)) + e1 + kEps)
                    continue;
                f32 du2 = Dot3(r0z, Dx, r1z, Dy, r2z, Dz);
                if (__builtin_fabsf(du2) > Fma(hz, a2z, Fma(hx, a0z, a1z * hy)) + e2 + kEps)
                    continue;
                // the segment box's axes and the cross products
                if (__builtin_fabsf(Fma(du2, r0z, Fma(du0, r0x, r0y * du1))) > hx + Fma(e2, a0z, Fma(e0, a0x, a0y * e1)) + kEps ||
                    __builtin_fabsf(Fma(du2, r1z, Fma(du0, r1x, r1y * du1))) > hy + Fma(e2, a1z, Fma(e0, a1x, a1y * e1)) + kEps ||
                    __builtin_fabsf(Fma(du2, r2z, Fma(du0, r2x, r2y * du1))) > hz + Fma(e2, a2z, Fma(e0, a2x, a2y * e1)) + kEps ||
                    __builtin_fabsf(Fma(du2, r0y, -(du1 * r0z))) > Fma(hy, a2x, a1x * hz) + Fma(e1, a0z, a0y * e2) + kEps ||
                    __builtin_fabsf(Fma(du2, r1y, r1z * -du1)) > Fma(hx, a2x, a0x * hz) + Fma(e1, a1z, a1y * e2) + kEps ||
                    __builtin_fabsf(Fma(du2, r2y, r2z * -du1)) > Fma(hx, a1x, a0x * hy) + Fma(e1, a2z, a2y * e2) + kEps ||
                    __builtin_fabsf(Fma(du0, r0z, -(du2 * r0x))) > Fma(hy, a2y, a1y * hz) + Fma(e0, a0z, a0x * e2) + kEps ||
                    __builtin_fabsf(Fma(du0, r1z, r1x * -du2)) > Fma(hx, a2y, a0y * hz) + Fma(e0, a1z, a1x * e2) + kEps)
                    continue;
                if (__builtin_fabsf(Fma(du0, r2z, r2x * -du2)) > Fma(hx, a1y, a0y * hy) + Fma(e0, a2z, a2x * e2) + kEps)
                    continue;
                if (__builtin_fabsf(Fma(du1, r0x, -(du0 * r0y))) > Fma(hy, a2z, a1z * hz) + Fma(e0, a0y, a0x * e1) + kEps)
                    continue;
                if (__builtin_fabsf(Fma(du1, r1x, r1y * -du0)) > Fma(hx, a2z, a0z * hz) + Fma(e0, a1y, a1x * e1) + kEps)
                    continue;
                if (__builtin_fabsf(Fma(du1, r2x, r2y * -du0)) > Fma(hx, a1z, a0z * hy) + Fma(e0, a2y, a2x * e1) + kEps)
                    continue;
                // the segment entering the box before the current hit
                f32 px = L.start[0] - tx, py = L.start[1] - ty, pz = L.start[2] - tz;
                f32 tmin = 0.0f, tmax = 3.4028235e38f;
                if (!Slab(Fma(r2x, dz, Fma(r0x, dx, r1x * dy)), Fma(r2x, pz, Fma(r0x, px, r1x * py)), e0, tmin, tmax))
                    continue;
                if (!Slab(Fma(r2y, dz, Fma(r0y, dx, r1y * dy)), Fma(r2y, pz, Fma(r0y, px, r1y * py)), e1, tmin, tmax))
                    continue;
                if (!Slab(Fma(r2z, dz, Fma(r0z, dx, r1z * dy)), Fma(r2z, pz, Fma(r0z, px, r1z * py)), e2, tmin, tmax))
                    continue;
                if (tmax <= 0.0f || tmax < tmin || tmin > L.length)
                    continue;
                stack[n++] = k;
            }
        } else if (node->kind == 1) {
            for (s32 k = node->first; k < node->end; k++) {
                Tri1197D0* tri = &tree->tris[k];
                HitInfo1197D0* mat = &tree->materials[tri->material];
                HitInfo1197D0 info;
                u32 q0 = query->flags[0], q1 = query->flags[1];
                info.v[0] = mat->v[0];
                info.v[1] = (q0 == 0x450076D4 || q0 == 0x1344B4AA) ? mat->v[1] : q0;
                info.v[2] = q1 == 0x1344B4AA ? mat->v[2] : q1;
                info.v[3] = query->flags[2] | mat->v[3];
                info.v[4] = query->flags[3] | mat->v[4];
                if (!filter->vtbl->Accept(filter, query, &info))
                    continue;
                const f32* p0 = tree->verts[tri->v[0]];
                const f32* p1 = tree->verts[tri->v[1]];
                const f32* p2 = tree->verts[tri->v[2]];
                float32x4_t v0 = LoadV3(p0), v1 = LoadV3(p1), v2 = LoadV3(p2);
                float32x4_t tmn = vminq_f32(vminq_f32(v0, v1), v2);
                float32x4_t tmx = vmaxq_f32(vmaxq_f32(v0, v1), v2);
                if (Apart(tmn, tmx, bmin, bmax))
                    continue;
                f32 e1x = p1[0] - p0[0], e1y = p1[1] - p0[1], e1z = p1[2] - p0[2];
                f32 e2x = p2[0] - p0[0], e2y = p2[1] - p0[1], e2z = p2[2] - p0[2];
                f32 ddx = L.dir[0], ddy = L.dir[1], ddz = L.dir[2];
                f32 px = Fma(ddy, e2z, -(e2y * ddz));
                f32 py = Fma(ddz, e2x, -(e2z * ddx));
                f32 pz = Fma(ddx, e2y, -(e2x * ddy));
                f32 dt = Fma(e1z, pz, Fma(e1x, px, e1y * py));
                f32 t;
                if (cull) {
                    if (dt < 1.1920929e-06f)
                        continue;
                    f32 ux = L.start[0] - p0[0], uy = L.start[1] - p0[1], uz = L.start[2] - p0[2];
                    f32 u = Fma(uz, pz, Fma(ux, px, py * uy));
                    if (u < 0.0f || u > dt)
                        continue;
                    f32 qx = Fma(uy, e1z, -(e1y * uz));
                    f32 qy = Fma(uz, e1x, -(e1z * ux));
                    f32 qz = Fma(ux, e1y, -(e1x * uy));
                    f32 v = Fma(qz, ddz, Fma(qx, ddx, ddy * qy));
                    if (v < 0.0f || u + v > dt)
                        continue;
                    f32 r = 1.0f / dt;
                    t = r * Fma(qz, e2z, Fma(qx, e2x, e2y * qy));
                } else {
                    if (dt > -1.1920929e-06f && dt < 1.1920929e-06f)
                        continue;
                    f32 r = 1.0f / dt;
                    f32 ux = L.start[0] - p0[0], uy = L.start[1] - p0[1], uz = L.start[2] - p0[2];
                    f32 u = r * Fma(uz, pz, Fma(ux, px, py * uy));
                    if (u < 0.0f || u > 1.0f)
                        continue;
                    f32 qx = Fma(uy, e1z, -(e1y * uz));
                    f32 qy = Fma(uz, e1x, -(e1z * ux));
                    f32 qz = Fma(ux, e1y, -(e1x * uy));
                    f32 v = r * Fma(qz, ddz, Fma(qx, ddx, ddy * qy));
                    if (v < 0.0f || u + v > 1.0f)
                        continue;
                    t = r * Fma(qz, e2z, Fma(qx, e2x, e2y * qy));
                }
                if (t < 0.0f || t > L.length)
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
                f32 mx = tt * L.dir[0], my = tt * L.dir[1], mz = tt * L.dir[2];
                L.length = tt;
                f32 nex = L.start[0] + mx, ney = my + L.start[1], nez = mz + L.start[2];
                L.end[0] = nex;
                L.end[1] = ney;
                L.end[2] = nez;
                L.delta[0] = nex - L.start[0];
                L.delta[1] = ney - L.start[1];
                L.delta[2] = nez - L.start[2];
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
    if (__builtin_fabsf(Fma(m[0][2], m[0][2], Fma(m[0][0], m[0][0], m[0][1] * m[0][1])) + -1.0f) >= kRowEps1197D0 ||
        __builtin_fabsf(Fma(m[1][2], m[1][2], Fma(m[1][0], m[1][0], m[1][1] * m[1][1])) + -1.0f) >= kRowEps1197D0 ||
        __builtin_fabsf(Fma(m[2][2], m[2][2], Fma(m[2][0], m[2][0], m[2][1] * m[2][1])) + -1.0f) >= kRowEps1197D0) {
        f32 l = Normalize(&w);
        *outT = l * *outT;
    }
    *outN = w;
    return state;
}

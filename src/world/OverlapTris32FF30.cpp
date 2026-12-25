// Walks the box tree of a collision mesh for triangles that touch the shape's bounds: the bounds come
// from the shape (+0x10 of its vtable), grown by a + b; inner nodes (kind 0) push every child whose box,
// moved by the instance transform, overlaps them; leaves (kind 1) transform their triangles, and each
// triangle whose box overlaps gets its normal and material (surface ids and flags of the instance
// override or add to the mesh's) passed to the filter (+0x18). Accepted triangles are tested with
// Init3304E0; the first hit returns true. Names are guesses.
// M: equiv 100 %/100 %, 0 different; only weak notes on stack slots next to the material and normal
// (the original keeps the triangle box in memory there). Layout and scheduling differ.
#include <arm_neon.h>

#include "audio/AudioVec.h"

struct Bounds32FF30 {
    f32 min[3];
    f32 max[3];
};

struct Shape32FF30 {
    virtual void _00();
    virtual void _08();
    virtual Bounds32FF30 GetBounds();  // +0x10
};

struct Node32FF30 {
    f32 min[3];  // 0x00
    f32 max[3];  // 0x0C
    s32 first;   // 0x18, first child node or triangle
    u16 count;   // 0x1C
    u16 kind;    // 0x1E, 0 inner, 1 leaf
};

struct Tri32FF30 {
    s32 v[3];  // 0x00
    s16 mat;   // 0x0C
};

struct Material32FF30 {
    u32 id;        // 0x00
    u32 surface;   // 0x04
    u32 sub;       // 0x08
    u32 flags0;    // 0x0C
    u32 flags1;    // 0x10
};

struct Mesh32FF30 {
    u8 _00[0x10];
    AudioVec3* verts;  // 0x10
    u8 _18[8];
    Tri32FF30* tris;  // 0x20
    u8 _28[8];
    Node32FF30* nodes;  // 0x30
    u8 _38[8];
    Material32FF30* mats;  // 0x40
};

struct Instance32FF30 {
    u8 _00[0x14];
    u32 surface;  // 0x14
    u32 sub;      // 0x18
    u32 flags0;   // 0x1C
    u32 flags1;   // 0x20
    u8 _24[0x38 - 0x24];
    Mesh32FF30* meshA;  // 0x38
    bool useA;          // 0x40
    u8 _41[7];
    Mesh32FF30* meshB;  // 0x48
};

struct Filter32FF30 {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual bool Accept(Instance32FF30* inst, const Material32FF30* mat, const AudioVec3* normal);  // +0x18
};

struct Mtx32FF30 {
    f32 m[3][4];
};

struct Obj3304E0 {
    AudioVec3 p[3];      // 0x00
    Material32FF30 mat;  // 0x24
};

u32 Init3304E0(Obj3304E0* self, u64 a1, u8* a2, f32 f0, f32 f1);  // 0x71003304E0

bool OverlapTris32FF30(Shape32FF30* self, u64 ctx, Instance32FF30* inst, const Mtx32FF30* xf,
                       Filter32FF30* filter, f32 a, f32 b) __asm__("fn_710032FF30");

static constexpr u32 kNoSurface32FF30 = 0x450076D4;
static constexpr u32 kDefaultSurface32FF30 = 0x1344B4AA;

static inline float32x2_t RowSum32FF30(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

static inline float32x4_t Point32FF30(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*(const u32*)&p[2] | 0x3F80000000000000ull));
}

static inline AudioVec3 Transform32FF30(const Mtx32FF30* m, const AudioVec3& v) {
    float32x4_t r0 = vld1q_f32(m->m[0]);
    float32x4_t r1 = vld1q_f32(m->m[1]);
    float32x4_t r2 = vld1q_f32(m->m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v.x);
    float32x2_t z = vcreate_f32(*(const u32*)&v.z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    AudioVec3 out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}

// the query box and [mn, mx] overlap on every axis
static inline bool Overlaps32FF30(const f32* qmin, const f32* qmax, const f32* mn, const f32* mx) {
    for (int k = 0; k < 3; k++) {
        if (qmin[k] > mx[k] || mn[k] > qmax[k])
            return false;
    }
    return true;
}

// 0x710032FF30
bool OverlapTris32FF30(Shape32FF30* self, u64 ctx, Instance32FF30* inst, const Mtx32FF30* xf,
                       Filter32FF30* filter, f32 a, f32 b) {
    f32 margin = a + b;
    Bounds32FF30 bounds = self->GetBounds();
    f32 qmin[3] = {bounds.min[0] - margin, bounds.min[1] - margin, bounds.min[2] - margin};
    f32 qmax[3] = {margin + bounds.max[0], margin + bounds.max[1], margin + bounds.max[2]};
    Mesh32FF30* mesh = inst->useA ? inst->meshA : inst->meshB;
    struct {
        s32 count;
        s32 items[256];
    } stack;
    stack.count = 1;
    stack.items[0] = 0;
    do {
        s32 index = stack.items[--stack.count];
        Node32FF30* nodes = mesh->nodes;
        Node32FF30* node = &nodes[index];
        if (node->kind == 0) {
            s64 end = (s64)node->first + node->count;
            for (s64 j = node->first; j < end; j++) {
                Node32FF30* child = &nodes[j];
                float32x4_t lo = Point32FF30(child->min);
                float32x4_t hi = Point32FF30(child->max);
                f32 mn[3], mx[3];
                for (int r = 0; r < 3; r++) {
                    float32x4_t row = vld1q_f32(xf->m[r]);
                    float32x4_t pa = vmulq_f32(row, lo);
                    float32x4_t pb = vmulq_f32(row, hi);
                    mn[r] = vget_lane_f32(RowSum32FF30(vminq_f32(pa, pb)), 0);
                    mx[r] = vget_lane_f32(RowSum32FF30(vmaxq_f32(pa, pb)), 0);
                }
                if (Overlaps32FF30(qmin, qmax, mn, mx))
                    stack.items[stack.count++] = (s32)j;
            }
        } else if (node->kind == 1) {
            for (s64 j = node->first; j < (s64)node->first + node->count; j++) {
                Tri32FF30* tri = &mesh->tris[j];
                Obj3304E0 hit;
                hit.p[0] = Transform32FF30(xf, mesh->verts[tri->v[0]]);
                hit.p[1] = Transform32FF30(xf, mesh->verts[tri->v[1]]);
                hit.p[2] = Transform32FF30(xf, mesh->verts[tri->v[2]]);
                hit.mat = mesh->mats[tri->mat];
                f32 mn[3], mx[3];
                for (int k = 0; k < 3; k++) {
                    float32x2_t p0 = vdup_n_f32((&hit.p[0].x)[k]);
                    float32x2_t p1 = vdup_n_f32((&hit.p[1].x)[k]);
                    float32x2_t p2 = vdup_n_f32((&hit.p[2].x)[k]);
                    mn[k] = vget_lane_f32(vmin_f32(vmin_f32(p0, p1), p2), 0);
                    mx[k] = vget_lane_f32(vmax_f32(vmax_f32(p0, p1), p2), 0);
                }
                if (!Overlaps32FF30(qmin, qmax, mn, mx))
                    continue;
                const AudioVec3& v0 = hit.p[0];
                const AudioVec3& v1 = hit.p[1];
                const AudioVec3& v2 = hit.p[2];
                AudioVec3 e1 = {v1.x - v0.x, v1.y - v0.y, v1.z - v0.z};
                AudioVec3 e2 = {v2.x - v0.x, v2.y - v0.y, v2.z - v0.z};
                AudioVec3 n = {e1.y * e2.z - e1.z * e2.y, e1.z * e2.x - e1.x * e2.z,
                               e1.x * e2.y - e1.y * e2.x};
                AudioVec3 normal = NormalizedInline(n);
                Material32FF30 mat = hit.mat;
                if (inst->surface != kNoSurface32FF30 && inst->surface != kDefaultSurface32FF30)
                    mat.surface = inst->surface;
                if (inst->sub != kDefaultSurface32FF30)
                    mat.sub = inst->sub;
                mat.flags0 |= inst->flags0;
                mat.flags1 |= inst->flags1;
                if (filter->Accept(inst, &mat, &normal) && (Init3304E0(&hit, ctx, (u8*)self, b, a) & 1))
                    return true;
            }
        }
    } while (stack.count != 0);
    return false;
}

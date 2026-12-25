// Next triangle of a collision mesh that touches the query (called by Fn_71001707E8; resumable: +0x2F0 leaf,
// +0x2F4 triangle, +0x2F8 / +0x2FC the leaves). On the first call the query box (+0x208) is taken into the
// mesh's space (the inverse of the rigid transform) and the node tree (32-byte nodes: box, first child or
// triangle, count, kind 0 inner / 1 leaf) is walked for the leaves whose boxes overlap it (at most 256).
// Each call then takes the next triangle (transformed into world space), its normal and material, and
// returns it unless the filter (+0x230) rejects it: optionally the squared distance from the point (+0x220,
// flag 1) and the material ids (flag 2, the query's ids unless they are the "any" values), the plane and the
// triangle record (+0x280) are kept. Returns false when no triangle is left. Names are guesses.
// Status M (tools/synth/Fn1711C4.py: REAL-EQUAL 99 % / 99 % in 1200 states, 23/24 breaks noticed): 2104 bytes
// against 2132.
#include "audio/AudioVec.h"

struct Mtx34_1711C4 {
    f32 m[3][4];
};
struct Vec_1711C4 {
    f32 x, y, z;
};
struct Node_1711C4 {
    f32 min[3];   // 0x00
    f32 max[3];   // 0x0C
    s32 first;    // 0x18
    u16 count;    // 0x1C
    u16 kind;     // 0x1E, 0 inner, 1 leaf
};
struct Tri_1711C4 {
    s32 v[3];
    s16 mat;
    u16 _0E;
};
struct Mat_1711C4 {
    u32 w[5];
};
struct Mesh_1711C4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u32 Ready();       // 0x20, tested as a whole word
    u8 _08[8];
    Vec_1711C4* mVerts;        // 0x10
    u8 _18[8];
    Tri_1711C4* mTris;         // 0x20
    u8 _28[8];
    Node_1711C4* mNodes;       // 0x30
    u8 _38[8];
    Mat_1711C4* mMats;         // 0x40
};
struct Query_1711C4 {
    u8 _00[0x14];
    u32 mMatA;        // 0x14
    u32 mMatB;        // 0x18
    u32 mFlagsA;      // 0x1C
    u32 mFlagsB;      // 0x20
    u8 _24[0x38 - 0x24];
    Mesh_1711C4* mA;  // 0x38
    bool mUseA;       // 0x40
    u8 _41[7];
    Mesh_1711C4* mB;  // 0x48
};
struct HitTri_1711C4 {
    Vec_1711C4 p[3];   // 0x00
    Mat_1711C4 mat;    // 0x24
};
struct Filter_1711C4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool Accept(void* owner, const Mat_1711C4* mat, const AudioVec3* normal);  // 0x18
};

struct Obj1711C4 {
    u8 _000[0x208];
    f32 mBoxMin[3];          // 0x208
    f32 mBoxMax[3];          // 0x214
    Vec_1711C4 mPoint;       // 0x220
    u8 _22C[4];
    Filter_1711C4* mFilter;  // 0x230
    u8 _238[8];
    u8 mFlags;               // 0x240
    u8 _241[0xF];
    f32 mDistSq;             // 0x250
    AudioVec3 mNormal;       // 0x254
    f32 mPlane;              // 0x260
    u32 mMat0;               // 0x264
    u32 mMatA;               // 0x268
    u32 mMatB;               // 0x26C
    u32 mFlagsA;             // 0x270
    u32 mFlagsB;             // 0x274
    u8 _278[8];
    HitTri_1711C4 mHit;      // 0x280
    bool mHasHit;            // 0x2B8
    u8 _2B9[0x2F0 - 0x2B9];
    s32 mLeafPos;            // 0x2F0
    s32 mTriPos;             // 0x2F4
    s32 mLeafCount;          // 0x2F8
    s32 mLeaves[256];        // 0x2FC
};

void CopyBytes_1711C4(void* dst, const void* src, size_t size) __asm__("memcpy");

static inline f32 Sum4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

// squared distance from q to the triangle (p0, p1, p2), by the regions of the closest point
static inline f32 DistSq(const Vec_1711C4& q, const Vec_1711C4& p0, const Vec_1711C4& p1, const Vec_1711C4& p2) {
    f32 dx = p0.x - q.x, dy = p0.y - q.y, dz = p0.z - q.z;
    f32 e0x = p1.x - p0.x, e0y = p1.y - p0.y, e0z = p1.z - p0.z;
    f32 e1x = p2.x - p0.x, e1y = p2.y - p0.y, e1z = p2.z - p0.z;
    f32 a = e0x * e0x + e0y * e0y + e0z * e0z;
    f32 b = e0x * e1x + e0y * e1y + e0z * e1z;
    f32 d = dx * e0x + dy * e0y + dz * e0z;
    f32 e = dx * e1x + dy * e1y + dz * e1z;
    f32 c = e1x * e1x + e1y * e1y + e1z * e1z;
    f32 f = dx * dx + dy * dy + dz * dz;
    f32 det = __builtin_fabsf(a * c - b * b);
    f32 s = b * e - c * d;
    f32 t = b * d - a * e;
    f32 r;
    if (s + t <= det) {
        if (s < 0.0f) {
            if (t < 0.0f && d < 0.0f) {
                if (a <= -d)
                    r = a + 2.0f * d + f;
                else
                    r = d * (-d / a) + f;
            } else if (e >= 0.0f) {
                r = f;
            } else if (c <= -e) {
                r = c + 2.0f * e + f;
            } else {
                r = e * (-e / c) + f;
            }
        } else if (t < 0.0f) {
            if (d >= 0.0f)
                r = f;
            else if (a <= -d)
                r = a + 2.0f * d + f;
            else
                r = d * (-d / a) + f;
        } else {
            f32 inv = 1.0f / det;
            s = s * inv;
            t = t * inv;
            r = s * (a * s + b * t + 2.0f * d) + t * (b * s + c * t + 2.0f * e) + f;
        }
    } else {
        f32 num;
        if (s < 0.0f) {
            f32 t0 = d + b, t1 = c + e;
            if (t1 > t0) {
                num = t1 - t0;
                goto edge12;
            }
            if (t1 <= 0.0f)
                r = c + 2.0f * e + f;
            else if (e >= 0.0f)
                r = f;
            else
                r = e * (-e / c) + f;
        } else if (t < 0.0f) {
            f32 t0 = b + e, t1 = a + d;
            if (t1 > t0) {
                num = t1 - t0;
                f32 den = a - 2.0f * b + c;
                if (num >= den) {
                    r = c + 2.0f * e + f;
                } else {
                    t = num / den;
                    s = 1.0f - t;
                    r = s * (a * s + b * t + 2.0f * d) + t * (b * s + c * t + 2.0f * e) + f;
                }
            } else if (t1 <= 0.0f) {
                r = a + 2.0f * d + f;
            } else if (d >= 0.0f) {
                r = f;
            } else {
                r = d * (-d / a) + f;
            }
        } else {
            num = c + e - b - d;
            if (num <= 0.0f) {
                r = c + 2.0f * e + f;
            } else {
            edge12:
                f32 den = a - 2.0f * b + c;
                if (num >= den) {
                    r = a + 2.0f * d + f;
                } else {
                    s = num / den;
                    t = 1.0f - s;
                    r = s * (a * s + b * t + 2.0f * d) + t * (b * s + c * t + 2.0f * e) + f;
                }
            }
        }
    }
    return 0.0f - r >= 0.0f ? 0.0f : r;
}

bool Fn_71001711C4(Obj1711C4* self, Query_1711C4* q, u64 unused, const Mtx34_1711C4* m, u8* owner)
    __asm__("Fn_71001711C4");

// 0x71001711C4
bool Fn_71001711C4(Obj1711C4* self, Query_1711C4* q, u64 unused, const Mtx34_1711C4* m, u8* owner) {
    Mesh_1711C4* mesh = q->mUseA ? q->mA : q->mB;
    if (!mesh->Ready())
        return false;
    // the frame shares its slots: the local box with the normal, the node stack with the triangle
    union {
        f32 box[6];
        AudioVec3 normal;
    } u1;
    union {
        struct {
            s32 count;
            s32 nodes[256];
        } stack;
        HitTri_1711C4 tri;
    } u2;
    s32 pos = self->mLeafPos;
    if (pos < 0) {
        const f32 (*r)[4] = m->m;
        f32 tx = -(r[0][0] * r[0][3]) - r[1][0] * r[1][3] - r[2][0] * r[2][3];
        f32 ty = -(r[0][1] * r[0][3]) - r[1][1] * r[1][3] - r[2][1] * r[2][3];
        f32 tz = -(r[0][2] * r[0][3]) - r[1][2] * r[1][3] - r[2][2] * r[2][3];
        float32x4_t inv0 = {r[0][0], r[1][0], r[2][0], tx};
        float32x4_t inv1 = {r[0][1], r[1][1], r[2][1], ty};
        float32x4_t inv2 = {r[0][2], r[1][2], r[2][2], tz};
        float32x4_t lo = vcombine_f32(vld1_f32(&self->mBoxMin[0]),
                                      vcreate_f32((u64)__builtin_bit_cast(u32, self->mBoxMin[2]) | 0x3F80000000000000ull));
        float32x4_t hi = vcombine_f32(vld1_f32(&self->mBoxMax[0]),
                                      vcreate_f32((u64)__builtin_bit_cast(u32, self->mBoxMax[2]) | 0x3F80000000000000ull));
        float32x4_t a0 = vmulq_f32(inv0, lo), b0 = vmulq_f32(inv0, hi);
        float32x4_t a1 = vmulq_f32(inv1, lo), b1 = vmulq_f32(inv1, hi);
        float32x4_t a2 = vmulq_f32(inv2, lo), b2 = vmulq_f32(inv2, hi);
        u1.box[0] = Sum4(vminq_f32(a0, b0));
        u1.box[1] = Sum4(vminq_f32(a1, b1));
        u1.box[2] = Sum4(vminq_f32(a2, b2));
        u1.box[3] = Sum4(vmaxq_f32(a0, b0));
        u1.box[4] = Sum4(vmaxq_f32(a1, b1));
        f32 maxZ = Sum4(vmaxq_f32(a2, b2));
        u1.box[5] = maxZ;
        float32x4_t qlo = vld1q_f32(u1.box);
        float32x4_t qhi = vcombine_f32(vld1_f32(&u1.box[3]), vcreate_f32((u64)__builtin_bit_cast(u32, maxZ)));
        u2.stack.count = 1;
        u2.stack.nodes[0] = 0;
        s32 n = 1;
        do {
            n--;
            s32 at = u2.stack.nodes[n];
            u2.stack.count = n;
            Node_1711C4* nd = &mesh->mNodes[at];
            if (nd->kind != 0) {
                if (nd->kind == 1)
                    self->mLeaves[self->mLeafCount++] = 0;
                continue;
            }
            for (s32 c = nd->first; c < nd->first + nd->count; c++) {
                Node_1711C4* ch = &mesh->mNodes[c];
                float32x4_t cmin = vld1q_f32(ch->min);
                float32x4_t cmax = vcombine_f32(vld1_f32(&ch->max[0]), vcreate_f32((u64)__builtin_bit_cast(u32, ch->max[2])));
                uint32x4_t sep = vorrq_u32(vcgtq_f32(qlo, cmax), vcgtq_f32(cmin, qhi));
                uint32x4_t s3 = vsetq_lane_u32(0, sep, 3);
                uint32x2_t t = vadd_u32(vget_high_u32(s3), vget_low_u32(sep));
                if (vget_lane_u32(vpadd_u32(t, t), 0) != 0)
                    continue;
                if (ch->kind == 0) {
                    u2.stack.nodes[n] = c;
                    n = ++u2.stack.count;
                } else if (ch->kind == 1 && self->mLeafCount <= 255) {
                    self->mLeaves[self->mLeafCount] = c;
                    self->mLeafCount++;
                }
            }
        } while (n != 0);
        if (self->mLeafCount == 0)
            return false;
        pos = 0;
        self->mLeafPos = 0;
        self->mTriPos = 0;
    }
    if (pos >= self->mLeafCount)
        return false;
    for (;;) {
        Node_1711C4* leaf = &mesh->mNodes[self->mLeaves[pos]];
        s32 ti = self->mTriPos;
        Tri_1711C4* tr = &mesh->mTris[leaf->first + ti];
        float32x4_t r0 = vld1q_f32(m->m[0]), r1 = vld1q_f32(m->m[1]), r2 = vld1q_f32(m->m[2]);
        float32x4_t z = vdupq_n_f32(0.0f);
        float32x4_t za = vzip1q_f32(r0, r2), zb = vzip2q_f32(r0, r2);
        float32x4_t zc = vzip1q_f32(r1, z), zd = vzip2q_f32(r1, z);
        float32x4_t c0 = vzip1q_f32(za, zc), c1 = vzip2q_f32(za, zc);
        float32x4_t c2 = vzip1q_f32(zb, zd), c3 = vzip2q_f32(zb, zd);
        for (int k = 0; k < 3; k++) {
            const Vec_1711C4& v = mesh->mVerts[tr->v[k]];
            float32x2_t xy = vld1_f32(&v.x);
            float32x2_t zz = vcreate_f32((u64)__builtin_bit_cast(u32, v.z));
            float32x4_t p = vmulxq_lane_f32(c0, xy, 0);
            p = vfmaq_lane_f32(p, c1, xy, 1);
            p = vfmaq_lane_f32(p, c2, zz, 0);
            p = vaddq_f32(c3, p);
            u2.tri.p[k].x = vgetq_lane_f32(p, 0);
            u2.tri.p[k].y = vgetq_lane_f32(p, 1);
            u2.tri.p[k].z = vgetq_lane_f32(p, 2);
        }
        u2.tri.mat = mesh->mMats[tr->mat];
        self->mTriPos = ti + 1;
        const Vec_1711C4 *p0 = &u2.tri.p[0], *p1 = &u2.tri.p[1], *p2 = &u2.tri.p[2];
        f32 e1x = p1->x - p0->x, e1y = p1->y - p0->y, e1z = p1->z - p0->z;
        f32 e2x = p2->x - p0->x, e2y = p2->y - p0->y, e2z = p2->z - p0->z;
        AudioVec3 nrm = {e1y * e2z - e2y * e1z, e1z * e2x - e2z * e1x, e1x * e2y - e2x * e1y};
        u1.normal = NormalizedInline(nrm);
        if (ti + 1 >= leaf->count) {
            self->mTriPos = 0;
            self->mLeafPos++;
        }
        Filter_1711C4* fl = self->mFilter;
        if (!fl || fl->Accept(*(void**)(owner + 0x168), &u2.tri.mat, &u1.normal))
            break;
        pos = self->mLeafPos;
        if (pos >= self->mLeafCount)
            return false;
    }
    u8 flags = self->mFlags;
    if (flags & 1)
        self->mDistSq = DistSq(self->mPoint, u2.tri.p[0], u2.tri.p[1], u2.tri.p[2]);
    if (flags & 2) {
        const u32* w = u2.tri.mat.w;
        u32 a = q->mMatA;
        u32 b = q->mMatB;
        self->mMat0 = w[0];
        self->mMatA = a == 0x450076D4 || a == 0x1344B4AA ? w[1] : a;
        self->mMatB = b == 0x1344B4AA ? w[2] : b;
        self->mFlagsA = q->mFlagsA | w[3];
        self->mFlagsB = q->mFlagsB | w[4];
    }
    const AudioVec3& nn = u1.normal;
    self->mNormal = nn;
    self->mPlane = u2.tri.p[0].x * nn.x + u2.tri.p[0].y * nn.y + u2.tri.p[0].z * nn.z;
    bool had = self->mHasHit;
    CopyBytes_1711C4(&self->mHit, &u2.tri, 0x38);
    if (!had)
        self->mHasHit = true;
    return true;
}

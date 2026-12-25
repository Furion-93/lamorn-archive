// Box tree lookup used by Get1FA290 / Get1FA610: the leaf box that contains a point, or else the
// one nearest to it. Names are guesses.
#include <arm_neon.h>

#include "audio/SoundShape.h"
#include "util/Product.h"


struct BoxNode1FA9D8 {
    f32 mMin[3];   // 0x00
    f32 mMax[3];   // 0x0C
    s32 mFirst;    // 0x18
    s16 mCount;    // 0x1C
    u16 mLeaf;     // 0x1E
};

struct BoxItem1FA9D8 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

struct BoxTree1FA9D8 {
    u8 mPad0[0x10];
    BoxNode1FA9D8* mNodes;  // 0x10
    u8 mPad18[0x8];
    BoxItem1FA9D8* mItems;  // 0x20
};

struct NodeStack1FA9D8 {
    s32 mCount;
    s32 mItems[100];
};

static inline f32 FSel(f32 a, f32 b, f32 c) {
    return a >= 0.0f ? b : c;
}

// x / sqrt(x) with one Newton step, 0 for x <= 0
static inline f32 SqrtApprox(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), vclez_f32(v)));
    return x * vget_lane_f32(e, 0);
}

static inline f32 CenterDistSq(const BoxNode1FA9D8& n, const AudioVec3* p) {
    f32 dx = Product(n.mMin[0] + n.mMax[0], 0.5f) - p->x;
    f32 dy = Product(n.mMin[1] + n.mMax[1], 0.5f) - p->y;
    f32 dz = Product(n.mMin[2] + n.mMax[2], 0.5f) - p->z;
    return dx * dx + dy * dy + dz * dz;
}

s32 FindBox1FA9D8(BoxTree1FA9D8* tree, const AudioVec3* p) __asm__("Fn_71001FA9D8");  // 0x71001FA9D8

// 0x71001FA9D8
s32 FindBox1FA9D8(BoxTree1FA9D8* tree, const AudioVec3* p) {
    BoxNode1FA9D8* nodes = tree->mNodes;
    BoxItem1FA9D8* items = tree->mItems;

    NodeStack1FA9D8 stack;
    stack.mCount = 1;
    stack.mItems[0] = 0;
    do {
        BoxNode1FA9D8& n = nodes[stack.mItems[--stack.mCount]];
        if (!(p->x >= n.mMin[0] && p->x <= n.mMax[0]))
            continue;
        if (!(p->y >= n.mMin[1] && p->y <= n.mMax[1]))
            continue;
        if (p->z < n.mMin[2] || p->z > n.mMax[2])
            continue;
        if (n.mLeaf == 0) {
            for (s32 i = n.mFirst; i < n.mFirst + n.mCount; i++)
                stack.mItems[stack.mCount++] = i;
        } else if (n.mCount >= 1) {
            for (s64 i = n.mFirst; i < n.mFirst + (s64)(u16)n.mCount; i++) {
                if (AabbContains(&items[i], p))
                    return (s32)i;
            }
        }
    } while (stack.mCount != 0);

    // nothing contains the point: nearest leaf box, searching only nodes that overlap the
    // sphere around the point with the best distance so far
    f32 bmin[3] = {-1e10f, -1e10f, -1e10f};
    f32 bmax[3] = {1e10f, 1e10f, 1e10f};
    f32 best = 1e10f;
    s32 found = 0;
    NodeStack1FA9D8 near;
    near.mCount = 1;
    near.mItems[0] = 0;
    do {
        BoxNode1FA9D8& n = nodes[near.mItems[--near.mCount]];
        float32x4_t nlo = vld1q_f32(n.mMin);
        float32x4_t nhi = {n.mMax[0], n.mMax[1], n.mMax[2], 0.0f};
        float32x4_t blo = vld1q_f32(bmin);
        float32x4_t bhi = {bmax[0], bmax[1], bmax[2], 0.0f};
        uint32x4_t out = vorrq_u32(vcgtq_f32(nlo, bhi), vcgtq_f32(blo, nhi));
        out = vsetq_lane_u32(0, out, 3);
        uint32x2_t s = vadd_u32(vget_high_u32(out), vget_low_u32(out));
        if (vget_lane_u32(vpadd_u32(s, s), 0) != 0)
            continue;
        if (n.mLeaf == 0) {
            for (s32 i = n.mFirst; i < n.mFirst + n.mCount; i++)
                near.mItems[near.mCount++] = i;
            s32 top = near.mCount - 1;
            if (top < 1)
                continue;
            s32 a = near.mItems[top];
            s32 b = near.mItems[near.mCount - 2];
            if (CenterDistSq(nodes[a], p) > CenterDistSq(nodes[b], p)) {
                near.mItems[top] = b;
                near.mItems[near.mCount - 2] = a;
            }
        } else if (n.mCount >= 1) {
            for (s64 i = n.mFirst; i < n.mFirst + (s64)(u16)n.mCount; i++) {
                const BoxItem1FA9D8& it = items[i];
                if (p->x >= it.mMin[0] && p->x <= it.mMax[0] && p->y >= it.mMin[1] &&
                    p->y <= it.mMax[1] && p->z >= it.mMin[2] && p->z <= it.mMax[2])
                    return (s32)i;
                f32 dx = __builtin_fabsf(p->x - Product(it.mMin[0] + it.mMax[0], 0.5f)) -
                         Product(it.mMax[0] - it.mMin[0], 0.5f);
                f32 dy = __builtin_fabsf(p->y - Product(it.mMin[1] + it.mMax[1], 0.5f)) -
                         Product(it.mMax[1] - it.mMin[1], 0.5f);
                f32 dz = __builtin_fabsf(p->z - Product(it.mMin[2] + it.mMax[2], 0.5f)) -
                         Product(it.mMax[2] - it.mMin[2], 0.5f);
                dx = FSel(0.0f - dx, 0.0f, dx);
                dy = FSel(0.0f - dy, 0.0f, dy);
                dz = FSel(0.0f - dz, 0.0f, dz);
                f32 d = dx * dx + dy * dy + dz * dz;
                if (d < best) {
                    found = (s32)i;
                    best = d;
                    f32 r = SqrtApprox(d);
                    bmin[0] = p->x - r;
                    bmin[1] = p->y - r;
                    bmin[2] = p->z - r;
                    bmax[0] = p->x + r;
                    bmax[1] = p->y + r;
                    bmax[2] = p->z + r;
                }
            }
        }
    } while (near.mCount != 0);
    return found;
}

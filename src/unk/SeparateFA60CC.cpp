// Pushes the members of a group apart: for every pair of members (indices into the target's matrix
// list) closer than the radius, each one gathers the offset to the other; the mean offset of a member
// is turned into a push away from the others, scaled by its length over the radius and the strength,
// and added to the member's force. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "world/ObjectTable.h"
#include "util/Product.h"

struct Vec3FA60CC {
    f32 x, y, z;
};
struct Matrix34FA60CC {
    f32 m[12];
};
extern const Matrix34FA60CC kIdentityFA60CC __asm__("g_71013C0168");  // 0x71013C0168
extern const f32 kSegmentEpsilonFA60CC __asm__("g_71013BE960");        // 0x71013BE960
extern const float32x2_t kRsqrtMinFA60CC __asm__("g_71013BF2E0");     // 0x71013BF2E0
extern const f32 kEpsFA60CC __asm__("g_71013BEEAC");                   // 0x71013BEEAC

static inline f32 RecipEstimateFA60CC(f32 x) {
    return vget_lane_f32(vrecpe_f32(vset_lane_f32(x, vdup_n_f32(1.0f), 0)), 0);
}
static inline f32 RecipFA60CC(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}
static inline f32 RsqrtFA60CC(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    v = vmax_f32(v, kRsqrtMinFA60CC);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    return vget_lane_f32(e, 0);
}
static inline bool IsFiniteFA60CC(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

struct TargetFA60CC : WorldObject {
    u8 _20[0x190 - 0x20];
    s32 mCount;                   // 0x190
    u8 _194[0x1B8 - 0x194];
    Matrix34FA60CC* mMatrices;    // 0x1B8
};
struct ConfigFA60CC {
    u8 _00[8];
    f32 mRadius;    // 0x08
    f32 mStrength;  // 0x0C
};
struct SelfFA60CC {
    u8 _00[0x1C];
    u8 mFlags;              // 0x1C
    u8 _1D[0x30 - 0x1D];
    ConfigFA60CC* mConfig;  // 0x30
    u32 mTarget;            // 0x38
    f32 mRadius;            // 0x3C
    bool mOwnRadius;        // 0x40
};
struct ForcesFA60CC {
    u8 _00[8];
    Vec3FA60CC* mForces;  // 0x08
};
struct GroupFA60CC {
    s32 mCount;
    u16 mMembers[1];  // 0x04
};
struct AccumFA60CC {
    Vec3FA60CC mSum;
    s32 mCount;
};

static inline TargetFA60CC* FindTargetFA60CC(ObjectTable* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = table->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    if (obj->GetTypeHash() != 0x7240E1B9)
        return nullptr;
    return (TargetFA60CC*)obj;
}
static inline const Matrix34FA60CC* MatrixFA60CC(TargetFA60CC* t, u16 i) {
    return i < t->mCount ? &t->mMatrices[i] : &kIdentityFA60CC;
}

void SeparateFA60CC(SelfFA60CC* self, ObjectTable* table, ForcesFA60CC* out, GroupFA60CC* group,
                    const u16* const* end);

// 0x7100FA60CC
[[clang::no_builtin("memset")]] void SeparateFA60CC(SelfFA60CC* self, ObjectTable* table, ForcesFA60CC* out, GroupFA60CC* group,
                    const u16* const* end) {
    if ((self->mFlags & 0xF8) != 0xD8 || group->mCount < 2)
        return;
    f32 radius = *(self->mOwnRadius ? &self->mRadius : &self->mConfig->mRadius);
    if (!(radius > 0.0f))
        return;
    TargetFA60CC* t = FindTargetFA60CC(table, self->mTarget);
    const u16* begin = group->mMembers;
    s64 n = *end - begin;
    AccumFA60CC acc[n];
    if (n == 0)
        return;
    for (AccumFA60CC* z = acc; z != acc + n; z++)
        *z = AccumFA60CC{};
    f32 radius2 = radius * radius;
    f32 invRadius = RecipFA60CC(radius);
    for (const u16* p = begin; p != *end;) {
        s64 i = p - begin;
        u16 mi = *p++;
        const Matrix34FA60CC* a = MatrixFA60CC(t, mi);
        for (const u16* q = p; q != begin + group->mCount; q++) {
            const Matrix34FA60CC* b = MatrixFA60CC(t, *q);
            Vec3FA60CC d = {b->m[3] - a->m[3], b->m[7] - a->m[7], b->m[11] - a->m[11]};
            f32 dist2 = d.x * d.x + d.y * d.y + d.z * d.z;
            if (!(dist2 <= radius2))
                continue;
            if (__builtin_fabsf(dist2) < kEpsFA60CC)
                continue;
            AccumFA60CC& ai = acc[i];
            ai.mSum = Vec3FA60CC{ai.mSum.x + d.x, ai.mSum.y + d.y, ai.mSum.z + d.z};
            ai.mCount++;
            if (q < *end) {
                AccumFA60CC& aj = acc[q - begin];
                aj.mSum = Vec3FA60CC{aj.mSum.x - d.x, aj.mSum.y - d.y, aj.mSum.z - d.z};
                aj.mCount++;
            }
        }
        s32 c = acc[i].mCount;
        if (c <= 0)
            continue;
        Vec3FA60CC v = acc[i].mSum;
        if (c != 1) {
            f32 inv = RecipEstimateFA60CC((f32)c);
            v = Vec3FA60CC{v.x * inv, v.y * inv, v.z * inv};
        }
        if (!IsFiniteFA60CC(v.x) || !IsFiniteFA60CC(v.y) || !IsFiniteFA60CC(v.z) ||
            v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilonFA60CC)
            continue;
        f32 len2 = v.y * v.y + v.x * v.x + v.z * v.z;
        f32 len = len2 > 0.0f ? len2 * RsqrtFA60CC(len2) : 0.0f;
        f32 scale = len * invRadius;
        f32 il = RecipEstimateFA60CC(len);
        v = Vec3FA60CC{v.x * il * scale, v.y * il * scale, v.z * il * scale};
        f32 s = self->mConfig->mStrength;
        Vec3FA60CC& f = out->mForces[mi];
        f = Vec3FA60CC{f.x + Product(s, v.x), f.y + Product(s, v.y), f.z + Product(s, v.z)};
    }
}

// Status M: generated inputs do not get past the alloca (they cannot make *end point near the members),
// so equiv ran on 12 hand-made entry states (tools/synth/SeparateFA60CC.py, --real --real-x0 7240E1B9) (groups of 2 to 8 members, identity fall-back, coincident
// members, fewer accumulators than members, both radius sources; the type-hash call returning the
// wanted hash): REAL-EQUAL at 98 % / 99 %, and a deliberately broken sign is caught. The code differs
// (no shrink-wrapped early return, the zeroing loop is unrolled).

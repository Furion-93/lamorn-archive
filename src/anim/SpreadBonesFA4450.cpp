// Pushes bones of a target entity (type 0x7240E1B9) apart: for every listed bone, the forward axes of
// the other listed bones within a radius are summed (and subtracted from theirs); the bone's output
// offset then moves along the mean axis by the angle between it and the bone's own forward axis,
// scaled by the settings. Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32 x);

struct Mtx34FA4450 {
    f32 m[12];
};

extern const Mtx34FA4450 kIdentityFA4450 __asm__("g_71013C0168");  // 0x71013C0168
extern const f32 kMinMeanFA4450 __asm__("g_71013BE960");           // 0x71013BE960, smallest squared mean
extern const f32 kMinDistFA4450 __asm__("g_71013BEEAC");           // 0x71013BEEAC
extern const f32 kAngleUnitFA4450 __asm__("g_71013BED30");         // 0x71013BED30

struct SettingsFA4450 {
    u8 unk00[8];
    f32 mRadius;  // 0x08
    f32 mScale;   // 0x0C
};

struct SelfFA4450 {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[0x13];
    SettingsFA4450* mSettings;  // 0x30
    u32 mTarget;                // 0x38
};

struct TargetFA4450 {
    u8 unk00[0x190];
    s32 mBoneCount;  // 0x190
    u8 unk194[0x24];
    Mtx34FA4450* mBones;  // 0x1B8
};

struct BoneListFA4450 {
    s32 mCount;  // 0x00
    u16 mIds[1];  // 0x04
};

struct OffsetsFA4450 {
    u8 unk00[8];
    f32 (*mOffsets)[3];  // 0x08
};

struct SumFA4450 {
    f32 x = 0.0f;
    f32 y = 0.0f;
    f32 z = 0.0f;
    s32 n = 0;
};

[[gnu::always_inline]] static inline const Mtx34FA4450* BoneOf(TargetFA4450* t, u32 id) {
    return t->mBoneCount > (s32)id ? &t->mBones[id] : &kIdentityFA4450;
}

void SpreadBonesFA4450(SelfFA4450* self, EntityWorld* world, OffsetsFA4450* out, BoneListFA4450* list,
                       u16** end) __asm__("fn_7100FA4450");

// M: equiv.py --real with the hand-made states of tools/synth/SpreadBonesFA4450.py (--real-x0 7240E1B9):
// REAL-EQUAL, 99 % / 99 % in 12 states, no notes; a wrong sign in the back sum or a dropped scale is caught.
// 0x7100FA4450
void SpreadBonesFA4450(SelfFA4450* self, EntityWorld* world, OffsetsFA4450* out, BoneListFA4450* list,
                       u16** end) {
    if ((self->mFlags & 0xF8) != 0xD8 || list->mCount < 2)
        return;
    TargetFA4450* target = (TargetFA4450*)FindTypedEntityOnce(world, self->mTarget, 0x7240E1B9);
    u16* ids = list->mIds;
    SumFA4450 sums[*end - ids];
    f32 radius2 = self->mSettings->mRadius * self->mSettings->mRadius;
    for (u16* it = ids; it != *end; it++) {
        u32 id = *it;
        s64 i = it - ids;
        const Mtx34FA4450* bone = BoneOf(target, id);
        SumFA4450* sum = &sums[i];
        for (s64 j = i + 1; &ids[j] != ids + list->mCount; j++) {
            const Mtx34FA4450* other = BoneOf(target, ids[j]);
            f32 dx = other->m[3] - bone->m[3];
            f32 dy = other->m[7] - bone->m[7];
            f32 dz = other->m[11] - bone->m[11];
            f32 dist2 = dx * dx + dy * dy + dz * dz;
            if (dist2 <= radius2 && !(__builtin_fabsf(dist2) < kMinDistFA4450)) {
                sum->x = other->m[2] + sum->x;
                sum->y = other->m[6] + sum->y;
                sum->n++;
                sum->z = other->m[10] + sum->z;
                if (&ids[j] < *end) {
                    SumFA4450* back = &sums[j];
                    back->n++;
                    back->y = back->y - bone->m[6];
                    back->x = back->x - bone->m[2];
                    back->z = back->z - bone->m[10];
                }
            }
        }
        s32 n = sum->n;
        if (n <= 0)
            continue;
        f32 x = sum->x;
        f32 y = sum->y;
        f32 z = sum->z;
        if (n != 1) {
            f32 inv = vget_lane_f32(vrecpe_f32(vset_lane_f32((f32)n, vdup_n_f32(1.0f), 0)), 0);
            x *= inv;
            y *= inv;
            z *= inv;
        }
        if (!IsFinite(x) || !IsFinite(y) || !IsFinite(z))
            continue;
        if (!(x * x + y * y + z * z >= kMinMeanFA4450))
            continue;
        f32 len = FastSqrt(y * y + x * x + z * z);
        f32 ax = bone->m[2];
        f32 ay = bone->m[6];
        f32 az = bone->m[10];
        f32 angle = 0.0f;
        f32 alen2 = ay * ay + ax * ax + az * az;
        if (alen2 > 0.0f && len > 1.1920929e-7f) {
            f32 alen = alen2 * FastRsqrt(alen2);
            if (alen > 1.1920929e-7f) {
                f32 c = (x * ax + y * ay + z * az) / (len * alen);
                c = -1.0f - c >= 0.0f ? -1.0f : c;
                c = c + -1.0f >= 0.0f ? 1.0f : c;
                angle = acosf(c) / kAngleUnitFA4450;
            }
        }
        f32 k = self->mSettings->mScale;
        f32* o = out->mOffsets[id];
        f32 dx = x * angle * k;
        f32 dy = y * angle * k;
        f32 dz = z * angle * k;
        o[0] = dx + o[0];
        o[1] = dy + o[1];
        o[2] = dz + o[2];
    }
}

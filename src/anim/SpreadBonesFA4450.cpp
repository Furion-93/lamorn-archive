// Pushes the members of a crowd apart: for every member of the list the forward axes of the others within a radius are
// added up (and taken from theirs). The offset of the member then moves along the mean of them, by the angle between it
// and the member's own forward axis and by a scale from the settings. The places are those of a PlacesComponent (type
// kTypeCrowdPlaces, ui/CrowdRenderer.h). Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/CMath.h"
#include "math/Constants.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "util/FastMath.h"

struct Mtx34 {
    f32 m[12];
};

extern const Mtx34 kIdentity __asm__("g_71013C0168");          // 0x71013C0168
extern const f32 kMinSquaredMean __asm__("g_71013BE960");      // 0x71013BE960, smallest squared mean
extern const f32 kMinSquaredDistance __asm__("g_71013BEEAC");  // 0x71013BEEAC

struct SpreadProps {
    u8 unk00[8];
    f32 mRadius;  // 0x08
    f32 mScale;   // 0x0C
};

struct CrowdSpread {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[0x13];
    SpreadProps* mProps;  // 0x30
    u32 mPlaces;          // 0x38
};

struct PlacesComponent {
    static constexpr u32 kType = kTypeCrowdPlaces;

    u8 unk00[0x190];
    s32 mNumPlaces;  // 0x190
    u8 unk194[0x24];
    Mtx34* mTransforms;  // 0x1B8
};

struct MemberList {
    s32 mCount;   // 0x00
    u16 mIds[1];  // 0x04
};

struct Offsets {
    u8 unk00[8];
    f32 (*mOffsets)[3];  // 0x08
};

struct AxisSum {
    f32 x = 0.0f;
    f32 y = 0.0f;
    f32 z = 0.0f;
    s32 n = 0;
};

[[gnu::always_inline]] static inline const Mtx34* TransformOf(PlacesComponent* t, u32 id) {
    return t->mNumPlaces > (s32)id ? &t->mTransforms[id] : &kIdentity;
}

void SpreadCrowd(CrowdSpread* self, EntityWorld* world, Offsets* out, MemberList* list,
                 u16** end) __asm__("fn_7100FA4450");

// M: equiv.py --real with the hand-made states of tools/synth/SpreadBonesFA4450.py (--real-x0 7240E1B9):
// REAL-EQUAL, 99 % / 99 % in 12 states, no notes; a wrong sign in the back sum or a dropped scale is caught.
// 0x7100FA4450
void SpreadCrowd(CrowdSpread* self, EntityWorld* world, Offsets* out, MemberList* list, u16** end) {
    if (!IsActiveState(self->mFlags) || list->mCount < 2)
        return;
    PlacesComponent* places = (PlacesComponent*)FindTypedEntityOnce(world, self->mPlaces, PlacesComponent::kType);
    u16* ids = list->mIds;
    AxisSum sums[*end - ids];
    f32 radius2 = self->mProps->mRadius * self->mProps->mRadius;
    for (u16* it = ids; it != *end; it++) {
        u32 id = *it;
        s64 i = it - ids;
        const Mtx34* own = TransformOf(places, id);
        AxisSum* sum = &sums[i];
        for (s64 j = i + 1; &ids[j] != ids + list->mCount; j++) {
            const Mtx34* other = TransformOf(places, ids[j]);
            f32 dx = other->m[3] - own->m[3];
            f32 dy = other->m[7] - own->m[7];
            f32 dz = other->m[11] - own->m[11];
            f32 dist2 = dx * dx + dy * dy + dz * dz;
            if (dist2 <= radius2 && !(__builtin_fabsf(dist2) < kMinSquaredDistance)) {
                sum->x = other->m[2] + sum->x;
                sum->y = other->m[6] + sum->y;
                sum->n++;
                sum->z = other->m[10] + sum->z;
                if (&ids[j] < *end) {
                    AxisSum* back = &sums[j];
                    back->n++;
                    back->y = back->y - own->m[6];
                    back->x = back->x - own->m[2];
                    back->z = back->z - own->m[10];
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
        if (!(x * x + y * y + z * z >= kMinSquaredMean))
            continue;
        f32 len = FastSqrt(y * y + x * x + z * z);
        f32 ax = own->m[2];
        f32 ay = own->m[6];
        f32 az = own->m[10];
        f32 angle = 0.0f;
        f32 alen2 = ay * ay + ax * ax + az * az;
        if (alen2 > 0.0f && len > kFloatEpsilon) {
            f32 alen = alen2 * FastRsqrt(alen2);
            if (alen > kFloatEpsilon) {
                f32 c = (x * ax + y * ay + z * az) / (len * alen);
                c = ClampSigned(c);
                angle = acosf(c) / kPi;
            }
        }
        f32 k = self->mProps->mScale;
        f32* o = out->mOffsets[id];
        f32 dx = x * angle * k;
        f32 dy = y * angle * k;
        f32 dz = z * angle * k;
        o[0] = dx + o[0];
        o[1] = dy + o[1];
        o[2] = dz + o[2];
    }
}

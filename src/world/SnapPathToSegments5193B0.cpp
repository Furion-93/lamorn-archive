// Puts the loose points of a path onto their portals, the lines between two regions that the path goes through: each
// goes to where the straight line from the point before it to the next fixed point crosses its portal, seen from
// above. When that is beside the portal it goes to the nearer end. When both lines are parallel it goes to the middle,
// for a portal without a length to its start. Names are guesses.
// Status M: equiv REAL-EQUAL (tools/synth/SnapPathToSegments5193B0.py); other schedule.
#include "util/Product.h"
#include "world/Navigator.h"

struct NavPortal {
    NavPoint mStart;  // 0x00
    NavPoint mEnd;    // 0x58
    u8 _B0[8];
};

struct NavPortals {
    u8 _00[8];
    NavPortal mItems[1];  // 0x08
};

void PutPointsOnPortals(NavPortals* portals, NavPath* path)
    __asm__("_Z24SnapPathToSegments5193B0P16SegmentSet5193B0P10Path5193B0");  // 0x71005193B0

extern const float32x2_t kRsqrtMin;  // 0x71013BF2E0, {1e-35, 0}

[[gnu::always_inline]] static inline f32 Sqrt(f32 x) {
    if (x > 0.0f) {
        float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
        v = vmax_f32(v, kRsqrtMin);
        return x * vget_lane_f32(Rsqrt2(v), 0);
    }
    return 0.0f;
}

// where the line from a to b crosses the portal
[[gnu::always_inline]] static inline AudioVec3 FindCrossing(const NavPortal& portal, const AudioVec3& a,
                                                            const AudioVec3& b) {
    AudioVec3 start = portal.mStart.GetWorldPosInline();
    AudioVec3 end = portal.mEnd.GetWorldPosInline();
    f32 portalX = end.x - start.x, portalZ = end.z - start.z;
    if (!IsFiniteF(portalX) || !IsFiniteF(portalZ) || portalX * portalX + portalZ * portalZ < kSegmentEpsilon)
        return portal.mStart.GetWorldPos();

    f32 lineX = b.x - a.x, lineZ = b.z - a.z;
    f32 cross = portalZ * lineX - portalX * lineZ;
    if (__builtin_fabsf(cross) < kMinFrameTime) {
        AudioVec3 p0 = portal.mStart.GetWorldPos();
        AudioVec3 p1 = portal.mEnd.GetWorldPos();
        f32 y = (p0.y + p1.y) * 0.5f;
        f32 z = (p0.z + p1.z) * 0.5f;
        return {(p0.x + p1.x) * 0.5f, y, z};
    }

    f32 t = -((portalZ * a.x - a.z * portalX) - (start.x * portalZ - start.z * portalX)) / cross;
    f32 x = a.x + Product(lineX, t);
    f32 z = a.z + Product(lineZ, t);
    f32 fromStartX = x - start.x, fromStartZ = z - start.z;
    if (fromStartX * portalX + fromStartZ * portalZ <= 0.0f)
        return portal.mStart.GetWorldPosInline();
    if ((x - end.x) * portalX + (z - end.z) * portalZ >= 0.0f)
        return portal.mEnd.GetWorldPosInline();
    f32 part = Sqrt(fromStartZ * fromStartZ + fromStartX * fromStartX) / Sqrt(portalZ * portalZ + portalX * portalX);
    part = 0.0f - part >= 0.0f ? 0.0f : part;
    part = part + -1.0f >= 0.0f ? 1.0f : part;
    f32 startY = portal.mStart.GetWorldPosInline().y;
    f32 endY = portal.mEnd.GetWorldPosInline().y;
    return {x, startY + (endY - startY) * part, z};
}

// 0x71005193B0
void PutPointsOnPortals(NavPortals* portals, NavPath* path) {
    s32 count = path->mCount;
    if (count < 3)
        return;
    for (s64 i = 1; i != count - 1; i++) {
        NavPoint& point = path->mPoints[i];
        if (!point.mIsLoose || point.mPortal < 0)
            continue;
        const NavPortal& portal = portals->mItems[(u32)point.mPortal];
        u64 next = i;
        do {
            if (++next >= (u64)(u32)count)
                return;
        } while (path->mPoints[next].mIsLoose);
        AudioVec3 before = path->mPoints[i - 1].GetWorldPosInline();
        AudioVec3 after = path->mPoints[(u32)next].GetWorldPosInline();
        AudioVec3 pos = FindCrossing(portal, before, after);
        if (NavMesh* mesh = point.FindMesh())
            point.mPos = mesh->mFrame.ToLocal(pos.x, pos.y, pos.z);
        point.mIsLoose = false;
    }
}

// Moves the dirty inner points of a path onto their linked segments: in the xz plane the line from
// the point before to the next clean point after is cut with the segment (clamped to its ends; the
// middle of the segment when the two run parallel, its start when it is too short), y is taken
// along the segment, and the result is stored back in the point's local frame. Names are guesses.
#include "ctor/Path2BFE58.h"
#include "util/Product.h"

struct PathPoint5193B0 {
    ItemList2BFE58* mList;  // 0x00
    u32 mId;                // 0x08
    Vec3f mLocal;           // 0x0C
    u8 _18[0x20];
    s32 mSegment;           // 0x38, < 0: none
    u8 _3C[0x14];
    u8 mDirty;              // 0x50
    u8 _51[7];

    [[gnu::always_inline]] Item2BFE58* Frame() const {
        u32 id = mId;
        if (id != 0xFFFFFFFF) {
            ItemList2BFE58* list = mList;
            Item2BFE58** it = list->mItems;
            Item2BFE58** end = it + list->mCount;
            for (; it != end; ++it) {
                if ((*it)->mId == id)
                    return *it;
            }
        }
        return nullptr;
    }
    [[gnu::always_inline]] Vec3f WorldPoint() const {
        Item2BFE58* found = Frame();
        Vec3f r;
        if (found)
            r = MulPoint2BFE58(found->mFrame, mLocal);
        else
            r = mLocal;
        return r;
    }
    // the out-of-line copy (LocalPoint2BAD3C::WorldPoint)
    Vec3f WorldPointCall() const __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");  // 0x71002BAD3C
};
static_assert(sizeof(PathPoint5193B0) == 0x58, "point");

struct Segment5193B0 {
    PathPoint5193B0 mStart;  // 0x00
    PathPoint5193B0 mEnd;    // 0x58
    u8 _B0[8];
};

struct SegmentSet5193B0 {
    u8 _0[8];
    Segment5193B0 mSegments[1];  // 0x08
};

struct Path5193B0 {
    s32 mCount;                  // 0x00
    PathPoint5193B0 mPoints[1];  // 0x08
};

void SnapPathToSegments5193B0(SegmentSet5193B0* self, Path5193B0* path);  // 0x71005193B0

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28
extern const f32 kMinFrameTime;    // 0x71013BEEAC, 1e-5
extern const float32x2_t kRsqrtMin;  // 0x71013BF2E0, {1e-35, 0}

static inline f32 Length5193B0(f32 x) {
    if (x > 0.0f) {
        float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
        v = vmax_f32(v, kRsqrtMin);
        float32x2_t e = vrsqrte_f32(v);
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        return x * vget_lane_f32(e, 0);
    }
    return 0.0f;
}

static inline bool IsFinite5193B0(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// M: 0x8AC vs 0x87C bytes; equiv REAL-EQUAL (tools/synth/SnapPathToSegments5193B0.py), other schedule
// 0x71005193B0
void SnapPathToSegments5193B0(SegmentSet5193B0* self, Path5193B0* path) {
    s32 count = path->mCount;
    if (count < 3)
        return;
    for (s64 i = 1; i != count - 1; i++) {
        PathPoint5193B0& point = path->mPoints[i];
        if (!point.mDirty)
            continue;
        s32 link = point.mSegment;
        if (link < 0)
            continue;
        const Segment5193B0& seg = self->mSegments[(u32)link];
        u64 next = i;
        do {
            if (++next >= (u64)(u32)count)
                return;
        } while (path->mPoints[next].mDirty);
        Vec3f a = path->mPoints[i - 1].WorldPoint();
        Vec3f b = path->mPoints[(u32)next].WorldPoint();
        Vec3f c = seg.mStart.WorldPoint();
        Vec3f d = seg.mEnd.WorldPoint();
        f32 sx = d.x - c.x, sz = d.z - c.z;
        Vec3f p;
        if (!IsFinite5193B0(sx) || !IsFinite5193B0(sz) || sx * sx + sz * sz < kSegmentEpsilon) {
            p = seg.mStart.WorldPointCall();
        } else {
            f32 lx = b.x - a.x, lz = b.z - a.z;
            f32 cr = sz * lx - sx * lz;
            if (__builtin_fabsf(cr) < kMinFrameTime) {
                Vec3f p0 = seg.mStart.WorldPointCall();
                Vec3f p1 = seg.mEnd.WorldPointCall();
                f32 prod1 = (p0.y + p1.y) * 0.5f;
                f32 prod2 = (p0.z + p1.z) * 0.5f;
                p = {(p0.x + p1.x) * 0.5f, prod1, prod2};
            } else {
                f32 t = -((sz * a.x - a.z * sx) - (c.x * sz - c.z * sx)) / cr;
                f32 ix = a.x + Product(lx, t);
                f32 iz = a.z + Product(lz, t);
                f32 cx = ix - c.x, cz = iz - c.z;
                if (cx * sx + cz * sz <= 0.0f) {
                    p = seg.mStart.WorldPoint();
                } else if ((ix - d.x) * sx + (iz - d.z) * sz >= 0.0f) {
                    p = seg.mEnd.WorldPoint();
                } else {
                    f32 f = Length5193B0(cz * cz + cx * cx) / Length5193B0(sz * sz + sx * sx);
                    f = 0.0f - f >= 0.0f ? 0.0f : f;
                    f = f + -1.0f >= 0.0f ? 1.0f : f;
                    f32 y0 = seg.mStart.WorldPoint().y;
                    f32 y1 = seg.mEnd.WorldPoint().y;
                    p = {ix, y0 + (y1 - y0) * f, iz};
                }
            }
        }
        if (Item2BFE58* frame = point.Frame()) {
            const Mtx34& m = frame->mFrame;
            f32 dx = p.x - m.m[0][3], dy = p.y - m.m[1][3], dz = p.z - m.m[2][3];
            point.mLocal.z = m.m[2][2] * dz + (m.m[0][2] * dx + dy * m.m[1][2]);
            point.mLocal.x = m.m[2][0] * dz + (m.m[0][0] * dx + dy * m.m[1][0]);
            point.mLocal.y = m.m[2][1] * dz + (m.m[0][1] * dx + dy * m.m[1][1]);
        }
        point.mDirty = 0;
    }
}

// Whether a mover's path is free. The path is cut into 6 straight pieces, each of which is tested against the bodies
// around the path in both directions. A piece is blocked when something is hit and the two hit points are closely
// together (a thin wall) or more than 0.3 apart. Then `result` tells by the surface what is in the way: bit 0 one that
// can be walked on at any slope, bit 1 one that never can, bit 2 one in the blocking layers. Names are guesses.
// Status M: equiv REAL-EQUAL (99 %, MP4_EQUIV_INTRET=1: the callers read only w0) with
// tools/synth/PathRays136E178.py; 6 of 6 break tests caught.
#include <arm_neon.h>

#include "physics/Raycast.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);  // a real call, as in the original (no_builtin)

using Vec3 = AudioVec3;

struct Box {
    f32 mMin[3];
    f32 mMax[3];
};

template <class T>
struct List {
    s32 mCount;
    union {
        T mData[6];  // filled one after the other, not constructed
    };

    List() {}
};

// the locals, in the original's frame order
struct Frame {
    Segment back;
    union {
        SegmentHit hit;
    };
    Segment fwd;
    BodyCandidates candidates;
    Box box;
    u8 _pad[8];
    List<Vec3> backPoints;
    List<Vec3> fwdPoints;
    List<SegmentHit> backHits;
    List<SegmentHit> fwdHits;

    [[gnu::always_inline]] Frame() {}
};

struct PathChecker {
    u8 _000[0x20];
    u64 mBodyGroups;  // 0x020
    u8 _028[8];
    const SurfaceFilter* mFilter;  // 0x030
    u8 _038[0x60 - 0x38];
    u8 mPath[0xA8];  // 0x060
    f32 mLength;      // 0x108
};

extern const float32x4_t kBoxMin __asm__("g_71013BE160");   // 0x71013BE160, a large positive box start
extern const float32x4_t kBoxMax __asm__("g_71013BE2E0");   // 0x71013BE2E0
extern const float32x2_t kLenEps __asm__("g_71013BF2E0");   // 0x71013BF2E0
extern const f32 kMinLen __asm__("g_71013BEC88");           // 0x71013BEC88 (0.1)
extern const f32 kTiny __asm__("g_71013BE960");             // 0x71013BE960
extern const f32 kMaxGap __asm__("g_71013BECC4");           // 0x71013BECC4 (0.3)
extern const u32 gBlockingLayers __asm__("g_7101827650");  // 0x7101827650, bits of phys::Surface::mLayers

Vec3 PathPoint(void* path, f32 distance) __asm__("Fn_710009BEF8");
bool CheckPathFree(PathChecker* self, void* world, u32* result) __asm__("fn_710136E178");

static inline void Extend(Box* box, Vec3 p) {
    float32x4_t v = {p.x, p.y, p.z, 0.0f};
    float32x4_t lo = {box->mMin[0], box->mMin[1], box->mMin[2], 0.0f};
    float32x4_t hi = {box->mMax[0], box->mMax[1], box->mMax[2], 0.0f};
    lo = vminq_f32(lo, v);
    hi = vmaxq_f32(hi, v);
    box->mMin[0] = lo[0];
    box->mMin[1] = lo[1];
    box->mMin[2] = lo[2];
    box->mMax[0] = hi[0];
    box->mMax[1] = hi[1];
    box->mMax[2] = hi[2];
}

static inline bool Finite(f32 v) { return (~__builtin_bit_cast(u32, v) & 0x7F800000) != 0; }

static inline f32 SafeLength(f32 l2) {
    float32x2_t q = {l2, 1.0f};
    q = vmax_f32(q, kLenEps);
    float32x2_t r = vrsqrte_f32(q);
    r = r * vrsqrts_f32(q, r * r);
    r = r * vrsqrts_f32(q, r * r);
    return l2 * r[0];
}

static inline Vec3 Direction(f32 x, f32 y, f32 z) {
    if (!Finite(x) || !Finite(y) || !Finite(z))
        return Vec3{0.0f, 0.0f, 0.0f};
    if (x * x + y * y + z * z < kTiny)
        return Vec3{0.0f, 0.0f, 0.0f};
    float32x2_t xy = {x, y};
    float32x2_t z0 = {z, 0.0f};
    float32x2_t sq = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
    float32x2_t l2 = vpadd_f32(sq, sq);
    float32x2_t r = vrsqrte_f32(l2);
    r = r * vrsqrts_f32(l2, r * r);
    r = r * vrsqrts_f32(l2, r * r);
    float32x4_t v = {x, y, z, 0.0f};
    float32x4_t n = vmulxq_lane_f32(v, r, 0);
    return Vec3{n[0], n[1], n[2]};
}

static inline void Cast(PathChecker* self, void* world, Frame& f, Segment& segment, Vec3 from, Vec3 n, f32 len) {
    // products and sums apart (no fused multiply-add), as in the original
    f32 sx = n.x * len, sy = n.y * len, sz = n.z * len;
    f32 ex = from.x + sx, ey = from.y + sy, ez = from.z + sz;
    segment.mStart = from;
    segment.mEnd = Vec3{ex, ey, ez};
    segment.mDelta = Vec3{ex - from.x, ey - from.y, ez - from.z};
    segment.mDir = n;
    segment.mLength = len;
    f.hit = SegmentHit{SegmentHit::Inline()};
    CastSegment(GetPhysics(world), &f.candidates, &segment, self->mFilter, 0, &f.hit);
}

static inline bool Apart(const Vec3& a, const Vec3& b, bool* stop) {
    f32 dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    if (__builtin_fabsf(dx * dx + dy * dy + dz * dz) < kMinLen) {
        *stop = true;
        return true;
    }
    f32 l2 = dy * dy + dx * dx + dz * dz;
    if (l2 <= 0.0f)
        return false;
    return SafeLength(l2) > kMaxGap;
}

// 0x710136E178
__attribute__((no_builtin("memcpy"))) bool CheckPathFree(PathChecker* self, void* world, u32* result) {
    Frame f;
    void* path = self->mPath;
    f.fwdHits.mCount = 0;
    f.backHits.mCount = 0;
    f.fwdPoints.mCount = 0;
    f32 step = self->mLength / 6.0f;
    f.backPoints.mCount = 0;
    f.box.mMin[0] = kBoxMin[0];
    f.box.mMin[1] = kBoxMin[1];
    f.box.mMin[2] = kBoxMin[2];
    f.box.mMax[0] = kBoxMax[0];
    f.box.mMax[1] = kBoxMax[1];
    f.box.mMax[2] = kBoxMax[2];
    for (s32 k = 0; k < 6; k++) {
        Vec3 a = PathPoint(path, step * (f32)k);
        Vec3 b = PathPoint(path, step * (f32)(k + 1));
        Extend(&f.box, a);
        Extend(&f.box, b);
    }
    f.candidates.mCount = 0;
    phys::World* physics = GetPhysics(world);
    u32 ignored = phys::kNoHandle;
    FindBodiesInBox(GetBodyGrid(physics), &f.box, &ignored, self->mBodyGroups, &f.candidates);
    for (s64 k = 0;; k++) {
        Vec3 p0 = PathPoint(path, step * (f32)(s32)k);
        Vec3 p1 = PathPoint(path, step * (f32)(s32)(k + 1));
        f32 dx = p1.x - p0.x, dy = p1.y - p0.y, dz = p1.z - p0.z;
        f32 l2 = dy * dy + dx * dx + dz * dz;  // (dx² + dy²) + dz², as fused in the original
        f32 len;
        if (l2 > 0.0f && (len = SafeLength(l2)) > kMinLen) {
            Vec3 n = Direction(dx, dy, dz);
            Cast(self, world, f, f.fwd, p0, n, len);
            memcpy(&f.fwdHits.mData[f.fwdHits.mCount], &f.hit, sizeof(f.hit));
            f32 t = f.hit.mDistance;
            f32 fx = t * f.fwd.mDir.x, fy = t * f.fwd.mDir.y, fz = t * f.fwd.mDir.z;
            f.fwdPoints.mData[f.fwdPoints.mCount] =
                Vec3{fx + f.fwd.mStart.x, fy + f.fwd.mStart.y, fz + f.fwd.mStart.z};
            f.fwdHits.mCount++;
            f.fwdPoints.mCount++;
            Vec3 nb = Direction(-dx, -dy, -dz);
            Cast(self, world, f, f.back, p1, nb, len);
            memcpy(&f.backHits.mData[f.backHits.mCount], &f.hit, sizeof(f.hit));
            t = f.hit.mDistance;
            f.backHits.mCount++;
            f32 bx = t * f.back.mDir.x, by = t * f.back.mDir.y, bz = t * f.back.mDir.z;
            f.backPoints.mData[f.backPoints.mCount] =
                Vec3{bx + f.back.mStart.x, by + f.back.mStart.y, bz + f.back.mStart.z};
        } else {
            f.fwdHits.mData[f.fwdHits.mCount] = SegmentHit{SegmentHit::Inline()};
            f.backHits.mData[f.backHits.mCount] = SegmentHit{SegmentHit::Inline()};
            f.fwdHits.mCount++;
            f.backHits.mCount++;
            f.fwdPoints.mData[f.fwdPoints.mCount++] = Vec3{0.0f, 0.0f, 0.0f};
            f.backPoints.mData[f.backPoints.mCount] = Vec3{0.0f, 0.0f, 0.0f};
        }
        f.backPoints.mCount++;
        bool stop = false;
        if (f.fwdHits.mData[k].mState != 0 && Apart(f.fwdPoints.mData[k], f.backPoints.mData[k], &stop))
            break;
        if (k > 4)
            break;
    }
    s32 n = f.fwdHits.mCount;
    for (s32 i = 0; i < n; i++) {
        SegmentHit* h = &f.fwdHits.mData[i];
        if (h->mState == 0)
            continue;
        bool stop = false;
        if (!Apart(f.fwdPoints.mData[i], f.backPoints.mData[i], &stop))
            continue;
        u32 type = h->mSurface.mType;
        *result = 0;
        u32 layers = h->mSurface.mLayers;
        *result = phys::gSurfaceWalkable.mType == type;
        if (phys::gSurfaceNotWalkableA.mType == type)
            *result |= 2;
        if (layers & gBlockingLayers)
            *result |= 4;
        return false;
    }
    return true;
}

// Checks a mover's path for obstacles: the path (length at +0x108) is sampled at 7 points, their bounding box
// gathers collision candidates (Fn_71001E1E60 on the scene grid, mask +0x20); each of the 6 segments is cast
// forward and backward against them (Fn_7100122EA0, filter +0x30), giving per segment a hit record and the
// hit point both ways (a segment too short gets empty records). Casting stops after the 5th segment, or when
// a hit's forward and backward points meet (closer than 0.1) or lie more than 0.3 apart. Then the first hit
// whose two points meet or lie that far apart decides: *result gets bit 0 / bit 1 for its two material ids,
// bit 2 for its flags, and the path is blocked (false); without one the path is free (true). Names are guesses.
// Status M: equiv REAL-EQUAL (99 %, MP4_EQUIV_INTRET=1: the callers read only w0) with
// tools/synth/PathRays136E178.py; 6 of 6 break tests caught.
#include <arm_neon.h>

#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);  // a real call, as in the original (no_builtin)

struct Vec3_136E178 {
    f32 x, y, z;
};

struct Ray136E178 {
    Vec3_136E178 start;  // 0x00
    Vec3_136E178 end;    // 0x0C
    Vec3_136E178 delta;  // 0x18
    Vec3_136E178 dir;    // 0x24
    f32 length;          // 0x30
};

struct [[gnu::packed, gnu::aligned(4)]] Hit136E178 {
    u32 mKind;            // 0x00
    u32 mPart;            // 0x04
    u32 mIndex;           // 0x08
    f32 mT;               // 0x0C
    Vec3_136E178 mNormal; // 0x10
    u32 mMaterial;        // 0x1C
    u32 mFar[2];          // 0x20
    u32 mFlags;           // 0x28
    u32 mObjectHi;        // 0x2C
};
static_assert(sizeof(Hit136E178) == 0x30);

struct Candidates136E178 {
    u32 mCount;
    u8 mData[0x200];
};

struct Box136E178 {
    f32 mMin[3];
    f32 mMax[3];
};

template <class T>
struct Recs136E178 {
    s32 mCount;
    T mData[6];
};

// the locals, in the original's frame order
struct Frame136E178 {
    Ray136E178 back;
    Hit136E178 hit;
    Ray136E178 fwd;
    Candidates136E178 cand;
    Box136E178 box;
    u8 _pad[8];
    Recs136E178<Vec3_136E178> backPoints;
    Recs136E178<Vec3_136E178> fwdPoints;
    Recs136E178<Hit136E178> backHits;
    Recs136E178<Hit136E178> fwdHits;
};

struct Scene136E178 {
    u8 _00[0x1E190];
    u8 mGrid[1];  // 0x1E190
};

struct World136E178 {
    u8 _000000[0x6F02B8];
    Scene136E178* mScene;  // 0x6F02B8
};

struct Self136E178 {
    u8 _000[0x20];
    u64 mMask;       // 0x020
    u8 _028[8];
    void* mFilter;   // 0x030
    u8 _038[0x60 - 0x38];
    u8 mMover[0xA8]; // 0x060
    f32 mLength;     // 0x108
};

extern const float32x4_t kBoxMin136E178 __asm__("g_71013BE160");  // 0x71013BE160, a large positive box start
extern const float32x4_t kBoxMax136E178 __asm__("g_71013BE2E0");  // 0x71013BE2E0
extern const float32x2_t kLenEps136E178 __asm__("g_71013BF2E0");  // 0x71013BF2E0
extern const f32 kMinLen136E178 __asm__("g_71013BEC88");          // 0x71013BEC88 (0.1)
extern const f32 kTiny136E178 __asm__("g_71013BE960");            // 0x71013BE960
extern const f32 kMaxGap136E178 __asm__("g_71013BECC4");          // 0x71013BECC4 (0.3)
extern const Vec3_136E178 kNormal136E178 __asm__("g_71013BFA88"); // 0x71013BFA88
extern const u32 kFar136E178 __asm__("g_71013CB294");             // 0x71013CB294
extern const u32 gMaterialA136E178 __asm__("g_71019C343C");       // 0x71019C343C
extern const u32 gMaterialB136E178 __asm__("g_71019C3464");       // 0x71019C3464
extern const u32 gBlockFlags136E178 __asm__("g_7101827650");      // 0x7101827650

Vec3_136E178 PathPoint136E178(void* mover, f32 t) __asm__("Fn_710009BEF8");
void Gather136E178(void* grid, const Box136E178* box, u32* last, u64 mask, Candidates136E178* out)
    __asm__("Fn_71001E1E60");
u32 TestRay136E178(Scene136E178* scene, Candidates136E178* cand, const Ray136E178* ray, void* filter, u32 one,
                   Hit136E178* hit) __asm__("Fn_7100122EA0");
void EnsureScene136E178(World136E178* world) __asm__("Fn_710017316C");

bool PathRays136E178(Self136E178* self, World136E178* world, u32* result) __asm__("fn_710136E178");

static inline void Extend136E178(Box136E178* box, Vec3_136E178 p) {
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

static inline bool Finite136E178(f32 v) {
    return (~__builtin_bit_cast(u32, v) & 0x7F800000) != 0;
}

static inline f32 SafeLength136E178(f32 l2) {
    float32x2_t q = {l2, 1.0f};
    q = vmax_f32(q, kLenEps136E178);
    float32x2_t r = vrsqrte_f32(q);
    r = r * vrsqrts_f32(q, r * r);
    r = r * vrsqrts_f32(q, r * r);
    return l2 * r[0];
}

static inline Vec3_136E178 Direction136E178(f32 x, f32 y, f32 z) {
    if (!Finite136E178(x) || !Finite136E178(y) || !Finite136E178(z))
        return Vec3_136E178{0.0f, 0.0f, 0.0f};
    if (x * x + y * y + z * z < kTiny136E178)
        return Vec3_136E178{0.0f, 0.0f, 0.0f};
    float32x2_t xy = {x, y};
    float32x2_t z0 = {z, 0.0f};
    float32x2_t sq = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
    float32x2_t l2 = vpadd_f32(sq, sq);
    float32x2_t r = vrsqrte_f32(l2);
    r = r * vrsqrts_f32(l2, r * r);
    r = r * vrsqrts_f32(l2, r * r);
    float32x4_t v = {x, y, z, 0.0f};
    float32x4_t n = vmulxq_lane_f32(v, r, 0);
    return Vec3_136E178{n[0], n[1], n[2]};
}

static inline void EmptyHit136E178(Hit136E178* h) {
    h->mKind = 0;
    h->mPart = 0xFFFFFFFF;
    h->mIndex = 0xFFFFFFFF;
    h->mT = 0.0f;
    h->mNormal = kNormal136E178;
    h->mMaterial = kFar136E178;
    h->mFar[0] = kFar136E178;
    h->mFar[1] = kFar136E178;
    h->mFlags = 0;
    h->mObjectHi = 0;
}

static inline Scene136E178* SceneOf136E178(World136E178* world) {
    Scene136E178* scene = world->mScene;
    if (!scene) {
        EnsureScene136E178(world);
        scene = world->mScene;
    }
    return scene;
}

static inline void Cast136E178(Self136E178* self, World136E178* world, Frame136E178& f, Ray136E178& ray,
                               Vec3_136E178 from, Vec3_136E178 n, f32 len) {
    // products and sums apart (no fused multiply-add), as in the original
    f32 sx = n.x * len, sy = n.y * len, sz = n.z * len;
    f32 ex = from.x + sx, ey = from.y + sy, ez = from.z + sz;
    ray.start = from;
    ray.end = Vec3_136E178{ex, ey, ez};
    ray.delta = Vec3_136E178{ex - from.x, ey - from.y, ez - from.z};
    ray.dir = n;
    ray.length = len;
    EmptyHit136E178(&f.hit);
    TestRay136E178(SceneOf136E178(world), &f.cand, &ray, self->mFilter, 0, &f.hit);
}

static inline bool Apart136E178(const Vec3_136E178& a, const Vec3_136E178& b, bool* stop) {
    f32 dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    if (__builtin_fabsf(dx * dx + dy * dy + dz * dz) < kMinLen136E178) {
        *stop = true;
        return true;
    }
    f32 l2 = dy * dy + dx * dx + dz * dz;
    if (l2 <= 0.0f)
        return false;
    return SafeLength136E178(l2) > kMaxGap136E178;
}

// 0x710136E178
__attribute__((no_builtin("memcpy"))) bool PathRays136E178(Self136E178* self, World136E178* world, u32* result) {
    Frame136E178 f;
    void* mover = self->mMover;
    f.fwdHits.mCount = 0;
    f.backHits.mCount = 0;
    f.fwdPoints.mCount = 0;
    f32 step = self->mLength / 6.0f;
    f.backPoints.mCount = 0;
    f.box.mMin[0] = kBoxMin136E178[0];
    f.box.mMin[1] = kBoxMin136E178[1];
    f.box.mMin[2] = kBoxMin136E178[2];
    f.box.mMax[0] = kBoxMax136E178[0];
    f.box.mMax[1] = kBoxMax136E178[1];
    f.box.mMax[2] = kBoxMax136E178[2];
    for (s32 k = 0; k < 6; k++) {
        Vec3_136E178 a = PathPoint136E178(mover, step * (f32)k);
        Vec3_136E178 b = PathPoint136E178(mover, step * (f32)(k + 1));
        Extend136E178(&f.box, a);
        Extend136E178(&f.box, b);
    }
    f.cand.mCount = 0;
    Scene136E178* scene = SceneOf136E178(world);
    u32 last = 0xFFFFFFFF;
    Gather136E178(scene->mGrid, &f.box, &last, self->mMask, &f.cand);
    for (s64 k = 0;; k++) {
        Vec3_136E178 p0 = PathPoint136E178(mover, step * (f32)(s32)k);
        Vec3_136E178 p1 = PathPoint136E178(mover, step * (f32)(s32)(k + 1));
        f32 dx = p1.x - p0.x, dy = p1.y - p0.y, dz = p1.z - p0.z;
        f32 l2 = dy * dy + dx * dx + dz * dz;  // (dx² + dy²) + dz², as fused in the original
        f32 len;
        if (l2 > 0.0f && (len = SafeLength136E178(l2)) > kMinLen136E178) {
            Vec3_136E178 n = Direction136E178(dx, dy, dz);
            Cast136E178(self, world, f, f.fwd, p0, n, len);
            memcpy(&f.fwdHits.mData[f.fwdHits.mCount], &f.hit, sizeof(f.hit));
            f32 t = f.hit.mT;
            f32 fx = t * f.fwd.dir.x, fy = t * f.fwd.dir.y, fz = t * f.fwd.dir.z;
            f.fwdPoints.mData[f.fwdPoints.mCount] =
                Vec3_136E178{fx + f.fwd.start.x, fy + f.fwd.start.y, fz + f.fwd.start.z};
            f.fwdHits.mCount++;
            f.fwdPoints.mCount++;
            Vec3_136E178 nb = Direction136E178(-dx, -dy, -dz);
            Cast136E178(self, world, f, f.back, p1, nb, len);
            memcpy(&f.backHits.mData[f.backHits.mCount], &f.hit, sizeof(f.hit));
            t = f.hit.mT;
            f.backHits.mCount++;
            f32 bx = t * f.back.dir.x, by = t * f.back.dir.y, bz = t * f.back.dir.z;
            f.backPoints.mData[f.backPoints.mCount] =
                Vec3_136E178{bx + f.back.start.x, by + f.back.start.y, bz + f.back.start.z};
        } else {
            EmptyHit136E178(&f.fwdHits.mData[f.fwdHits.mCount]);
            EmptyHit136E178(&f.backHits.mData[f.backHits.mCount]);
            f.fwdHits.mCount++;
            f.backHits.mCount++;
            f.fwdPoints.mData[f.fwdPoints.mCount++] = Vec3_136E178{0.0f, 0.0f, 0.0f};
            f.backPoints.mData[f.backPoints.mCount] = Vec3_136E178{0.0f, 0.0f, 0.0f};
        }
        f.backPoints.mCount++;
        bool stop = false;
        if (f.fwdHits.mData[k].mKind != 0 && Apart136E178(f.fwdPoints.mData[k], f.backPoints.mData[k], &stop))
            break;
        if (k > 4)
            break;
    }
    s32 n = f.fwdHits.mCount;
    for (s32 i = 0; i < n; i++) {
        Hit136E178* h = &f.fwdHits.mData[i];
        if (h->mKind == 0)
            continue;
        bool stop = false;
        if (!Apart136E178(f.fwdPoints.mData[i], f.backPoints.mData[i], &stop))
            continue;
        u32 material = h->mMaterial;
        *result = 0;
        u32 flags = h->mFlags;
        *result = gMaterialA136E178 == material;
        if (gMaterialB136E178 == material)
            *result |= 2;
        if (flags & gBlockFlags136E178)
            *result |= 4;
        return false;
    }
    return true;
}

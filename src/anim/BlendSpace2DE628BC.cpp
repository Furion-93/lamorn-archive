// Point lookup in a 2D blend space: the point is normalized into [0, 1]^2, a small BSP tree of
// directed lines finds its triangle, and the barycentric weights (edge cross products times the
// stored inverse areas) pick the result: all three corners, an edge (the two corners with a weight
// at or above 2^-16, weighted by the distance to the other one) or a single corner. With mapping on,
// the corners are also written as mapped ids with the weights of equal ids added. Returns false when
// a weight is not finite. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct BlendSpace2DE628BC {
    u8 mUnk0[8];
    const u8* mMap;    // 0x08, mapped ids at +4
    f32 mMin[2];       // 0x10
    f32 mScale[2];     // 0x18
    u16 mPointsOffset; // 0x20, f32 pairs
    u16 mAreasOffset;  // 0x22, inverse triangle areas
    u8 mUnk24[4];
    u8 mNodes[1];      // 0x28, 4 bytes each
};

struct BlendWeightsE628BC {
    u8 mCount;    // 0x00
    u8 mIds[3];   // 0x01
    f32 mW[3];    // 0x04
};

struct BlendResultE628BC {
    BlendWeightsE628BC mDirect;  // 0x00
    BlendWeightsE628BC mMapped;  // 0x10
    u8 mUnk20[0xC];
    u32 mMapIds;                 // 0x2C
};

static inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    x = x - 1.0f >= 0.0f ? 1.0f : x;
    return x;
}

static inline u32 SignBit(f32 x) {
    return __builtin_bit_cast(u32, x) >> 31;
}

bool LookupE628BC(const BlendSpace2DE628BC* self, BlendResultE628BC* out, const f32* p);  // 0x7100E628BC

static inline bool Corner(const BlendSpace2DE628BC* self, BlendResultE628BC* out, u8 id) {
    out->mDirect.mIds[0] = id;
    out->mDirect.mCount = 1;
    out->mDirect.mW[0] = 1.0f;
    out->mMapped = out->mDirect;
    if (out->mMapIds) {
        u8 m = self->mMap[4 + id];
        out->mMapped.mW[0] = 1.0f;
        out->mMapped.mCount = 1;
        out->mMapped.mIds[0] = m;
    }
    return true;
}

// M: 0x4E0 vs 0x48C bytes; equiv REAL-EQUAL (tools/synth/LookupE628BC.py), other schedule
// 0x7100E628BC
bool LookupE628BC(const BlendSpace2DE628BC* self, BlendResultE628BC* out, const f32* p) {
    f32 u = Clamp01((p[0] - self->mMin[0]) * self->mScale[0]);
    f32 v = Clamp01((p[1] - self->mMin[1]) * self->mScale[1]);
    const u8* base = (const u8*)self;
    const f32* pts = (const f32*)(base + self->mPointsOffset);
    const u8* nodes = self->mNodes;
    const u8* n = nodes;
    s8 child;
    for (;;) {
        const f32* a = &pts[n[0] * 2];
        const f32* d = &pts[n[1] * 2];
        f32 c = d[0] * (v - a[1]) - d[1] * (u - a[0]);
        child = (s8)n[2 + SignBit(c)];
        n = nodes + (child & 0x7F) * 4;
        if (child < 0)
            break;
    }
    u8 i0 = n[0], i1 = n[1], i2 = n[2];
    f32 area = ((const f32*)(base + self->mAreasOffset))[n[3]];
    const f32* p0 = &pts[i0 * 2];
    const f32* p1 = &pts[i1 * 2];
    const f32* p2 = &pts[i2 * 2];
    f32 w0 = area * ((p2[0] - p1[0]) * (v - p1[1]) - (u - p1[0]) * (p2[1] - p1[1]));
    if (!IsFinite(w0))
        return false;
    f32 w1 = area * ((p0[0] - p2[0]) * (v - p2[1]) - (u - p2[0]) * (p0[1] - p2[1]));
    if (!IsFinite(w1))
        return false;
    f32 w2 = area * ((p1[0] - p0[0]) * (v - p0[1]) - (u - p0[0]) * (p1[1] - p0[1]));
    if (!IsFinite(w2))
        return false;
    const f32 eps = 1.0f / 65536.0f;
    u32 n0 = SignBit(w0 - eps), n1 = SignBit(w1 - eps), n2 = SignBit(w2 - eps);
    if (!(n0 | n1 | n2)) {
        out->mDirect.mIds[0] = i0;
        out->mDirect.mCount = 3;
        out->mDirect.mIds[1] = i1;
        out->mDirect.mIds[2] = i2;
        out->mDirect.mW[0] = w0;
        out->mDirect.mW[1] = w1;
        out->mDirect.mW[2] = w2;
        out->mMapped = out->mDirect;
        if (out->mMapIds) {
            const u8* map = self->mMap + 4;
            u8 m0 = map[i0], m1 = map[i1], m2 = map[i2];
            BlendWeightsE628BC& r = out->mMapped;
            r.mW[0] = w0;
            r.mW[1] = 0.0f;
            r.mW[2] = 0.0f;
            r.mIds[0] = m0;
            u32 e01 = (u32)(((1ull << m1) & (1ull << m0)) >> m0);
            u32 e02 = ((1u << m2) & (u32)(1ull << m0)) >> m2;
            u32 e12 = ((1u << m2) & (u32)(1ull << m1)) >> m1;
            u32 s1 = e01 ^ 1;
            r.mIds[s1] = m1;
            r.mW[s1] += w1;
            u32 k = (e02 << 2 | e12 << 1 | e01) << 1;
            u32 s2 = (0x16 >> k) & 3;
            r.mIds[s2] = m2;
            r.mCount = (0x422B >> k) & 3;
            r.mW[s2] += w2;
        }
        return true;
    }
    u8 ids[3];
    u32 k = 0;
    ids[k] = i0;
    k += n0 ^ 1;
    ids[k] = i1;
    k += n1 ^ 1;
    ids[k] = i2;
    k += n2 ^ 1;
    if (k <= 1)
        return Corner(self, out, ids[0]);
    u8 a = ids[0];
    const f32* pa = &pts[a * 2];
    f32 da = (u - pa[0]) * (u - pa[0]) + (v - pa[1]) * (v - pa[1]);
    if (da < 0x1p-32f)
        return Corner(self, out, a);
    u8 b = ids[1];
    const f32* pb = &pts[b * 2];
    f32 db = (u - pb[0]) * (u - pb[0]) + (v - pb[1]) * (v - pb[1]);
    if (db < 0x1p-32f)
        return Corner(self, out, b);
    out->mDirect.mCount = 2;
    f32 la = FastSqrt(da);
    f32 lb = FastSqrt(db);
    f32 t = lb / (la + lb);
    out->mDirect.mIds[0] = a;
    out->mDirect.mIds[1] = b;
    out->mDirect.mW[0] = t;
    out->mDirect.mW[1] = 1.0f - t;
    out->mMapped = out->mDirect;
    if (out->mMapIds) {
        const u8* map = self->mMap + 4;
        u8 ma = map[a], mb = map[b];
        BlendWeightsE628BC& r = out->mMapped;
        r.mW[0] = t;
        r.mW[1] = 0.0f;
        r.mIds[0] = ma;
        u64 s = (((1ull << mb) & (1ull << ma)) >> ma) ^ 1;
        r.mIds[s] = mb;
        r.mCount = s + 1;
        r.mW[s] += 1.0f - t;
    }
    return true;
}

// One step of a closest-feature search on a triangle simplex (points 0-2 of the first array, the query
// point after the three arrays): finds the Voronoi region of the triangle the query point lies in,
// drops the vertex that is not needed (from all three arrays) and writes the next search direction.
// Returns 1 when the point lies on the simplex. The edge cases go on with the segment step
// (Init74CC0), the one for edge 0-2 inline. Names are guesses.
#include "audio/AudioVec.h"
#include "unk/TripleEntryArrays.h"

extern const f32 kTouchEpsilon771A0 __asm__("g_71013BE654");  // 0x71013BE654
extern const f32 kMinFrameTime;                               // 0x71013BEEAC, 1e-5
extern const f32 kCrossEpsilon771A0 __asm__("g_71013BEE0C");  // 0x71013BEE0C

struct Simplex771A0 {
    TripleEntryArrays mArrays;  // 0x00
    AudioVec3 mPoint;           // 0xCC
};
static_assert(__builtin_offsetof(Simplex771A0, mPoint) == 0xCC);

struct Obj74CC0;
u32 SegmentStep74CC0(Simplex771A0* self, AudioVec3* dir) __asm__("_Z9Init74CC0P8Obj74CC0Ph");  // 0x7100074CC0

static inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline AudioVec3 Point(const TripleEntryArrays& t, s32 i) {
    Entry16 v = t.mA.mItems[i];
    return {v.x, v.y, v.z};
}
static inline void RemoveAll(TripleEntryArrays& t, s64 index) {
    t.mA.RemoveSwap(index);
    t.mB.RemoveSwap(index);
    t.mC.RemoveSwap(index);
}

u32 TriangleStep771A0(Simplex771A0* self, AudioVec3* dir);  // 0x71000771A0

// M: 0x530 vs 0x508 bytes; equiv REAL-EQUAL (tools/synth/TriangleStep771A0.py), other schedule
// 0x71000771A0
u32 TriangleStep771A0(Simplex771A0* self, AudioVec3* dir) {
    TripleEntryArrays& t = self->mArrays;
    AudioVec3 a = Point(t, 0), b = Point(t, 1), c = Point(t, 2);
    AudioVec3 ab = Sub(b, a);
    AudioVec3 ca = Sub(a, c);
    // the second products are rounded once, unlike in Cross
    AudioVec3 n = {-(ca.z * ab.y) + ca.y * ab.z, -(ca.x * ab.z) + ca.z * ab.x, -(ca.y * ab.x) + ca.x * ab.y};
    if (IsFinite(n.x) && IsFinite(n.y) && IsFinite(n.z) && !(Dot(n, n) < kSegmentEpsilon)) {
        AudioVec3 p = self->mPoint;
        if (!(Dot(Cross(Sub(c, b), n), Sub(p, b)) > 0.0f)) {
            if (Dot(Cross(ca, n), Sub(p, c)) > 0.0f) {
                // edge 0-2: drop vertex 1, then the segment step on {0, 2}
                RemoveAll(t, 1);
                AudioVec3 b2 = Point(t, 1);
                AudioVec3 e = Sub(a, b2);
                AudioVec3 bp = Sub(p, b2);
                f32 d = Dot(e, bp);
                if (__builtin_fabsf(d) < kMinFrameTime) {
                    if (__builtin_fabsf(bp.x) < kTouchEpsilon771A0 && __builtin_fabsf(bp.y) < kTouchEpsilon771A0 &&
                        __builtin_fabsf(bp.z) < kTouchEpsilon771A0)
                        return 1;
                    RemoveAll(t, 0);
                    *dir = bp;
                    return 0;
                }
                if (d < 0.0f) {
                    RemoveAll(t, 0);
                    *dir = bp;
                    return 0;
                }
                AudioVec3 ap = Sub(p, a);
                AudioVec3 be = {-e.x, -e.y, -e.z};
                if (Dot(be, ap) < 0.0f) {
                    RemoveAll(t, 1);
                    *dir = ap;
                    return 0;
                }
                if (!IsFinite(e.x) || !IsFinite(e.y) || !IsFinite(e.z) || Dot(e, e) < kSegmentEpsilon) {
                    t.RemoveSwap(0);
                    *dir = bp;
                    return 0;
                }
                AudioVec3 ne = Normalized(&e);
                AudioVec3 k = Cross(bp, ne);
                if (__builtin_fabsf(k.x) < kCrossEpsilon771A0 && __builtin_fabsf(k.y) < kCrossEpsilon771A0 &&
                    __builtin_fabsf(k.z) < kCrossEpsilon771A0)
                    return 1;
                *dir = Cross(e, k);
                return 0;
            }
            if (!(Dot(Cross(ab, n), Sub(p, a)) > 0.0f)) {
                AudioVec3 nn = Normalized(&n);
                f32 d = Dot(Sub(p, c), nn);
                if (__builtin_fabsf(d) < kTouchEpsilon771A0)
                    return 1;
                if (d > 0.0f)
                    *dir = n;
                else
                    *dir = {-n.x, -n.y, -n.z};
                return 0;
            }
            // edge 0-1: drop vertex 2
            RemoveAll(t, 2);
            return SegmentStep74CC0(self, dir);
        }
    }
    // degenerate, or edge 1-2: drop vertex 0
    RemoveAll(t, 0);
    return SegmentStep74CC0(self, dir);
}

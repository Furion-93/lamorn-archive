// Written by hand from the original. A triangle against a convex shape: a simplex search (Fn_71000720FC) tells whether they
// touch. Deep contacts give the normal and the two points by Fn_71001AD570, shallow ones by walking a portal (a triangle of
// support points) towards the origin. The contact goes to the list x5, its number widens the range x6. Names are guesses.
// Status M: equiv over tools/synth/Ctor1AB4B0.py REAL-EQUAL at 95 % / 94 % (original / compiled), 19 of 22
// executed (of 24) mutants caught. The others: a mask for the test of infinity and NaN (+0xAB4), one term of a middle
// point of which only the side counts (+0x3A8), and the number of corners after a step that the states do not show
// again (+0x14B0). The buffer of Fn_71001AD4AC is only written there, so it is not compared.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x71000720FC=2:0,0x7100074F60=4:0,0x7100096DF0=2:0,0x7100097324=2:0,0x71001AD2A0=2:0,0x71001AD360=1:0,0x71001AD370=1:0,0x71001AD394=1:0,0x71001AD420=1:0,0x71001AD4AC=2:0,0x71001AD570=4:0
//   MP4_EQUIV_POINTEE_AT=0x71000777BC=8,0x71001AD2A0=8,0x71001AD570=0x10,0x71001AD4AC=-1 tools/equiv.py 0x71001AB4B0
//   --real --no-step-in --max-insns 60000 --max-calls 800
#include "types.h"
#include "util/Product.h"
#include <arm_neon.h>

#define CONST_F32(a) (*(const f32*)G_##a)
#define CONST_F64(a) (*(const f64*)G_##a)
extern "C" {
extern u8 G_71013BE538[] __asm__("g_71013BE538");
extern u8 G_71013BE634[] __asm__("g_71013BE634");
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BEB38[] __asm__("g_71013BEB38");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
extern u8 G_71013BF300[] __asm__("g_71013BF300");
extern u8 G_71013BF3F0[] __asm__("g_71013BF3F0");
extern u8 G_71013BF4D8[] __asm__("g_71013BF4D8");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
}

namespace Hull1AB4B0 {

struct V3 {
    f32 x, y, z;
};
struct D3 {
    f64 x, y, z;
};

struct Shape {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual V3 Middle(const void* place);
    virtual V3 Support(const void* place, const V3* dir);
};

struct Triangle {
    V3 mV[3];
    u32 mId[5];  // 0x24
};

// what is tested, as the helper functions read it
struct Pair {
    const void* mPlace;
    Shape* mShape;
    const Triangle* mTri;
    V3 mAxis;  // 0x18
    u32 mPad24;
    V3 mDir;  // 0x28
};

struct Point16 {
    V3 v;
    u32 mPad;
};
struct Row16 {
    Point16 v[4];
    s32 n;
};
// the simplex: differences, points of the triangle, points of the shape
struct Simplex {
    Row16 mRow[3];
    u8 mRest[0x24];
};
static_assert(sizeof(Simplex) == 0xF0);

struct Row12 {
    s32 n;
    V3 v[4];
    void Drop(s32 i) {
        if (n == i) return;
        s32 last = n - 1;
        if (last != i) v[i] = v[last];
        n = last;
    }
};
struct Portal {
    V3 mAxis;
    V3 mIn;       // 0x0C: a point inside
    V3 mOrigin;   // 0x18
    f32 mDist;    // 0x24
    V3 mNormal;   // 0x28
    f32 mW[3];    // 0x34
    Row12 mDiff;  // 0x40
    Row12 mOnTri;
    Row12 mOnShape;
    void Drop(s32 i) {
        mDiff.Drop(i);
        mOnTri.Drop(i);
        mOnShape.Drop(i);
    }
};
static_assert(sizeof(Portal) == 0xDC);

struct ContactSide {
    u32 mSet;
    u16 mId, mIdOld;
    V3 mNormal;
    f32 mDepth, mDepthOld;
};
struct Contact {
    ContactSide mA;
    u32 mIds[7];  // 0x1C
    V3 mTriNormal;
    u8 mHasNormal;  // 0x44
    ContactSide mB;  // 0x48
    u64 mInfo[2] __attribute__((packed, aligned(4)));  // 0x64
    u32 mInfo2[3];
    u8 mPad80[0xC];
    u8 mFlag;  // 0x8C
    u8 mPad8D[0x700];
};

struct InfoA {
    u64 mUnk0;
    u32 mA, mB;
    u64 mC, mD;
    u32 mE;
};
struct InfoB {
    u64 mUnk0;
    u32 mA, mB;
    u32 mUnk10, mKindA, mKindB, mFlagsA, mFlagsB;
};

extern "C" {
u64 Fn_71000720FC(Simplex*, V3*) __asm__("Fn_71000720FC");
u32 Fn_7100096DF0(void*, const V3*) __asm__("Fn_7100096DF0");
s32 Fn_7100097324(void*, const Contact*) __asm__("Fn_7100097324");
V3 Fn_71001AD2A0(const Triangle* const*, const V3*) __asm__("Fn_71001AD2A0");
f32 Fn_71001AD360(const void*) __asm__("Fn_71001AD360");
V3 Fn_71001AD370(const void*) __asm__("Fn_71001AD370");
V3 Fn_71001AD394(const void*) __asm__("Fn_71001AD394");
V3 Fn_71001AD420(const void*) __asm__("Fn_71001AD420");
void Fn_71001AD4AC(void*, const Simplex*) __asm__("Fn_71001AD4AC");
void Fn_71001AD570(void*, const V3*, const Triangle* const*, const Pair*) __asm__("Fn_71001AD570");
void Fn_Init750C8(Portal*, const V3*, const Simplex*) __asm__("_Z9Init750C8P8Obj750C8PhS1_");
V3 Fn_7100074F60(const V3*, const V3*, const V3*, const V3*) __asm__("fn_7100074F60");
void* memset(void*, int, size_t);
}

[[gnu::always_inline]] inline f32 Fma(f32 a, f32 b, f32 c) { return __builtin_elementwise_fma(a, b, c); }
[[gnu::always_inline]] inline f64 Fma(f64 a, f64 b, f64 c) { return __builtin_elementwise_fma(a, b, c); }
[[gnu::always_inline]] inline V3 Sub(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
[[gnu::always_inline]] inline V3 Neg(V3 a) { return {-a.x, -a.y, -a.z}; }
[[gnu::always_inline]] inline f32 Dot(V3 a, V3 b) { return Fma(a.z, b.z, Fma(a.x, b.x, a.y * b.y)); }
template <class T>
[[gnu::always_inline]] inline T Cross(T a, T b) {
    return {Fma(a.y, b.z, -(a.z * b.y)), Fma(a.z, b.x, -(a.x * b.z)), Fma(a.x, b.y, -(a.y * b.x))};
}
[[gnu::always_inline]] inline bool Bad(f32 v) {
    return (__builtin_bit_cast(u32, v) & 0x7F800000u) == 0x7F800000u;
}
[[gnu::always_inline]] inline bool Bad(f64 v) {
    return (__builtin_bit_cast(u64, v) & 0x7FF0000000000000ull) == 0x7FF0000000000000ull;
}
[[gnu::always_inline]] inline bool Bad(V3 v) { return Bad(v.x) || Bad(v.y) || Bad(v.z); }

// the unit vector; *len gets the length
[[gnu::always_inline]] inline V3 Unit(V3 a, f32* len = nullptr) {
    float32x2_t xy = {a.x, a.y}, z = {a.z, 0.0f};
    float32x2_t l = vadd_f32(vmul_f32(z, z), vmul_f32(xy, xy));
    l = vpadd_f32(l, l);
    float32x2_t r = vrsqrte_f32(l);
    r = vmul_f32(r, vrsqrts_f32(l, vmul_f32(r, r)));
    r = vmul_f32(r, vrsqrts_f32(l, vmul_f32(r, r)));
    if (len) *len = vget_lane_f32(vmul_f32(l, r), 0);
    float32x4_t v = vmulxq_laneq_f32(vcombine_f32(xy, z), vcombine_f32(r, r), 0);
    return {v[0], v[1], v[2]};
}

[[gnu::always_inline]] inline void Push(Row16& r, V3 v) { r.v[r.n].v = v, r.n++; }
[[gnu::always_inline]] inline void Push(Row12& r, V3 v) { r.v[r.n] = v, r.n++; }

// the point of the triangle that lies farthest along n
[[gnu::always_inline]] inline V3 Farthest(const Triangle* t, V3 n) {
    V3 a = t->mV[0], b = t->mV[1], c = t->mV[2];
    f32 third = CONST_F32(71013BE6E8);
    V3 m = {(a.x + b.x + c.x) * third, (a.y + b.y + c.y) * third, (a.z + b.z + c.z) * third};
    f32 da = Dot(Sub(a, m), n), db = Dot(Sub(b, m), n), dc = Dot(Sub(c, m), n);
    if (!(db <= da)) da = db, a = b;
    return dc > da ? c : a;
}

// another point of both bodies along dir
[[gnu::always_inline]] inline void AddPoint(Portal& p, Pair& s, V3 dir) {
    V3 d = dir;
    V3 a = Fn_71001AD2A0(&s.mTri, &d);
    s.mDir = Neg(dir);
    V3 b = s.mShape->Support(s.mPlace, &s.mDir);
    Push(p.mDiff, Sub(a, Sub(b, p.mOrigin)));
    Push(p.mOnTri, a);
    Push(p.mOnShape, b);
}

[[gnu::always_inline]] inline V3 Mix(const Row12& r, const f32* w) {
    if (r.n == 1) return r.v[0];
    V3 a = r.v[0], b = r.v[1], c = r.n == 2 ? b : r.v[2];
    return {Product(w[0], a.x) + Product(w[1], b.x) + Product(w[2], c.x),
            Product(w[0], a.y) + Product(w[1], b.y) + Product(w[2], c.y),
            Product(w[0], a.z) + Product(w[1], b.z) + Product(w[2], c.z)};
}

// how far the origin lies behind the portal and where: false = the simplex must answer
[[gnu::always_inline]] inline bool Walk(Portal& p, Pair& s, V3* where, f32* dist) {
    const f32 small = CONST_F32(71013BE960);
    V3 e = Sub(p.mOrigin, p.mIn);
    if (Bad(e) || Dot(e, e) < small) return false;
    if (p.mDiff.n == 0) AddPoint(p, s, Unit(e));
    V3* v = p.mDiff.v;
    f32 near = CONST_F32(71013BEF94);
    if (p.mDiff.n >= 2 && __builtin_fabsf(v[0].x - v[1].x) < near && __builtin_fabsf(v[0].y - v[1].y) < near &&
        __builtin_fabsf(v[0].z - v[1].z) < near)
        p.Drop(1);
    if (p.mDiff.n == 1) {
        V3 n = Cross(e, Sub(v[0], p.mIn));
        if (Bad(n) || Dot(n, n) < small) return false;
        AddPoint(p, s, Unit(n));
    }

    const f32 flat = CONST_F32(71013BEEAC);
    V3 n = Cross(p.mAxis, Sub(v[0], v[1]));
    if (__builtin_fabsf(Dot(n, n)) < flat) {    // an edge along the axis: its nearer end
        p.mW[2] = 0.0f;
        V3 a = Sub(v[0], p.mOrigin), b = Sub(v[1], p.mOrigin);
        bool first = Dot(a, a) < Dot(b, b);
        n = Neg(first ? a : b);
        p.mW[0] = first ? 1.0f : 0.0f;
        p.mW[1] = first ? 0.0f : 1.0f;
        p.mNormal.x = n.x, p.mNormal.y = n.y;
        if (Bad(n) || Dot(n, n) < small) {
            p.mDist = 0.0f;
            p.mNormal = *(const V3*)G_71013BFA88;
            return false;
        }
        f32 w0 = p.mW[0], w1 = p.mW[1];
        p.mNormal = Unit(n, dist);
        *where = {w0, w1, 0.0f};
        return true;
    }

    n = Cross(Sub(v[0], p.mIn), Sub(v[1], p.mIn));
    if (Dot(n, e) < 0.0f) {
        n = Neg(n);
        Row12* rows[3] = {&p.mDiff, &p.mOnTri, &p.mOnShape};
        for (Row12* r : rows) {
            V3 t = r->v[0];
            r->v[0] = r->v[1];
            r->v[1] = t;
        }
    }
    // a portal that the way from the inner point to the origin goes through
    for (s32 i = 0;; i++) {
        if (Bad(n) || !(Dot(n, n) >= small) || i >= 4) return false;
        AddPoint(p, s, Unit(n));
        V3 a = Sub(v[0], p.mIn), b = Sub(v[1], p.mIn), c = Sub(v[2], p.mIn);
        n = Cross(c, a);
        if (Dot(n, e) < 0.0f) {
            p.Drop(1);
        } else {
            n = Cross(b, c);
            if (!(Dot(n, e) < 0.0f)) break;
            p.Drop(0);
        }
        n = Neg(n);
    }

    // the portal moves outwards
    for (s32 i = 0;; i--) {
        V3 a = v[0], b = v[1], c = v[2], o = p.mOrigin;
        n = Cross(Sub(b, a), Sub(c, a));
        f32 len = Dot(n, n);
        if (i == -30) {
            *dist = p.mDist;
            break;
        }
        if (len < CONST_F32(71013BEB38)) {
            if (!Bad(n) && len >= small) {
                p.mNormal = n = Unit(n);
                p.mDist = *dist = -(n.z * (o.z - a.z)) - Fma(n.x, o.x - a.x, (o.y - a.y) * n.y);
                break;
            }
            f32 tiny = CONST_F32(71013BEE0C);
            if (__builtin_fabsf(a.x - b.x) < tiny && __builtin_fabsf(a.y - b.y) < tiny && __builtin_fabsf(a.z - b.z) < tiny &&
                __builtin_fabsf(a.x - c.x) < tiny && __builtin_fabsf(a.y - c.y) < tiny && __builtin_fabsf(a.z - c.z) < tiny) {
                p.mNormal = Unit(Sub(o, a), dist);
                p.mDist = *dist;
                break;
            }
            if (i == 0 || p.mDist < 0.0f) return false;
            *dist = p.mDist;
            break;
        }
        n = Unit(n);
        AddPoint(p, s, n);
        p.mNormal = n;
        a = v[0], o = p.mOrigin;
        V3 t = v[3], ao = Sub(o, a);
        f32 more = Dot(n, Sub(t, a)), part = Fma(n.x, ao.x, ao.y * n.y);
        p.mDist = *dist = Fma(-n.z, ao.z, -part);
        if (more < flat) break;

        V3 side = Cross(Sub(t, o), Sub(a, o)), in = Sub(p.mIn, o);
        if (Dot(in, side) < 0.0f)
            p.Drop(Dot(in, Cross(Sub(t, o), Sub(v[1], o))) < 0.0f ? 0 : 2);
        else
            p.Drop(Dot(in, Cross(Sub(t, o), Sub(v[2], o))) < 0.0f ? 1 : 0);
        f32 behind = Fma(ao.z, n.z, part);
        if (behind < CONST_F32(71013BE634)) {
            V3 q = {o.x + Product(behind, n.x), o.y + Product(behind, n.y), o.z + Product(n.z, behind)};
            a = Sub(v[0], q), b = Sub(v[1], q), c = Sub(v[2], q), o = Sub(o, q);
            f32 ab = Dot(o, Cross(a, b)), bc = Dot(o, Cross(b, c)), ca = Dot(o, Cross(c, a));
            if ((ca <= 0.0f && ab <= 0.0f && bc <= 0.0f) || (ca >= 0.0f && ab >= 0.0f && bc >= 0.0f)) p.mIn = q;
        }
    }

    if (*dist < CONST_F32(71013BEF18)) {
        *where = Fn_7100074F60(&v[0], &v[1], &v[2], &p.mOrigin);
        *dist = p.mDist;
        return true;
    }
    // where the way goes through the portal
    V3 o = p.mOrigin, a = v[0];
    D3 d = {o.x - p.mIn.x, o.y - p.mIn.y, o.z - p.mIn.z};
    if (Bad(d.x) || Bad(d.y) || Bad(d.z)) return false;
    if (Fma(d.z, d.z, Fma(d.y, d.y, d.x * d.x)) < CONST_F64(71013BF4D8)) return false;
    f64 l = Fma(d.z, d.z, Fma(d.x, d.x, d.y * d.y)), r = 0.0;
    if (!(l <= 0.0)) {
        r = vrsqrte_f32(float32x2_t{(f32)l, 1.0f})[0];
        l *= 0.5;
        for (s32 i = 0; i < 4; i++) r = r * Fma(-(r * r), l, 1.5);
    }
    d = {r * d.x, r * d.y, r * d.z};
    V3 ab = Sub(v[1], a), ac = Sub(v[2], a), ao = Sub(o, a);
    D3 e1 = {ab.x, ab.y, ab.z}, e2 = {ac.x, ac.y, ac.z}, t = {ao.x, ao.y, ao.z};
    D3 g = Cross(d, e2);
    f64 det = Fma(e1.z, g.z, Fma(e1.y, g.y, g.x * e1.x));
    if (__builtin_fabs(det) < CONST_F64(71013BF3F0)) return false;
    D3 h = Cross(t, e1);
    f64 inv = 1.0 / det;
    f64 u = Fma(t.z, g.z, Fma(t.y, g.y, g.x * t.x)) * inv;
    f64 w = Fma(d.z, h.z, Fma(d.y, h.y, d.x * h.x)) * inv;
    *where = {(f32)(1.0 - (u + w)), (f32)u, (f32)w};
    return true;
}

}  // namespace Hull1AB4B0
using namespace Hull1AB4B0;

void Fn_71001AB4B0(Shape* shape, const void* place, const Triangle* tri, const InfoA* infoA, const InfoB* infoB, void* contacts,
                   s32* range) __asm__("Fn_71001AB4B0");
void Fn_71001AB4B0(Shape* shape, const void* place, const Triangle* tri, const InfoA* infoA, const InfoB* infoB, void* contacts,
                   s32* range) {
    Pair s;
    Simplex simplex;
    Portal portal;
    union {
        V3 dir;
        u8 result[0x6EC];
        Contact c;
    } u;
    V3 mid = shape->Middle(place);
    V3 a = tri->mV[0], b = tri->mV[1], c = tri->mV[2];
    f32 third = CONST_F32(71013BE6E8);
    V3 axis = Sub(mid, {(a.x + b.x + c.x) * third, (a.y + b.y + c.y) * third, (a.z + b.z + c.z) * third});
    s.mAxis = axis;
    if (Bad(axis) || Dot(axis, axis) < CONST_F32(71013BE960)) {
        s.mAxis = *(const V3*)G_71013BFA88;
        axis = {((const f32*)G_71013BF300)[0], ((const f32*)G_71013BF300)[1], 0.0f};
    }
    s.mPlace = place;
    s.mShape = shape;
    s.mTri = tri;
    memset(&simplex, 0, sizeof(simplex));
    V3 n = Unit(axis);
    V3 pa = Farthest(tri, n);
    u.dir = Neg(n);
    V3 pb = shape->Support(place, &u.dir);
    V3 diff = Sub(pa, pb);
    Push(simplex.mRow[0], diff);
    Push(simplex.mRow[1], pa);
    Push(simplex.mRow[2], pb);
    u.dir = Neg(diff);
    for (s32 left = 34; simplex.mRow[0].n != 4;) {
        if (Dot(u.dir, u.dir) <= CONST_F32(71013BE538)) break;
        u.dir = n = Unit(u.dir);
        pa = Farthest(tri, n);
        portal.mAxis = Neg(n);
        pb = shape->Support(place, &portal.mAxis);
        diff = Sub(pa, pb);
        if (Dot(diff, u.dir) < 0.0f) return;
        Push(simplex.mRow[0], diff);
        Push(simplex.mRow[1], pa);
        Push(simplex.mRow[2], pb);
        if (Fn_71000720FC(&simplex, &u.dir) & 1) break;
        if (--left == 0) return;
    }

    Fn_Init750C8(&portal, &s.mAxis, &simplex);
    f32 depth;
    V3 w;
    if (Walk(portal, s, &w, &depth)) {
        s.mDir = Mix(portal.mOnTri, &w.x);
        n = portal.mNormal;
        pb = Mix(portal.mOnShape, &w.x);
    } else {
        Fn_71001AD4AC(&u, &simplex);
        Fn_71001AD570(&u, &s.mAxis, &s.mTri, &s);
        n = Fn_71001AD370(&u);
        depth = Fn_71001AD360(&u);
        s.mDir = Fn_71001AD394(&u);
        pb = Fn_71001AD420(&u);
    }

    depth = 0.0f - depth >= 0.0f ? 0.0f : depth;
    u16 idA = (u16)Fn_7100096DF0(contacts, &s.mDir);
    a = tri->mV[0];
    V3 up = Unit(Cross(Sub(tri->mV[1], a), Sub(tri->mV[2], a)));
    u32 ids[7] = {tri->mId[0],
                  infoB->mKindA == 0x450076D4 || infoB->mKindA == 0x1344B4AA ? tri->mId[1] : infoB->mKindA,
                  infoB->mKindB == 0x1344B4AA ? tri->mId[2] : infoB->mKindB,
                  infoB->mFlagsA | tri->mId[3],
                  infoB->mFlagsB | tri->mId[4],
                  infoB->mA,
                  infoB->mB};
    w = pb;
    u16 idB = (u16)Fn_7100096DF0(contacts, &w);
    u.c.mA = {1, idA, idA, n, depth, depth};
    for (s32 i = 0; i < 7; i++) u.c.mIds[i] = ids[i];
    u.c.mTriNormal = up;
    u.c.mHasNormal = 1;
    u.c.mB = {1, idB, idB, Neg(n), depth, depth};
    u.c.mInfo[0] = infoA->mC;
    u.c.mInfo[1] = infoA->mD;
    u.c.mInfo2[0] = infoA->mE;
    u.c.mInfo2[1] = infoA->mA;
    u.c.mInfo2[2] = infoA->mB;
    u.c.mFlag = 0;
    s32 got = Fn_7100097324(contacts, &u.c);
    if (range[0] == -1) {
        range[0] = range[1] = got;
    } else {
        s32 last = range[1];
        range[0] = range[0] < got ? range[0] : got;
        range[1] = got > last ? got : last;
    }
}

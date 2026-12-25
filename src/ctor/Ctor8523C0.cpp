// Written by hand from the original; the second half (Walk) is the one of Ctor1AB4B0.cpp. A convex shape x0 moves along x5 and
// meets another one x2: a simplex search (Fn_71000720FC) finds the part of the way that is free. 0: no contact before *x7,
// 1: they touch at the start (then a portal gives the depth), 2: contact on the way. *x7 gets the part, x6 the contact.
// Status M: equiv over tools/synth/Ctor8523C0.py REAL-EQUAL at 94 % / 93 % (original / compiled), 17 of 19
// executed (of 24) mutants caught. The others: a mask for the test of infinity and NaN (+0x8A0) and a check whether a
// removed point is the last one, which is then copied onto itself (+0xD44). The two callees read 12 and 8 bytes of
// their argument; the buffer of Fn_71001AD4AC is only written there.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x71000720FC=2:0,0x7100074F60=4:0,0x7100096DF0=2:0,0x7100097324=2:0,0x7100098290=2:0,0x71001AD360=1:0,0x71001AD370=1:0,0x71001AD394=1:0,0x71001AD420=1:0,0x71001AD4AC=2:0,0x710085469C=4:0
//   MP4_EQUIV_POINTEE_AT=0x7100096DF0=0xC,0x7100098290=8,0x71001AD4AC=-1 tools/equiv.py 0x71008523C0 --real
//   --no-step-in --max-insns 120000 --max-calls 1200
#include "types.h"
#include "util/Product.h"
#include <arm_neon.h>

#define CONST_F32(a) (*(const f32*)G_##a)
#define CONST_F64(a) (*(const f64*)G_##a)
extern "C" {
extern u8 G_71013BE538[] __asm__("g_71013BE538");
extern u8 G_71013BE634[] __asm__("g_71013BE634");
extern u8 G_71013BEDB4[] __asm__("g_71013BEDB4");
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

namespace Hull8523C0 {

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
    u32 mIdA, mIdB;  // 0x08
    u32 mIds[5];     // 0x10
};

struct Filter {
    virtual void V00();
    virtual void V08();
    virtual bool Wants(const Shape* shape, const void* ids);
};
struct Place {
    f32 mM[3][4];
};
struct Placed {
    const Place* mPlace;
    const Shape* mShape;
};

// what is tested, as the helper functions read it
struct Pair {
    Placed mA, mB;
    V3 mAxis;  // 0x20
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
    V3 mTarget, mTargetOld;  // 0xCC
    f32 mW[3];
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
const s64 kClear[] = {0, 8, 0x30, 0x48, 0x50, 0x958, 0x970, 0x978, 0xBC0};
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

extern "C" {
u64 Fn_71000720FC(Simplex*, V3*) __asm__("Fn_71000720FC");
u32 Fn_7100096DF0(void*, const V3*) __asm__("Fn_7100096DF0");
s32 Fn_7100097324(void*, const Contact*) __asm__("Fn_7100097324");
f32 Fn_71001AD360(const void*) __asm__("Fn_71001AD360");
V3 Fn_71001AD370(const void*) __asm__("Fn_71001AD370");
V3 Fn_71001AD394(const void*) __asm__("Fn_71001AD394");
V3 Fn_71001AD420(const void*) __asm__("Fn_71001AD420");
void Fn_71001AD4AC(void*, const Simplex*) __asm__("Fn_71001AD4AC");
void Fn_710085469C(void*, const V3*, const Placed*, const Placed*) __asm__("Fn_710085469C");
void Fn_Init74A4C(Simplex*) __asm__("_Z9Init74A4CP8Obj74A4Cm");
void Fn_7100098290(void*, const s32*) __asm__("Fn_7100098290");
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

// another point of both bodies along dir
[[gnu::always_inline]] inline void AddPoint(Portal& p, Pair& s, V3 dir) {
    V3 d = dir;
    V3 a = ((Shape*)s.mB.mShape)->Support(s.mB.mPlace, &d);
    V3 e = Neg(dir);
    V3 b = ((Shape*)s.mA.mShape)->Support(s.mA.mPlace, &e);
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

[[gnu::always_inline]] inline bool Near(V3 a, V3 b, f32 eps) {
    return __builtin_fabsf(a.x - b.x) < eps && __builtin_fabsf(a.y - b.y) < eps && __builtin_fabsf(a.z - b.z) < eps;
}
[[gnu::always_inline]] inline bool Has(const Row16& r, V3 v) {
    for (s64 i = 0; i != r.n; i++)
        if (Near(r.v[i].v, v, CONST_F32(71013BEDB4))) return true;
    return false;
}

// what a contact list starts with: no contacts, no ids
[[gnu::always_inline]] inline void Clear(u8* out) {
    for (s64 at : kClear) *(u32*)(out + at) = 0;
}

[[gnu::always_inline]] inline void Report(void* out, const Shape* a, const Shape* b, V3 normal, f32 depth, const V3* onA, const V3* onB) {
    V3 n = {0.0f, 0.0f, 0.0f};
    if (!Bad(normal) && !(Dot(normal, normal) < CONST_F32(71013BE960))) n = Unit(normal);
    u16 idA = (u16)Fn_7100096DF0(out, onA);
    u16 idB = (u16)Fn_7100096DF0(out, onB);
    union {
        u8 all[0x6EC];
        Contact c;
    } u;
    u.c.mA = {1, idA, idA, Neg(n), depth, depth};
    for (s32 i = 0; i < 5; i++) u.c.mIds[i] = a->mIds[i];
    u.c.mIds[5] = a->mIdA;
    u.c.mIds[6] = a->mIdB;
    u.c.mHasNormal = 0;
    u.c.mB = {1, idB, idB, n, depth, depth};
    __builtin_memcpy(u.c.mInfo, b->mIds, 20);
    u.c.mInfo2[1] = b->mIdA;
    u.c.mInfo2[2] = b->mIdB;
    u.c.mFlag = 0;
    s32 got[2];
    got[0] = got[1] = Fn_7100097324(out, &u.c);
    Fn_7100098290(out, got);
}

}  // namespace Hull8523C0
using namespace Hull8523C0;

struct Obj8523C0;
u32 Get8523C0(Obj8523C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7);

// 0x71008523C0
u32 Get8523C0(Obj8523C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7) {
    Shape *a = (Shape*)self, *b = (Shape*)a2;
    const Place *placeA = (const Place*)a1, *placeB = (const Place*)a3;
    const V3* move = (const V3*)a5;
    u8* out = (u8*)a6;
    f32* best = (f32*)a7;
    if (!((Filter*)a4)->Wants(b, b->mIds)) return 0;

    V3 onA = {0.0f, 0.0f, 0.0f}, onB = {0.0f, 0.0f, 0.0f};
    V3 mid = a->Middle(placeA);
    V3 axis = Sub(mid, b->Middle(placeB));
    Pair s;
    s.mAxis = axis;
    if (Bad(axis) || Dot(axis, axis) < CONST_F32(71013BE960)) {
        s.mAxis = *(const V3*)G_71013BFA88;
        axis = {((const f32*)G_71013BF300)[0], ((const f32*)G_71013BF300)[1], 0.0f};
    }
    Simplex simplex;
    s.mB = {placeB, b};
    s.mA = {placeA, a};
    memset(&simplex, 0, sizeof(simplex));
    const V3 start = {placeA->mM[0][3], placeA->mM[1][3], placeA->mM[2][3]};
    Portal portal;
    V3 dir, n = Unit(axis);
    V3 pb = b->Support(placeB, &n);
    dir = Neg(n);
    V3 pa = a->Support(placeA, &dir);
    V3 diff = Sub(pb, Sub(pa, start));
    dir = Sub(start, diff);
    if (!Has(simplex.mRow[0], diff)) {
        Push(simplex.mRow[0], diff);
        Push(simplex.mRow[1], pb);
        Push(simplex.mRow[2], pa);
    }
    const f32 same = CONST_F32(71013BEE0C);
    if (!Near(simplex.mTargetOld, simplex.mTarget, same)) simplex.mTargetOld = simplex.mTarget;
    simplex.mTarget = start;

    V3 pos = start, normal = {0.0f, 0.0f, 0.0f};
    f32 part = 0.0f;
    for (s32 i = 0;;) {
        if (simplex.mRow[0].n == 4 || Dot(dir, dir) <= CONST_F32(71013BE538)) break;
        dir = Unit(dir);
        pb = b->Support(placeB, &dir);
        portal.mAxis = Neg(dir);
        pa = a->Support(placeA, &portal.mAxis);
        diff = Sub(pb, Sub(pa, start));
        f32 gap = Dot(dir, Sub(pos, diff));
        bool known = Has(simplex.mRow[0], diff);
        if (!known) {
            Push(simplex.mRow[0], diff);
            Push(simplex.mRow[1], pb);
            Push(simplex.mRow[2], pa);
        }
        if (gap > 0.0f || known) {
            if (gap > 0.0f) {
                f32 speed = Dot(dir, *move);
                if (speed >= -0x1p-23f) return 0;
                part = part - gap / speed;
            } else {    // the same point again: a little farther
                part = part + Fma(part, 0x1p-23f, 0x1p-23f);
            }
            pos = {start.x + Product(move->x, part), start.y + Product(move->y, part), start.z + Product(move->z, part)};
            normal = dir;
        }
        if (!Near(simplex.mTargetOld, simplex.mTarget, same)) simplex.mTargetOld = simplex.mTarget;
        simplex.mTarget = pos;
        if (Fn_71000720FC(&simplex, &dir) & 1) break;
        if (++i == 98) return 0;
    }

    f32 depth = 0.0f;
    if (part != 0.0f) {
        Fn_Init74A4C(&simplex);
        const Row16& r = simplex.mRow[1];
        const f32* w = simplex.mW;
        onB = r.v[0].v;
        if (r.n == 2 || r.n == 3) {
            onB = {Product(w[0], r.v[0].v.x) + Product(w[1], r.v[1].v.x), Product(w[0], r.v[0].v.y) + Product(w[1], r.v[1].v.y),
                   Product(w[0], r.v[0].v.z) + Product(w[1], r.v[1].v.z)};
            if (r.n == 3)
                onB = {onB.x + Product(w[2], r.v[2].v.x), onB.y + Product(w[2], r.v[2].v.y),
                       onB.z + Product(w[2], r.v[2].v.z)};
        }
        onA = onB;
    } else {
        Fn_Init750C8(&portal, &s.mAxis, &simplex);
        V3 w;
        if (Walk(portal, s, &w, &depth)) {
            depth = 0.0f - depth >= 0.0f ? 0.0f : depth;
            onB = Mix(portal.mOnTri, &w.x);
            normal = portal.mNormal;
            onA = Mix(portal.mOnShape, &w.x);
        } else {
            u8 result[0x6EC];
            Fn_71001AD4AC(result, &simplex);
            Fn_710085469C(result, &s.mAxis, &s.mB, &s.mA);
            normal = Fn_71001AD370(result);
            depth = Fn_71001AD360(result);
            onB = Fn_71001AD394(result);
            onA = Fn_71001AD420(result);
        }
    }
    if (!(part < *best)) return 0;
    const f32 flat = CONST_F32(71013BEEAC);
    bool atStart = __builtin_fabsf(part) < flat;
    if (!atStart || !(__builtin_fabsf(*best) < flat)) Clear(out);
    *best = part;
    Report(out, a, b, normal, atStart ? depth : 0.0f, &onA, &onB);
    return atStart ? 1 : 2;
}

// Written by hand from the original (a test of two convex shapes: simplex search, then refining the portal). Names are
// guesses.
// Status M: REAL-EQUAL on 1000 hand-made states (tools/synth/Gjk724090.py: the game's own sphere, capsule and box
// functions on made-up sizes and places, and free points), 795 of them count, 89 % of the original / 88 % of the
// compiled code (7180 bytes, original 7232). --mutate 24: 20 executed, 17 differ, 2 more are seen as wrong values on
// the stack (the result is clean without a mutation), 1 is not seen: the exponent mask of the test that the line from
// origin to target is finite (+0x45C); the delta is replaced before when it is not finite and the target stays 0.
// Not covered: a portal that starts with no corner or with more than two (Init750C8 always makes 1 or 2).
//   tools/synthsnap.py 0x7100724090 tools/synth/Gjk724090.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NOFRAME=1 MP4_EQUIV_ARITY=$(python tools/synth/Gjk724090.py)
//     MP4_EQUIV_POINTEE_AT=$(python tools/synth/Gjk724090.py pointee) tools/equiv.py 0x7100724090 --real --no-step-in
//     --native $(python tools/synth/Gjk724090.py native)
#include "types.h"
#include <arm_neon.h>

// The original fuses only where Fma says so.
#pragma clang fp contract(off)

struct Floats3f {
    f32 f0, f1, f2;
};

struct Vec3Data {
    f32 x, y, z;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE538[] __asm__("g_71013BE538") __attribute__((aligned(8)));
extern u8 G_71013BE634[] __asm__("g_71013BE634") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB38[] __asm__("g_71013BEB38") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BF3F0[] __asm__("g_71013BF3F0") __attribute__((aligned(8)));
extern u8 G_71013BF4D8[] __asm__("g_71013BF4D8") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
u64 Fn_71000720FC(void*, void*) __asm__("Fn_71000720FC");
u64 Fn_7100096DF0(void*, void*) __asm__("Fn_7100096DF0");
u32 Fn_7100097324(void*, void*, f32) __asm__("Fn_7100097324");
void Fn_7100098290(void*, void*) __asm__("Fn_7100098290");
f32 Fn_71001AD360(void*) __asm__("Fn_71001AD360");
Floats3f Fn_71001AD370(void*) __asm__("Fn_71001AD370");
Floats3f Fn_71001AD394(void*) __asm__("Fn_71001AD394");
Floats3f Fn_71001AD420(void*) __asm__("Fn_71001AD420");
void Fn_71001AD4AC(void*, void*) __asm__("Fn_71001AD4AC");
void Fn_7100725CD0(void*, void*, void*, void*) __asm__("Fn_7100725CD0");
void Fn_Init750C8(void*, void*, void*) __asm__("_Z9Init750C8P8Obj750C8PhS1_");
Floats3f Fn_fn_7100074F60(void*, void*, void*, void*) __asm__("fn_7100074F60");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj724090 {
    void** vtable;     // 0x00
    u32 mUnk08;        // 0x08
    u32 mUnk0C;        // 0x0C
    u64 mUnk10;        // 0x10
    u64 mUnk18;        // 0x18
    u32 mUnk20;        // 0x20

    [[gnu::always_inline]] Floats3f Center(void* xform) {
        return ((Floats3f (*)(Obj724090*, void*))vtable[0x38 / 8])(this, xform);
    }
    [[gnu::always_inline]] Floats3f Support(void* xform, Vec3Data* dir) {
        return ((Floats3f (*)(Obj724090*, void*, Vec3Data*))vtable[0x40 / 8])(this, xform, dir);
    }
};

struct Entry16 {
    Vec3Data v;
    u32 pad;
};

// The points of the first search: difference, point on A, point on B.
struct Simplex724090 {
    struct List {
        Entry16 e[4];
        s32 n;  // 0x40

        [[gnu::always_inline]] void Add(f32 x, f32 y, f32 z) {
            Vec3Data& p = e[n].v;
            p.x = x;
            p.y = y;
            p.z = z;
            n++;
        }
    };
    List diff;    // 0x00
    List onA;     // 0x44
    List onB;     // 0x88
    u8 tail[0x24];  // 0xCC
};

struct List12 {
    s32 n;
    Vec3Data e[4];

    [[gnu::always_inline]] void Add(f32 x, f32 y, f32 z) {
        Vec3Data& p = e[n];
        p.x = x;
        p.y = y;
        p.z = z;
        n++;
    }
    // the last entry takes the place of entry i
    [[gnu::always_inline]] void Remove(s32 i) {
        s32 c = n;
        if (c == i)
            return;
        if (c != i + 1)
            e[i] = e[c - 1];
        n = c - 1;
    }
};

// The portal (filled by Init750C8).
struct Portal724090 {
    Vec3Data dir;     // 0x00
    Vec3Data origin;  // 0x0C
    Vec3Data target;  // 0x18
    f32 dist;         // 0x24
    Vec3Data normal;  // 0x28
    f32 bary[3];      // 0x34
    List12 diff;      // 0x40
    List12 onA;       // 0x74
    List12 onB;       // 0xA8
};

struct Pair724090 {
    void* xformB;
    Obj724090* b;
    void* xformA;
    Obj724090* a;
    Vec3Data delta;  // 0x20
    u32 pad2C;
    Vec3Data dir;  // 0x30
    u32 pad3C;
};

namespace {

[[gnu::always_inline]] inline bool NotFinite(f32 v) {
    return (0x7F800000u & ~__builtin_bit_cast(u32, v)) == 0;
}

[[gnu::always_inline]] inline bool NotFinite(f64 v) {
    return (0x7FF0000000000000ull & ~__builtin_bit_cast(u64, v)) == 0;
}

[[gnu::always_inline]] inline f32 Fma(f32 a, f32 b, f32 c) {
    return __builtin_elementwise_fma(a, b, c);
}

[[gnu::always_inline]] inline f64 Fma(f64 a, f64 b, f64 c) {
    return __builtin_elementwise_fma(a, b, c);
}

template <class F>
struct V3 {
    F x, y, z;
};

typedef V3<f32> Vf;
typedef V3<f64> Vd;

[[gnu::always_inline]] inline Vf Get(const Vec3Data& v) {
    return {v.x, v.y, v.z};
}

[[gnu::always_inline]] inline Vf Sub(Vf a, Vf b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}

template <class F>
[[gnu::always_inline]] inline F Dot(V3<F> a, V3<F> b) {
    return Fma(a.z, b.z, Fma(a.x, b.x, a.y * b.y));
}

template <class F>
[[gnu::always_inline]] inline V3<F> Cross(V3<F> a, V3<F> b) {
    return {Fma(a.y, b.z, -(b.y * a.z)), Fma(a.z, b.x, -(b.z * a.x)), Fma(a.x, b.y, -(b.x * a.y))};
}

[[gnu::always_inline]] inline bool Usable(Vf v, f32 eps) {
    return !NotFinite(v.x) && !NotFinite(v.y) && !NotFinite(v.z) && Dot(v, v) >= eps;
}

// Scales to length 1 and returns the length.
[[gnu::always_inline]] inline f32 Normalize(Vec3Data& out, float32x2_t xy, f32 z) {
    float32x2_t z0 = vset_lane_f32(z, vdup_n_f32(0.0f), 0);
    float32x2_t sum = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
    float32x2_t len2 = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(len2);
    e = vmul_f32(e, vrsqrts_f32(len2, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(len2, vmul_f32(e, e)));
    float32x4_t r = vmulxq_laneq_f32(vcombine_f32(xy, z0), vcombine_f32(e, e), 0);
    vst1_f32(&out.x, vget_low_f32(r));
    vst1q_lane_f32(&out.z, r, 2);
    return vget_lane_f32(vmul_f32(len2, e), 0);
}

[[gnu::always_inline]] inline f32 Normalize(Vec3Data& v) {
    return Normalize(v, vld1_f32(&v.x), v.z);
}

[[gnu::always_inline]] inline void Negate(Vec3Data& out, const Vec3Data& v) {
    f32 x = v.x, y = v.y, z = v.z;
    out.x = -x;
    out.y = -y;
    out.z = -z;
}

// A new corner of the portal in the direction dir (neg is written: the opposite direction).
[[gnu::always_inline]] inline void AddSupport(Portal724090& m, Pair724090& s, Vec3Data& dir, Vec3Data& neg) {
    Floats3f a = s.a->Support(s.xformA, &dir);
    Negate(neg, dir);
    Floats3f b = s.b->Support(s.xformB, &neg);
    m.diff.Add(a.f0 - (b.f0 - m.target.x), a.f1 - (b.f1 - m.target.y), a.f2 - (b.f2 - m.target.z));
    m.onA.Add(a.f0, a.f1, a.f2);
    m.onB.Add(b.f0, b.f1, b.f2);
}

[[gnu::always_inline]] inline void Remove(Portal724090& m, s32 i) {
    m.diff.Remove(i);
    m.onA.Remove(i);
    m.onB.Remove(i);
}

[[gnu::always_inline]] inline void SwapFirst(Vec3Data* e, Vec3Data& tmp) {
    tmp = e[0];
    e[0] = e[1];
    e[1] = tmp;
}

[[gnu::always_inline]] inline bool Close(Vf a, Vf b, f32 eps) {
    return __builtin_fabsf(a.x - b.x) < eps && __builtin_fabsf(a.y - b.y) < eps && __builtin_fabsf(a.z - b.z) < eps;
}

// The point with the weights w; fewer points than weights: the last one counts for the rest.
[[gnu::always_inline]] inline Vf Weighted(const List12& l, f32 w0, f32 w1, f32 w2) {
    Vf p = Get(l.e[0]);
    if (l.n == 1)
        return p;
    Vf q = Get(l.e[1]);
    Vf r = l.n == 2 ? q : Get(l.e[2]);
    return {w0 * p.x + w1 * q.x + w2 * r.x, w0 * p.y + w1 * q.y + w2 * r.y, w0 * p.z + w1 * q.z + w2 * r.z};
}

// Four Newton steps from the single precision estimate.
[[gnu::always_inline]] inline f64 InvSqrt(f64 v) {
    if (!(v > 0.0))
        return 0.0;
    f64 e = vget_lane_f32(vrsqrte_f32(vset_lane_f32((f32)v, vdup_n_f32(1.0f), 0)), 0);
    f64 half = v * 0.5;
    e = Fma(-(e * e), half, 1.5) * e;
    e = Fma(-(e * e), half, 1.5) * e;
    e = Fma(-(e * e), half, 1.5) * e;
    e = Fma(-(e * e), half, 1.5) * e;
    return e;
}

struct Contact724090 {
    u32 mUnk00;       // 0x00
    u16 mIdA[2];      // 0x04
    Vec3Data mNormA;  // 0x08
    f32 mDepthA[2];   // 0x14
    u8 mXformA[0x14];  // 0x1C
    u32 mUnk30;       // 0x30
    u32 mUnk34;       // 0x34
    u8 mPad38[0xC];
    u8 mUnk44;        // 0x44
    u8 mPad45[3];
    u32 mUnk48;       // 0x48
    u16 mIdB[2];      // 0x4C
    Vec3Data mNormB;  // 0x50
    f32 mDepthB[2];   // 0x5C
    u8 mXformB[0x14];  // 0x64
    u32 mUnk78;       // 0x78
    u32 mUnk7C;       // 0x7C
    u8 mPad80[0xC];
    u8 mUnk8C;        // 0x8C
};

}  // namespace

u32 Get724090(Obj724090* a, u64 xformA, u8* b, u64 xformB, u8* filter, u64 out);

// 0x7100724090
u32 Get724090(Obj724090* a, u64 xformA, u8* b_, u64 xformB, u8* filter, u64 out) {
    struct {
        u32 pad;
        Vec3Data onB;  // directly below the shared buffer, as in the original
        union {
            Vec3Data tmp;
            Contact724090 contact;
            u8 polytope[0x6EC];  // ends with the heap of up to 36 face numbers at +0x65C
        };
    } l;
    Vec3Data& onB = l.onB;
    Vec3Data& tmp = l.tmp;
    Contact724090& contact = l.contact;
    u8* polytope = l.polytope;
    Portal724090 m;
    Simplex724090 simplex;
    Pair724090 s;
    Obj724090* b = (Obj724090*)b_;

    if (!(((u64 (*)(void*, void*, void*))At<void**>(filter, 0)[2])(filter, b, &b->mUnk10) & 1))
        return 0;
    {
        Floats3f cb = b->Center((void*)xformB);
        Floats3f ca = a->Center((void*)xformA);
        Vf d = {cb.f0 - ca.f0, cb.f1 - ca.f1, cb.f2 - ca.f2};
        s.delta.x = d.x;
        s.delta.y = d.y;
        s.delta.z = d.z;
        float32x2_t xy;
        f32 z;
        if (Usable(d, At<f32>(G_71013BE960, 0))) {
            xy = vld1_f32(&s.delta.x);
            z = d.z;
        } else {
            s.delta = At<Vec3Data>(G_71013BFA88, 0);
            xy = vld1_f32((f32*)G_71013BF300);
            z = 0.0f;
        }
        s.xformA = (void*)xformA;
        s.a = a;
        s.xformB = (void*)xformB;
        s.b = b;
        Fn_memset(&simplex, 0, sizeof(simplex));
        Normalize(s.dir, xy, z);
    }
    {
        Floats3f pa = a->Support((void*)xformA, &s.dir);
        Negate(tmp, s.dir);
        Floats3f pb = b->Support((void*)xformB, &tmp);
        f32 x = pa.f0 - pb.f0, y = pa.f1 - pb.f1, z = pa.f2 - pb.f2;
        simplex.diff.Add(x, y, z);
        tmp.x = -x;
        tmp.y = -y;
        tmp.z = -z;
        simplex.onA.Add(pa.f0, pa.f1, pa.f2);
        simplex.onB.Add(pb.f0, pb.f1, pb.f2);
    }
    for (u32 left = 34;;) {
        if (simplex.diff.n == 4)
            break;
        Vf t = Get(tmp);
        if (Dot(t, t) <= At<f32>(G_71013BE538, 0))
            break;
        Normalize(tmp);
        Floats3f pa = a->Support((void*)xformA, &tmp);
        Negate(m.dir, tmp);
        Floats3f pb = b->Support((void*)xformB, &m.dir);
        Vf w = {pa.f0 - pb.f0, pa.f1 - pb.f1, pa.f2 - pb.f2};
        if (Dot(w, Get(tmp)) < 0.0f)
            return 0;
        simplex.diff.Add(w.x, w.y, w.z);
        simplex.onA.Add(pa.f0, pa.f1, pa.f2);
        simplex.onB.Add(pb.f0, pb.f1, pb.f2);
        if (Fn_71000720FC(&simplex, &tmp) & 1)
            break;
        if (--left == 0)
            return 0;
    }

    Fn_Init750C8(&m, &s.delta, &simplex);
    const f32 tiny = At<f32>(G_71013BE960, 0);
    Vf line = Sub(Get(m.target), Get(m.origin));
    Vf normal, pointB;
    f32 depth, dist, w0, w1, w2;
    if (!Usable(line, tiny))
        goto fallback;
    if (m.diff.n == 0) {
        Normalize(tmp, vset_lane_f32(line.y, vdup_n_f32(line.x), 1), line.z);
        AddSupport(m, s, tmp, s.dir);
    }
    if (m.diff.n >= 2 && Close(Get(m.diff.e[0]), Get(m.diff.e[1]), At<f32>(G_71013BEF94, 0)))
        Remove(m, 1);
    if (m.diff.n == 1) {
        Vf n = Cross(line, Sub(Get(m.diff.e[0]), Get(m.origin)));
        tmp.x = n.x;
        tmp.y = n.y;
        if (!Usable(n, tiny))
            goto fallback;
        Normalize(tmp, vld1_f32(&tmp.x), n.z);
        AddSupport(m, s, tmp, s.dir);
    }
    {
        Vf v0 = Get(m.diff.e[0]), v1 = Get(m.diff.e[1]);
        Vf c = Cross(Get(m.dir), Sub(v0, v1));
        if (__builtin_fabsf(Dot(c, c)) < At<f32>(G_71013BEEAC, 0)) {
            // the direction lies along the edge: the nearer corner
            m.bary[2] = 0.0f;
            Vf p0 = Sub(v0, Get(m.target)), p1 = Sub(v1, Get(m.target));
            bool first = Dot(p0, p0) < Dot(p1, p1);
            Vf p = first ? p0 : p1;
            w0 = first ? 1.0f : 0.0f;
            w1 = first ? 0.0f : 1.0f;
            w2 = 0.0f;
            m.bary[0] = w0;
            m.bary[1] = w1;
            p = {-p.x, -p.y, -p.z};
            m.normal.x = p.x;
            m.normal.y = p.y;
            if (!Usable(p, tiny)) {
                m.dist = 0.0f;
                m.normal = At<Vec3Data>(G_71013BFA88, 0);
                goto fallback;
            }
            dist = Normalize(m.normal, vld1_f32(&m.normal.x), p.z);  // not kept in the portal
            goto found;
        }
        Vf n = Cross(Sub(v0, Get(m.origin)), Sub(v1, Get(m.origin)));
        s.dir.x = n.x;
        s.dir.y = n.y;
        if (Dot(line, n) < 0.0f) {
            n = {-n.x, -n.y, -n.z};
            s.dir.x = n.x;
            s.dir.y = n.y;
            SwapFirst(m.diff.e, tmp);
            SwapFirst(m.onA.e, tmp);
            SwapFirst(m.onB.e, tmp);
        }
        for (u32 tries = 0;; tries++) {
            if (!Usable(n, tiny) || tries >= 4)
                goto fallback;
            Normalize(s.dir, vld1_f32(&s.dir.x), n.z);
            AddSupport(m, s, s.dir, tmp);
            Vf o = Get(m.origin);
            Vf r2 = Sub(Get(m.diff.e[2]), o);
            n = Cross(r2, Sub(Get(m.diff.e[0]), o));
            s32 drop = 1;
            if (!(Dot(line, n) < 0.0f)) {
                n = Cross(Sub(Get(m.diff.e[1]), o), r2);
                if (!(Dot(line, n) < 0.0f))
                    break;
                drop = 0;
            }
            if (drop)
                Remove(m, 1);
            else
                Remove(m, 0);
            n = {-n.x, -n.y, -n.z};
            s.dir.x = n.x;
            s.dir.y = n.y;
            s.dir.z = n.z;
        }
    }

    for (s32 round = 0; round != 30; round++) {
        Vf v0 = Get(m.diff.e[0]), v1 = Get(m.diff.e[1]), v2 = Get(m.diff.e[2]);
        Vf n = Cross(Sub(v1, v0), Sub(v2, v0));
        tmp.x = n.x;
        tmp.y = n.y;
        if (Dot(n, n) < At<f32>(G_71013BEB38, 0)) {
            // the portal has no area
            if (Usable(n, tiny)) {
                Normalize(m.normal, vld1_f32(&tmp.x), n.z);
                Vf r = Sub(Get(m.target), v0);
                f32 q = Fma(r.x, m.normal.x, r.y * m.normal.y);
                m.dist = -Fma(m.normal.z, r.z, q);
            } else if (Close(v0, v1, At<f32>(G_71013BEE0C, 0)) && Close(v0, v2, At<f32>(G_71013BEE0C, 0))) {
                Vf r = Sub(Get(m.target), v0);
                m.normal.x = r.x;
                m.normal.y = r.y;
                m.dist = Normalize(m.normal, vld1_f32(&m.normal.x), r.z);
            } else if (round == 0 || m.dist < 0.0f) {
                goto fallback;
            }
            break;
        }
        Normalize(tmp, vld1_f32(&tmp.x), n.z);
        AddSupport(m, s, tmp, s.dir);
        Vf t = Get(tmp);
        Vf c = Get(m.target);
        v0 = Get(m.diff.e[0]);
        Vf v3 = Get(m.diff.e[3]);
        m.normal = tmp;
        Vf r = Sub(c, v0);
        f32 q = Fma(t.x, r.x, r.y * t.y);
        m.dist = -Fma(t.z, r.z, q);
        if (Dot(t, Sub(v3, v0)) < At<f32>(G_71013BEEAC, 0))
            break;
        Vf f3 = Sub(v3, c);
        Vf p = Sub(Get(m.origin), c);
        s32 drop;
        if (Dot(p, Cross(f3, Sub(v0, c))) < 0.0f)
            drop = Dot(p, Cross(f3, Sub(Get(m.diff.e[1]), c))) < 0.0f ? 0 : 2;
        else
            drop = Dot(p, Cross(f3, Sub(Get(m.diff.e[2]), c))) < 0.0f ? 1 : 0;
        if (drop == 2)
            Remove(m, 2);
        else if (drop == 1)
            Remove(m, 1);
        else
            Remove(m, 0);
        f32 h = Fma(t.z, r.z, q);
        if (h < At<f32>(G_71013BE634, 0)) {
            // the target's foot point on the plane becomes the origin when it lies in the triangle
            Vf o = {c.x + t.x * h, c.y + t.y * h, c.z + t.z * h};
            Vf a0 = Sub(Get(m.diff.e[0]), o), a1 = Sub(Get(m.diff.e[1]), o), a2 = Sub(Get(m.diff.e[2]), o);
            Vf pc = Sub(c, o);
            f32 d20 = Dot(pc, Cross(a2, a0)), d01 = Dot(pc, Cross(a0, a1)), d12 = Dot(pc, Cross(a1, a2));
            if ((d20 <= 0.0f && d01 <= 0.0f && d12 <= 0.0f) || (d20 >= 0.0f && d01 >= 0.0f && d12 >= 0.0f)) {
                m.origin.x = o.x;
                m.origin.y = o.y;
                m.origin.z = o.z;
            }
        }
    }

    if (m.dist < At<f32>(G_71013BEF18, 0)) {
        Floats3f w = Fn_fn_7100074F60(&m.diff.e[0], &m.diff.e[1], &m.diff.e[2], &m.target);
        w0 = w.f0;
        w1 = w.f1;
        w2 = w.f2;
    } else {
        // the line from the origin to the target meets the triangle
        f64 x = m.target.x - m.origin.x;
        if (NotFinite(x))
            goto fallback;
        f64 y = m.target.y - m.origin.y;
        if (NotFinite(y))
            goto fallback;
        f64 z = m.target.z - m.origin.z;
        if (NotFinite(z) || !(Fma(z, z, Fma(y, y, x * x)) >= At<f64>(G_71013BF4D8, 0)))
            goto fallback;
        f64 scale = InvSqrt(Fma(z, z, Fma(x, x, y * y)));
        Vd ray = {scale * x, scale * y, scale * z};
        Vf v0 = Get(m.diff.e[0]);
        Vf e1f = Sub(Get(m.diff.e[1]), v0), e2f = Sub(Get(m.diff.e[2]), v0);
        Vd e1 = {e1f.x, e1f.y, e1f.z}, e2 = {e2f.x, e2f.y, e2f.z};
        Vd h = Cross(ray, e2);
        f64 det = Fma(e1.z, h.z, Fma(e1.y, h.y, h.x * e1.x));
        if (__builtin_fabs(det) < At<f64>(G_71013BF3F0, 0))
            goto fallback;
        Vf tf = Sub(Get(m.target), v0);
        Vd t = {tf.x, tf.y, tf.z};
        Vd q = Cross(t, e1);
        f64 inv = 1.0 / det;
        f64 u = Fma(t.z, h.z, Fma(t.y, h.y, h.x * t.x)) * inv;
        f64 v = Fma(ray.z, q.z, Fma(ray.y, q.y, ray.x * q.x)) * inv;
        w0 = (f32)(1.0 - (u + v));
        w1 = (f32)u;
        w2 = (f32)v;
    }
    dist = m.dist;

found:
    depth = 0.0f - dist >= 0.0f ? 0.0f : dist;
    {
        Vf pa = Weighted(m.onA, w0, w1, w2);
        normal = Get(m.normal);
        s.dir.x = pa.x;
        s.dir.y = pa.y;
        s.dir.z = pa.z;
        pointB = Weighted(m.onB, w0, w1, w2);
    }
    goto done;

fallback: {
    Fn_71001AD4AC(polytope, &simplex);
    Fn_7100725CD0(polytope, &s.delta, &s.xformA, &s);
    Floats3f n = Fn_71001AD370(polytope);
    normal = {n.f0, n.f1, n.f2};
    f32 d = Fn_71001AD360(polytope);
    depth = 0.0f - d >= 0.0f ? 0.0f : d;
    Floats3f pa = Fn_71001AD394(polytope);
    s.dir.x = pa.f0;
    s.dir.y = pa.f1;
    s.dir.z = pa.f2;
    Floats3f pb = Fn_71001AD420(polytope);
    pointB = {pb.f0, pb.f1, pb.f2};
}

done:
    onB.x = pointB.x;
    onB.y = pointB.y;
    onB.z = pointB.z;
    u16 idA = (u16)Fn_7100096DF0((void*)out, &s.dir);
    u64 xa0 = a->mUnk10, xa1 = a->mUnk18;
    u32 xa2 = a->mUnk20;
    u32 a8 = a->mUnk08, aC = a->mUnk0C;
    u16 idB = (u16)Fn_7100096DF0((void*)out, &onB);
    u32 b8 = b->mUnk08, bC = b->mUnk0C;
    u64 xb0 = b->mUnk10, xb1 = b->mUnk18;
    contact.mUnk00 = 1;
    contact.mIdA[0] = idA;
    contact.mIdA[1] = idA;
    contact.mNormA.x = normal.x;
    contact.mNormA.y = normal.y;
    contact.mNormA.z = normal.z;
    contact.mDepthA[0] = depth;
    contact.mDepthA[1] = depth;
    At<u64>(contact.mXformA, 0) = xa0;
    At<u64>(contact.mXformA, 8) = xa1;
    At<u32>(contact.mXformA, 0x10) = xa2;
    contact.mUnk30 = a8;
    contact.mUnk34 = aC;
    contact.mUnk44 = 0;
    contact.mUnk48 = 1;
    contact.mIdB[0] = idB;
    contact.mIdB[1] = idB;
    contact.mNormB.x = -normal.x;
    contact.mNormB.y = -normal.y;
    contact.mNormB.z = -normal.z;
    contact.mDepthB[0] = depth;
    contact.mDepthB[1] = depth;
    At<u64>(contact.mXformB, 0) = xb0;
    At<u64>(contact.mXformB, 8) = xb1;
    At<u32>(contact.mXformB, 0x10) = b->mUnk20;
    contact.mUnk78 = b8;
    contact.mUnk7C = bC;
    contact.mUnk8C = 0;
    u32 r = Fn_7100097324((void*)out, &contact, -normal.x);
    At<u32>(&m, 0) = r;
    At<u32>(&m, 4) = r;
    Fn_7100098290((void*)out, &m);
    return 1;
}

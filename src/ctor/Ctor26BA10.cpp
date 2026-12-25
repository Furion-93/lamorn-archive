// Written by hand from the original (a draft of tools/gen_ctor.py came out at twice its size). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor26BA10.py (500, all count), 98 % / 98 %
// covered; --mutate 24: 13 caught, 8 seen as weak differences only, 1 not executed, 2 executed but without effect:
// +0x800 (also lets the pair of two shapes of kind 0 through; the first shape is always a sphere, kind 3) and
// +0x14E0 (an add of an address whose immediate comes from the relocation).
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710026BA10 --real --no-step-in --max-insns 200000 --max-calls 600 \
//     --native 0x7100FC3584,0x7100F1B3F0,0x7100F52440,0x710122CFE4,0x7100E00D98
// with MP4_EQUIV_POINTEE_AT=0x710078F038=0x38,0x7100BD21D0=0x38,0x710006F8B0=0x38,0x7100B959E0=0x38,0x71000E3450=0x38,\
//   0x71008523C0=0x38 (nothing behind the frame's objects is compared) and MP4_EQUIV_ARITY (the argument registers that
// each callee reads; the last two are stand-ins for virtual calls)
//   0x710034A094=2:0, 0x710017316C=1:0, 0x710078F038=1:0, 0x7100122EA0=6:0, 0x7100BD21D0=5:0, 0x7100265674=4:0,
//   0x7100722C80=5:0, 0x7100265990=6:0, 0x7100265B40=7:0, 0x7100265800=6:0, 0x71001F43E4=1:0, 0x710026DFF8=2:0,
//   0x7100B33074=1:0, 0x7100272234=2:0, 0x7100A6F788=2:0, 0x71002721D4=2:0, 0x7100301C94=1:0, 0x710047BDEC=2:0,
//   0x7100E00E80=5:0, 0x7100B930B0=5:0, 0x7100261060=5:0, 0x7100B939E0=5:0, 0x7100B93620=5:0, 0x710006F8B0=8:0,
//   0x7100B959E0=8:0, 0x71000E3450=8:0, 0x71008523C0=8:0, 0x71005FBAF0=1:0, 0x71001A7028=2:0
#include "types.h"
#include <arm_neon.h>

inline void* operator new(__SIZE_TYPE__, void* p) noexcept { return p; }

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}
template <class T>
[[gnu::always_inline]] inline T& At(u64 p, s64 off) {
    return *(T*)(p + off);
}

struct Mat26BA10 {
    f32 m[12];
};
struct Box26BA10 {
    f32 lo[3], hi[3];
};
// a list with room for 32 entries of 8 bytes, then a vector
struct List26BA10 {
    u32 mCount;
    u8 mOnHeap;
    s32 mInline;
    u8 mItems[0x104];
    u64 mVec, mHeap, mData;
};
struct Ids26BA10 {
    s32 mCount;
    u32 mIds[0x80];
};
struct Ray26BA10 {
    f32 mStart[3], mEnd[3], mDelta[3], mDir[3], mLength;
};
struct Shape26BA10 {
    void* mVtable;
    u64 mUnk8;
    u32 mUnk10[3];
    u32 mUnk1C[2];
    f32 mCenter[3];
    f32 mRadius;
    u32 mUnk34;
    u8 mUnk38;
};

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFDB0[] __asm__("g_71013CFDB0") __attribute__((aligned(8)));
extern u8 G_710179F490[] __asm__("g_710179F490");
extern u8 G_710179F590[] __asm__("g_710179F590");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182763C[] __asm__("g_710182763C") __attribute__((aligned(4)));
extern u8 G_7101827654[] __asm__("g_7101827654") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018A9D60[] __asm__("g_71018A9D60") __attribute__((aligned(8)));
extern u8 G_71018A9D68[] __asm__("g_71018A9D68") __attribute__((aligned(8)));
extern u8 G_71018A9D80[] __asm__("g_71018A9D80") __attribute__((aligned(8)));
extern u8 G_71018A9D88[] __asm__("g_71018A9D88") __attribute__((aligned(8)));
extern u8 G_71018A9D90[] __asm__("g_71018A9D90") __attribute__((aligned(8)));
extern u8 G_71018A9D98[] __asm__("g_71018A9D98") __attribute__((aligned(8)));
extern u8 G_71018A9DA0[] __asm__("g_71018A9DA0") __attribute__((aligned(8)));
extern u8 G_71018A9DA8[] __asm__("g_71018A9DA8") __attribute__((aligned(8)));
extern u8 G_71018A9DB8[] __asm__("g_71018A9DB8") __attribute__((aligned(8)));
u32 Fn_7100122EA0(u64, void*, void*, void*, u32, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
void Fn_71001F43E4(u64) __asm__("Fn_71001F43E4");
void Fn_7100265674(void*, void*, u64, u64) __asm__("Fn_7100265674");
u32 Fn_7100265B40(u64, u64, void*, void*, void*, u64, void*) __asm__("Fn_7100265B40");
void Fn_710026DFF8(u64, u64) __asm__("Fn_710026DFF8");
void Fn_71002721D4(void*, void*) __asm__("Fn_71002721D4");
void Fn_7100272234(void*, u64) __asm__("Fn_7100272234");
void Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
u32 Fn_7100722C80(u64, void*, u64, u32, u64) __asm__("Fn_7100722C80");
void Fn_7100A6F788(void*, void*) __asm__("Fn_7100A6F788");
void Fn_7100B33074(void*) __asm__("Fn_7100B33074");
void Fn_Get265800(u64, void*, void*, u64, u64, void*) __asm__("_Z9Get265800P9Obj265800mmPhS1_m");
u64 Fn_Get47BDEC(u64, u64) __asm__("_Z9Get47BDECP9Obj47BDECmm");
void Fn_InitBD21D0(void*, void*, void*, u64, u64) __asm__("_Z10InitBD21D0P9ObjBD21D0PhS1_S1_S1_");
Mat26BA10 Fn_GetMatrix(u64) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u32 Fn_GuardAcquire(void*) __asm__("__cxa_guard_acquire");
void Fn_GuardRelease(void*) __asm__("__cxa_guard_release");
void Fn_Object301C94_D1(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_7100265990(void*, u64, void*, void*, u64, u64) __asm__("fn_7100265990");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

#define INLINE [[gnu::always_inline]] static inline

INLINE void Free26BA10(u64 p) {
    if (!p)
        return;
    u64 heap = At<u64>(At<u64>(G_710182C348, 0x10), (p - At<u64>(G_710182C348, 0)) >> 17 & 0x7ffffffffff8);
    if (!heap)
        heap = At<u64>(G_710182C348, 0x20);
    if (heap)
        ((void (*)(u64, u64))At<u64>(At<u64>(heap, 0), 0x30))(heap, p);
}

// the entity of a handle, if it is alive
INLINE u64 Entity26BA10(u64 world, u32 handle) {
    u64 e = At<u64>(world + (u64)(handle & 0x1FFFF) * 16, 0x570160);
    if (!e || At<u32>(e, 0x18) != handle || (At<u8>(e, 0x1C) & 6) != 2)
        return 0;
    return e;
}

// the handle that an entity's parameters hold for a type
INLINE u32 Param26BA10(u64 owner, u32 type) {
    u64 types = At<u64>(owner, 0xF0);
    s64 n = At<s32>(owner, 0xE8);
    for (s64 i = 0; i != n; i++)
        if (At<u32>(types, i * 4) == type)
            return At<u32>(At<u64>(owner, 0xB0), i * 4);
    return At<u32>(G_71013CE3C0, 0);
}

INLINE u32 TypeOf26BA10(u64 e) {
    return ((u32(*)(u64))At<u64>(At<u64>(e, 0), 0x10))(e);
}

INLINE u32 Kind26BA10(void* shape) {
    return ((u32(*)(void*))At<u64>(At<u64>(shape, 0), 0x28))(shape);
}

INLINE bool Guard26BA10(u8* guard) {
    return !(__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) && Fn_GuardAcquire(guard);
}

INLINE bool Has26BA10(u64 ids, s64 n, u32 id) {
    for (s64 i = 0; i != n; i++)
        if (At<u32>(ids, i * 4) == id)
            return true;
    return false;
}

// does the shape touch the node's?
INLINE bool Touches26BA10(Shape26BA10* shape, u64 node, void* scratch) {
    if (Guard26BA10(G_71018A9D68)) {
        At<u32>(G_71018A9D60, 0) = At<u32>(G_710182763C, 0);
        Fn_GuardRelease(G_71018A9D68);
    }
    if (Guard26BA10(G_71018A9D80)) {
        At<void*>(G_71018A9D68, 0x8) = G_710179FA20;
        At<u32>((G_71018A9D68 + 0x8), 8) = 0;
        At<u32>(G_71018A9D68, 0x14) = At<u32>(G_71018A9D60, 0);
        Fn_GuardRelease(G_71018A9D80);
    }
    void* other = At<void*>(node, 0x168);
    new (scratch) Mat26BA10(Fn_GetMatrix(node + 0x10));
    u32 kind = Kind26BA10(other);
    kind += Kind26BA10(shape) * 4;
    if (!(0xF080ull >> (kind & 63) & 1))
        return false;
    auto fn = At<u32 (*)(void*, void*, void*, void*, void*)>(G_710179F490, (u64)kind * 8);
    return fn(shape, G_71013C0168, other, scratch, (G_71018A9D68 + 0x8)) & 1;
}

INLINE void Sphere26BA10(Shape26BA10* s, f32 x, f32 y, f32 z) {
    s->mVtable = G_710179FBD0;
    s->mUnk8 = ~0ull;
    s->mUnk10[0] = s->mUnk10[1] = s->mUnk10[2] = At<u32>(G_71013CB294, 0);
    s->mCenter[0] = x;
    s->mCenter[1] = y;
    s->mCenter[2] = z;
    s->mUnk34 = 0;
    s->mUnk38 = 0;
}

void Fn_710026BA10(u64 world, u64 handle, u8* a2, u64* skip, u64 a4, u64 a5, s32* nodes, s32* more, u64 known,
                   u64* done, f32 x, f32 y, f32 z) __asm__("Fn_710026BA10");

// 0x710026BA10
void Fn_710026BA10(u64 world, u64 handle, u8* a2, u64* skip, u64 a4, u64 a5, s32* nodes, s32* more, u64 known,
                   u64* done, f32 x, f32 y, f32 z) {
    f32 least = At<f32>(G_71013BEEAC, 0);
    if (__builtin_fabsf(At<f32>(a2, 0x3E0)) < least && __builtin_fabsf(At<f32>(a2, 0x3E4)) < least)
        return;
    u32 own = ~0u;
    if ((u32)handle != ~0u) {
        u64 e = Entity26BA10(world, (u32)handle);
        if (e) {
            u64 params = At<u64>(e, 0x20);
            own = params ? At<u32>(params, 0x18) : At<u32>(G_71013CE3C0, 0);
        }
    }
    // (the places of these in the frame are the original's: callees get addresses in it)
    struct {
        union {
            Box26BA10 mBox;
            Shape26BA10 mPoint;
            alignas(8) u8 mHit[0x98];
        } v;
        union {
            Ray26BA10 mRay;
            alignas(8) u8 mFound[0x88];
        } u;
        u8 mPad[4];
        Ids26BA10 ids;
        u32* cursor;
        Shape26BA10 outer, inner;
        List26BA10 list;
        u8 copy[0x4A8];
        alignas(16) u8 scratch[0xBE0];
        u32 mPad2;
        f32 limit;
        union {
            Mat26BA10 mMat;
            struct {
                u32 mId;
                u8 mPart;
            } mPair;
            u64 mWord;
        } w;
    } frame;
    auto& [v, u, pad, ids, cursor, outer, inner, list, copy, scratch, pad2, limit, w] = frame;
    Fn_710034A094(copy, a2);
    f32 outer_size = At<f32>(a2, 0x3E0), inner_size = At<f32>(a2, 0x3E4);
    list.mCount = 0;
    list.mOnHeap = 0;
    list.mInline = 0;
    list.mVec = list.mHeap = 0;
    list.mData = (u64)list.mItems;
    Sphere26BA10(&inner, x, y, z);
    inner.mUnk1C[0] = inner.mUnk1C[1] = ~0u;
    inner.mRadius = At<f32>(copy, 0x3E4);
    Sphere26BA10(&outer, x, y, z);
    outer.mUnk1C[0] = outer.mUnk1C[1] = ~0u;
    outer.mRadius = outer_size;
    At<u32>(copy, 0x3E0) = 0;
    At<u32>(copy, 0x88) &= ~4u;
    u64 broad = At<u64>(world, 0x6F02B8);
    if (!broad) {
        Fn_710017316C(world);
        broad = At<u64>(world, 0x6F02B8);
    }
    cursor = (u32*)(nodes + 1);
    if (nodes[0] != 0) {
        bool smaller = inner_size < outer_size;
        Shape26BA10* first = smaller ? &inner : &outer;
        Shape26BA10* second = smaller ? &outer : &inner;
        void* usual = smaller ? (void*)a2 : (void*)copy;
        do {
            u32 id = *cursor;
            if (Has26BA10(done[0], done[1], id) || id == ~0u)
                continue;
            u64 node = At<u64>(broad, 0x10 + (u64)(id & 0x7FF) * 8);
            if (!node || At<u32>(node, 0) != id || At<u32>(node, 4) == ~0u)
                continue;
            u64 ent = Entity26BA10(world, At<u32>(node, 4));
            if (!ent)
                continue;
            u64 owner = At<u64>(ent, 0x20);
            u32* owner_id = &At<u32>(owner, 0x18);
            if (Has26BA10(skip[0], skip[1], *owner_id) || *owner_id == own)
                continue;
            bool once = true;
            if (Param26BA10(owner, 0x591D8F55) != ~0u) {
                if (TypeOf26BA10(ent) != 0x591D8F55)
                    continue;
                u32 h = Param26BA10(owner, 0x6548CFCC);
                u64 e, part;
                if (h != ~0u && (e = Entity26BA10(world, h)) && TypeOf26BA10(e) == 0x6548CFCC &&
                    TypeOf26BA10(e) == 0x6548CFCC && (part = Fn_Get47BDEC(e, id))) {
                    u64 items = list.mData;
                    s64 n = (s32)list.mCount, i = 0;
                    u32 e_id = At<u32>(e, 0x18);
                    while (i != n && !(At<u32>(items, i * 8) == e_id && At<u8>(items, i * 8 + 4) == At<u8>(part, 0x18)))
                        i++;
                    if (i != n)
                        continue;
                    once = At<u8>(At<u64>(part, 0x28), 0x39B) != 0;
                }
            }
            bool is_known = Has26BA10(At<u64>(known, 0xA0), At<s32>(known, 0), *owner_id);
            if (is_known && once)
                continue;
            bool by_first = Touches26BA10(first, node, scratch);
            if (!by_first && !Touches26BA10(second, node, scratch))
                continue;
            s32 n_more = more[0];
            ids.mCount = n_more;
            if (n_more)
                Fn_memcpy(ids.mIds, more + 1, (u64)(s64)n_more << 2);
            if (n_more <= 0x7F) {
                ids.mIds[(s64)n_more] = id;
                ids.mCount++;
            }
            if (At<s32>(a2, 0x3F4) != 1) {
                f32 tx = (f32)(At<f64>(node, 0x28) - At<f64>(node, 0x120));
                f32 ty = (f32)(At<f64>(node, 0x30) - At<f64>(node, 0x128));
                f32 tz = (f32)(At<f64>(node, 0x38) - At<f64>(node, 0x130));
                f32 qx = At<f32>(node, 0x40), qy = At<f32>(node, 0x44), qz = At<f32>(node, 0x48), qw = At<f32>(node, 0x4C);
                f32 y2 = qy + qy, z2 = qz + qz, w2 = qw + qw;
                f32 xx = qy * y2, yy = qz * z2, zz = qw * w2, xy = y2 * qz, xz = y2 * qw, yz = z2 * qw;
                f32 wx = qx * y2, wy = qx * z2, wz = qx * w2;
                f32* m = (f32*)scratch;
                m[0] = 1.0f - yy - zz;
                m[1] = xy - wz;
                m[2] = xz + wy;
                m[3] = tx;
                m[4] = xy + wz;
                m[5] = 1.0f - xx - zz;
                m[6] = yz - wx;
                m[7] = ty;
                m[8] = xz - wy;
                m[9] = wx + yz;
                m[10] = 1.0f - xx - yy;
                m[11] = tz;
                u64 shape = At<u64>(node, 0x168);
                new (&v.mBox) Box26BA10(((Box26BA10(*)(u64, void*))At<u64>(At<u64>(shape, 0), 0x10))(shape, scratch));
                f32 cx = (v.mBox.lo[0] + v.mBox.hi[0]) * 0.5f;
                f32 cy = (v.mBox.lo[1] + v.mBox.hi[1]) * 0.5f;
                f32 cz = (v.mBox.lo[2] + v.mBox.hi[2]) * 0.5f;
                f32 near = At<f32>(G_71013BEE0C, 0);
                if (!(__builtin_fabsf(x - cx) < near && __builtin_fabsf(y - cy) < near && __builtin_fabsf(z - cz) < near)) {
                    void* filter = At<void*>(a2, 0x440);
                    if (!filter) {
                        if (Guard26BA10(G_71018A9D90)) {
                            At<u32>(G_71018A9D88, 0) = At<u32>(G_710182763C, 0);
                            Fn_GuardRelease(G_71018A9D90);
                        }
                        if (Guard26BA10(G_71018A9DA0)) {
                            At<u32>(G_71018A9D98, 0) = At<u32>(G_7101827654, 0);
                            Fn_GuardRelease(G_71018A9DA0);
                        }
                        if (Guard26BA10(G_71018A9DB8)) {
                            At<void*>(G_71018A9DA8, 0) = G_710179FA20;
                            At<u32>(G_71018A9DA8, 8) = At<u32>(G_71018A9D98, 0);
                            At<u32>(G_71018A9DA8, 0xC) = At<u32>(G_71018A9D88, 0);
                            Fn_GuardRelease(G_71018A9DB8);
                        }
                        filter = G_71018A9DA8;
                    }
                    u32 node_id = At<u32>(node, 0);
                    f32 dx = cx - x, dy = cy - y, dz = cz - z;
                    u.mRay.mStart[0] = x;
                    u.mRay.mStart[1] = y;
                    u.mRay.mStart[2] = z;
                    u.mRay.mEnd[0] = cx;
                    u.mRay.mEnd[1] = cy;
                    u.mRay.mEnd[2] = cz;
                    u.mRay.mDelta[0] = dx;
                    u.mRay.mDelta[1] = dy;
                    u.mRay.mDelta[2] = dz;
                    f32 ux = 0, uy = 0, uz = 0;
                    const u32 inf = 0x7F800000;
                    if ((__builtin_bit_cast(u32, dx) & inf) != inf && (__builtin_bit_cast(u32, dy) & inf) != inf &&
                        (__builtin_bit_cast(u32, dz) & inf) != inf &&
                        dx * dx + dy * dy + dz * dz >= At<f32>(G_71013BE960, 0)) {
                        float32x2_t lo = {dx, dy};
                        float32x2_t hi = {dz, 0};
                        float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
                        sq = vpadd_f32(sq, sq);
                        float32x2_t r = vrsqrte_f32(sq);
                        r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
                        r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
                        float32x4_t n = vmulxq_laneq_f32(vcombine_f32(lo, hi), vcombine_f32(r, r), 0);
                        ux = n[0];
                        uy = n[1];
                        uz = n[2];
                    }
                    u.mRay.mDir[0] = ux;
                    u.mRay.mDir[1] = uy;
                    u.mRay.mDir[2] = uz;
                    f32 sum = dy * dy + dx * dx + dz * dz;
                    f32 length = 0;
                    if (sum > 0) {
                        float32x2_t s = {sum, 1.0f};
                        s = vmax_f32(s, At<float32x2_t>(G_71013BF2E0, 0));
                        float32x2_t r = vrsqrte_f32(s);
                        r = vmul_f32(r, vrsqrts_f32(s, vmul_f32(r, r)));
                        r = vmul_f32(r, vrsqrts_f32(s, vmul_f32(r, r)));
                        length = sum * r[0];
                    }
                    u.mRay.mLength = length;
                    u32 result, hit;
                    if (At<s32>(a2, 0x84) == 3) {
                        limit = length;
                        At<u32>(scratch, 0) = 0;
                        At<u8>(scratch, 4) = 0;
                        At<u32>(scratch, 8) = 0;
                        At<u64>(scratch, 0x30) = 0;
                        At<u64>(scratch, 0x38) = 0;
                        At<void*>(scratch, 0x40) = scratch + 0xC;
                        At<u32>(scratch, 0x48) = 0;
                        At<u8>(scratch, 0x4C) = 0;
                        At<u32>(scratch, 0x50) = 0;
                        At<u64>(scratch, 0x958) = 0;
                        At<u64>(scratch, 0x960) = 0;
                        At<void*>(scratch, 0x968) = scratch + 0x54;
                        At<u32>(scratch, 0x970) = 0;
                        At<u8>(scratch, 0x974) = 0;
                        At<u32>(scratch, 0x978) = 0;
                        At<u64>(scratch, 0xBC0) = 0;
                        At<u64>(scratch, 0xBC8) = 0;
                        At<void*>(scratch, 0xBD0) = scratch + 0x97C;
                        At<u32>(scratch, 0xBD8) = ~0u;
                        u64 tree = At<u64>(world, 0x6F02B8);
                        if (!tree) {
                            Fn_710017316C(world);
                            tree = At<u64>(world, 0x6F02B8);
                        }
                        Sphere26BA10(&v.mPoint, x, y, z);
                        v.mPoint.mUnk1C[0] = v.mPoint.mUnk1C[1] = 0;
                        v.mPoint.mRadius = __builtin_bit_cast(f32, 0x38D1B717);
                        result = 0;
                        for (u32* p = ids.mIds; p != ids.mIds + (s64)ids.mCount; p++) {
                            u64 at = 0;
                            if (*p != ~0u) {
                                at = At<u64>(tree, 0x10 + (u64)(*p & 0x7FF) * 8);
                                if (at && At<u32>(at, 0) != *p)
                                    at = 0;
                            }
                            new (&w.mMat) Mat26BA10(Fn_GetMatrix(at + 0x10));
                            void* other = At<void*>(at, 0x168);
                            u32 kind = Kind26BA10(other);
                            kind += Kind26BA10(&v.mPoint) * 4;
                            u32 r = 0;
                            if ((kind & ~3u) == 0xC)
                                r = At<u32 (*)(void*, void*, void*, void*, void*, void*, void*, void*)>(
                                    G_710179F590, (u64)kind * 8)(&v.mPoint, G_71013C0168, other, &w.mMat, filter,
                                                                 u.mRay.mDir, scratch, &limit);
                            if (result != 1 && r != 0)
                                result = r;
                        }
                        if (At<s32>(scratch, 0x48) > 0) {
                            u64 p = At<u64>(scratch, 0x968);
                            hit = At<u32>(p, 0x34) == ~0u ? At<u32>(p, 0x78) : At<u32>(p, 0x30);
                        } else {
                            hit = ~0u;
                        }
                        Free26BA10(At<u64>(scratch, 0xBC8));
                        Free26BA10(At<u64>(scratch, 0x960));
                        Free26BA10(At<u64>(scratch, 0x38));
                    } else {
                        u32 none = At<u32>(G_71013CB294, 0);
                        At<u64>(scratch, 0) = 0xFFFFFFFF00000000ull;
                        At<u64>(scratch, 8) = 0xFFFFFFFFull;
                        At<u64>(scratch, 0x10) = At<u64>(G_71013BFA88, 0);
                        At<u32>(scratch, 0x18) = At<u32>(G_71013BFA88, 8);
                        At<u32>(scratch, 0x1C) = none;
                        At<u32>(scratch, 0x20) = none;
                        At<u32>(scratch, 0x24) = none;
                        At<u64>(scratch, 0x28) = 0;
                        u64 tree = At<u64>(world, 0x6F02B8);
                        if (!tree) {
                            Fn_710017316C(world);
                            tree = At<u64>(world, 0x6F02B8);
                        }
                        result = Fn_7100122EA0(tree, &ids, &u.mRay, filter, 1, scratch);
                        hit = At<u32>(scratch, 8);
                    }
                    if (result - 1 <= 1 ? hit != node_id : result != 0)
                        continue;
                }
            }
            Fn_InitBD21D0(&u, &cursor, nodes, broad, node);
            u8* h = v.mHit;
            At<u32>(h, 0) = (u32)handle;
            At<u32>(h, 4) = At<u32>(node, 4);
            At<u32>(h, 8) = 0;
            At<u8>(h, 0xC) = 0;
            At<u32>(h, 0x10) = 0;
            At<u64>(h, 0x78) = 0;
            At<u64>(h, 0x80) = 0;
            At<void*>(h, 0x88) = h + 0x14;
            u64 found = At<u64>(u.mFound, 0x80);
            Fn_7100265674(h + 8, h + 0x14, found, found + (u64)((s64)At<s32>(u.mFound, 0) << 2));
            At<u64>(h, 0x90) = 0x100000001ull;
            void* damage = usual;
            if (by_first) {
                u32 hit_handle = At<u32>(node, 4);
                damage = copy;
                if (!(Fn_7100722C80(world, copy, (u32)handle, hit_handle, owner) & 1) &&
                    (Fn_7100722C80(world, a2, (u32)handle, hit_handle, owner) & 1))
                    damage = a2;
            }
            bool counts;
            if (Param26BA10(owner, 0xE860F513) != ~0u) {
                Fn_7100265990(scratch, world, h, damage, owner, a5);
                bool done_here = false;
                if (At<u8>(scratch, 0x130)) {
                    if (At<u32>(scratch, 0x24) == 0) {
                        u32 hp = Param26BA10(owner, 0x6548CFCC);
                        u64 e, part;
                        if (hp != ~0u && (e = Entity26BA10(world, hp)) && TypeOf26BA10(e) == 0x6548CFCC &&
                            TypeOf26BA10(e) == 0x6548CFCC && (part = Fn_Get47BDEC(e, id))) {
                            w.mPair.mId = At<u32>(e, 0x18);
                            w.mPair.mPart = At<u8>(part, 0x18);
                            Fn_7100B33074(&list);
                            s64 n = (s64)(s32)list.mCount + 1;
                            if ((u32)n >= 0x21 && !list.mOnHeap) {
                                list.mOnHeap = 1;
                                Fn_7100272234(&list.mVec, n);
                                s64 left = list.mInline;
                                for (u8* item = list.mItems; left != 0; left--, item += 8)
                                    Fn_7100A6F788(&list.mVec, item);
                                list.mData = list.mHeap;
                            }
                            if (list.mOnHeap) {
                                Fn_71002721D4(&list.mVec, &w);
                                list.mData = list.mHeap;
                            } else {
                                At<u64>(list.mItems, (s64)list.mInline * 8) = w.mWord;
                                list.mInline++;
                            }
                            list.mCount++;
                        }
                        done_here = true;
                    }
                    if (At<u8>(scratch, 0x130)) {
                        Free26BA10(At<u64>(scratch, 0x108));
                        Free26BA10(At<u64>(scratch, 0xC0));
                    }
                }
                counts = done_here || Param26BA10(owner, 0x7240E1B9) != ~0u;
            } else {
                At<u64>(scratch, 0) = At<u64>(G_71013CFDB0, 0);
                At<u64>(scratch, 8) = At<u64>(G_71013CFDB0, 8);
                At<u32>(scratch, 0x10) = At<u32>(G_71013CFDB0, 0x10);
                if (!(Fn_7100265B40(world, owner, &list, h, damage, a4, scratch) & 1))
                    Fn_Get265800(world, h, damage, owner, a4, scratch);
                counts = At<u32>(scratch, 4) - 2 < 5 || Param26BA10(owner, 0x7240E1B9) != ~0u;
            }
            Free26BA10(At<u64>(h, 0x80));
            Free26BA10(At<u64>(u.mFound, 0x78));
            if (!is_known && counts) {
                Fn_71001F43E4(known);
                Fn_710026DFF8(known, (u64)owner_id);
            }
        } while (++cursor != (u32*)(nodes + 1) + (s64)nodes[0]);
    }
    Free26BA10(list.mHeap);
    Fn_Object301C94_D1(copy);
}

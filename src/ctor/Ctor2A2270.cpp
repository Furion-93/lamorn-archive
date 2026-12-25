// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_71004F0108(u64, u64, void*, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71004F0108");
u64 Fn_RemoveMarkers(u64, u64, void*, u64) __asm__("_Z13RemoveMarkersP17MarkerOwner2CEEA0PvPK11Vec3_2CEEA0j");

struct Obj2A2270 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x94];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x23];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_71002A2270(Obj2A2270* self, u64 a1, u8* a2) __asm__("Fn_71002A2270");

// 0x71002A2270
u64 Fn_71002A2270(Obj2A2270* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnkC8;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xD5DCB013u) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        m32 = v1;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u32 v6 = (u32)self->mUnkA4;
    void* m139;
    u64 m135;
    u64 m237;
    if (v6 == 0) {
        m139 = a2;
        m135 = m28;
        goto tail3;
    }
    {
        f32 v7 = At<f32>(self, 0x98);
        f32 v8 = At<f32>(a2, 0x0);
        f32 t4 = __builtin_fabsf(v7 - v8);
        f32 v9 = At<f32>(G_71013BEE0C, 0);
        f32 m40;
        if (!(t4 < v9)) {
            m40 = t4;
            goto tail4;
        }
        {
            f32 v10 = At<f32>(self, 0x9C);
            f32 v11 = At<f32>(a2, 0x4);
            f32 t5 = __builtin_fabsf(v10 - v11);
            if (!(t5 < v9)) {
                m40 = t5;
                goto tail4;
            }
            f32 v12 = At<f32>(self, 0xA0);
            f32 v13 = At<f32>(a2, 0x8);
            f32 t6 = __builtin_fabsf(v12 - v13);
            if (!(t6 < v9)) {
                m40 = t6;
                goto tail4;
            }
            goto tail6;
        }
        tail4:;
        {
            u32 v14 = At<u32>((void*)m32, 0xBC);
            u64 m113;
            if ((u32)(v14 + 0x1u) == 0) {
                m113 = m28;
            } else {
                u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t8 = (u64)((u64)a1 + (t7 << 4));
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v15 = At<u64>((void*)t9, 0x0);
                u64 m94;
                if (v15 == 0) {
                    m94 = m28;
                } else {
                    u32 v16 = At<u32>((void*)v15, 0x18);
                    u64 m75;
                    if (v16 != v14) {
                        m75 = m28;
                    } else {
                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t10 = (u32)(v17 & 0x6u);
                        u64 m56;
                        if (t10 != 0x2u) {
                            m56 = m28;
                        } else {
                            u64 v18 = At<u64>((void*)v15, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32))v19)(v15, v9, m40, JUNK_S(2));
                            u64 m46;
                            if ((u32)r1 != 0x5BA03233u) {
                                m46 = r1;
                            } else {
                                u32 v20 = At<u32>((void*)m32, 0x18);
                                u64 r2 = Fn_RemoveMarkers(v15, a1, (u8*)self + 0x98, (u64)v20);
                                m46 = r2;
                            }
                            m56 = m46;
                        }
                        m75 = m56;
                    }
                    m94 = m75;
                }
                m113 = m94;
            }
            m139 = a2;
            m135 = m113;
            goto tail3;
        }
        tail6:;
        m237 = m28;
        goto tail7;
    }
    tail3:;
    {
        u64 v21 = self->mUnk08;
        At<u32>(loc4, 0x0) = 0x0;
        u32 v22 = At<u32>((void*)m32, 0xBC);
        f32 v23 = At<f32>((void*)v21, 0x5C);
        u64 m215;
        if ((u32)(v22 + 0x1u) == 0) {
            m215 = m135;
        } else {
            u64 t11 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t12 = (u64)((u64)a1 + (t11 << 4));
            u64 t13 = (u64)((u8*)t12) + 0x570160ull;
            u64 v24 = At<u64>((void*)t13, 0x0);
            u64 m196;
            if (v24 == 0) {
                m196 = m135;
            } else {
                u32 v25 = At<u32>((void*)v24, 0x18);
                u64 m177;
                if (v25 != v22) {
                    m177 = m135;
                } else {
                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                    u32 t14 = (u32)(v26 & 0x6u);
                    u64 m158;
                    if (t14 != 0x2u) {
                        m158 = m135;
                    } else {
                        u64 v27 = At<u64>((void*)v24, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        u64 r3 = ((u64 (*)(u64, f32, f32, f32))v28)(v24, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 m148;
                        if ((u32)r3 != 0x5BA03233u) {
                            m148 = r3;
                        } else {
                            u32 v29 = At<u32>((void*)m32, 0x18);
                            u64 r4 = Fn_71004F0108(v24, a1, m139, (u8*)v21 + 0x1C, (u64)v29, (loc4 + 0x0), v23, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            m148 = r4;
                        }
                        m158 = m148;
                    }
                    m177 = m158;
                }
                m196 = m177;
            }
            m215 = m196;
        }
        u64 v30 = At<u64>((void*)m139, 0x0);
        u32 v31 = At<u32>((void*)m139, 0x8);
        At<u64>(self, 0x98) = v30;
        u32 v32 = (u32)self->mUnkA4;
        At<u32>(self, 0xA0) = v31;
        if (!(v32 != 0)) {
            self->mUnkA4 = 0x1;
        }
        m237 = m215;
    }
    tail7:;
    return m237;
}

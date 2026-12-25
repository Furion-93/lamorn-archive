// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101877180[] __asm__("g_7101877180");
Floats4f Fn_71002043F8(void*, void*, void*) __asm__("Fn_71002043F8");
Floats4f Fn_71004142F4(u64, void*, u64, void*) __asm__("Fn_71004142F4");
Floats4f Fn_71004147BC(u64, void*, void*) __asm__("Fn_71004147BC");
u64 Fn_RegisterObject2111F8(void*, void*) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");

struct Obj685FD4 {
    u8 mData[1];
};

Floats4f Fn_7100685FD4(Obj685FD4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100685FD4");

// 0x7100685FD4
Floats4f Fn_7100685FD4(Obj685FD4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>(G_7101822E08, 0);
    u64 m12;
    u64 m13;
    if (v1 == v2) {
        goto tail0;
    }
    {
        u64 v4 = (u64)(s32)At<u32>(a1, 0x8);
        u64 t1 = (u64)((u64)(u64)G_7101877180 + (v4 << 4));
        u64 v5 = At<u64>((void*)t1, 0x0);
        u64 v6 = At<u64>((void*)t1, 0x8);
        u64 m2;
        u64 m3;
        u64 l0 = v1;
        for (;;) {
            u64 v7 = At<u64>((void*)l0, 0x10);
            u64 v8 = At<u64>((void*)v7, 0x10);
            if (v8 == v5) {
                u64 v9 = At<u64>((void*)v7, 0x18);
                if (v9 != v6) {
                    goto tail1;
                } else {
                    u64 v10 = At<u64>((void*)l0, 0x18);
                    m2 = v10;
                    m3 = v7;
                    break;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v11 = At<u64>((void*)l0, 0x8);
                if (v11 != v2) {
                    l0 = v11;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m12 = m2;
        m13 = m3;
        goto tail3;
    }
    tail0:;
    {
        m12 = v3;
        m13 = 0x0;
    }
    tail3:;
    __atomic_add_fetch((u32*)((u8*)m12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v12 = At<u64>(G_71013CE3B0, 0);
    u64 v13 = At<u64>(G_71013CE3B0, 0x8);
    At<u64>(frame, 0x8) = v12;
    At<u64>(frame, 0x10) = v13;
    u64 r0 = Fn_RegisterObject2111F8(self, a2);
    void* m27;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m27 = a2;
        m17 = f0;
        m18 = f1;
        m19 = f2;
        m20 = f3;
        m21 = f4;
        m22 = f5;
        m23 = f6;
        m24 = f7;
    } else {
        u64 v14 = At<u64>(frame, 0x8);
        u64 v15 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x18) = (u64)(u64)a2;
        At<u64>(frame, 0x40) = m13;
        At<u8>(frame, 0x4A) = 0x0;
        At<u64>(frame, 0x24) = v14;
        At<u64>(frame, 0x2C) = v15;
        At<u32>(frame, 0x20) = 0xFFFFFFFF;
        At<u64>(frame, 0x34) = 0xFFFFFFFF;
        At<u16>(frame, 0x48) = 0x100;
        u32 v16 = (u32)At<u8>(a2, 0x1C);
        u32 t6 = (u32)(v16 & 0xF8u);
        u32 t7 = (u32)(t6 | 0x1u);
        At<u8>(a2, 0x1C) = (u8)t7;
        Floats4f r1 = Fn_71002043F8(a2, a1, (frame + 0x18));
        m27 = a2;
        m17 = r1.f0;
        m18 = r1.f1;
        m19 = r1.f2;
        m20 = r1.f3;
        m21 = JUNK_S(4);
        m22 = JUNK_S(5);
        m23 = JUNK_S(6);
        m24 = JUNK_S(7);
    }
    u64 v17 = At<u64>((void*)m13, 0x78);
    At<void*>(frame, 0x18) = (u8*)m27 + 0x18;
    At<u64>(frame, 0x20) = 0x1;
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    u64 m32;
    if (v17 != 0) {
        Floats4f r2 = Fn_71004147BC(v17, a1, (frame + 0x18));  // cold
        u64 xj2_0 = JUNK_X(0);  // cold
        m28 = r2.f0;  // cold
        m29 = r2.f1;  // cold
        m30 = r2.f2;  // cold
        m31 = r2.f3;  // cold
        m32 = xj2_0;  // cold
    } else {
        u64 v18 = At<u64>((void*)m13, 0x88);
        Floats4f r3 = Fn_71004142F4(v18, a1, m13, (frame + 0x18));
        u64 xj3_0 = JUNK_X(0);
        m28 = r3.f0;
        m29 = r3.f1;
        m30 = r3.f2;
        m31 = r3.f3;
        m32 = xj3_0;
    }
    u32 m35;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)m12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m35 = t9;
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    u64 m40;
    if ((s32)m35 <= (s32)0x0u) {
        u64 v19 = At<u64>((void*)m12, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        Floats4f r4 = ((Floats4f (*)(u64))v20)(m12);  // cold
        u64 xj4_0 = JUNK_X(0);  // cold
        m36 = r4.f0;  // cold
        m37 = r4.f1;  // cold
        m38 = r4.f2;  // cold
        m39 = r4.f3;  // cold
        m40 = xj4_0;  // cold
    } else {
        m36 = m28;
        m37 = m29;
        m38 = m30;
        m39 = m31;
        m40 = m32;
    }
    return {m36, m37, m38, m39};
}

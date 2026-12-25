// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710018DD38(void*, u64, void*, u64, void*, u64, void*, u64) __asm__("Fn_710018DD38");
Floats4f Fn_Init18DA98(void*) __asm__("_Z10Init18DA98P9Obj18DA98");
Floats4f Fn_Init18DBD4(void*, u64, u64) __asm__("_Z10Init18DBD4P9Obj18DBD4mm");
u64 Fn_Init18DF20(void*, u64) __asm__("_Z10Init18DF20P9Obj18DF20Ph");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj18D870 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

struct Ret18D870 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret18D870 Fn_710018D870(Obj18D870* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710018D870");

// 0x710018D870
Ret18D870 Fn_710018D870(Obj18D870* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Ret18D870 ret;
    At<void*>(&ret, 0x0) = G_71013BF992;
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>(a1, 0x10);
    ret.mUnk10 = 0x0;
    ret.mUnk08 = 0x0;
    u64 t0 = (u64)((u64)((u64)v0 + 0x1) << 1);
    u64 t1 = (u64)(t0 + 0x10ull);
    u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = (u8*)v0 + 0x1;
    At<u32>((void*)r0, 0x8) = 0x1;
    u64 v2 = ret.mUnk10;
    u64 m5;
    if (v2 != 0) {
        u64 v3 = At<u64>(&ret, 0x0);  // cold
        u8* l0 = (u8*)r0 + 0x10;  // cold
        u64 l2 = v3;  // cold
        u8* e1 = (u8*)((u64)(l0 + (v2) * 0x2));
        for (;;) {  // cold
            u32 v4 = (u32)At<u16>((void*)l2, 0x0);  // cold
            At<u16>(l0, 0x0) = (u16)v4;  // cold
            if (l0 + 0x2 != e1) {  // cold
                u8* nl0 = l0 + 0x2;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x2);  // cold
                l0 = nl0;  // cold
                l2 = nl2;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 v5 = ret.mUnk10;  // warm 1
        m5 = v5;  // warm 1
    } else {
        m5 = 0x0;
    }
    u64 t3 = (u64)&((u16*)(r0 + 0x10))[m5];
    At<u16>((void*)t3, 0x0) = 0x0;
    u64 v6 = ret.mUnk08;
    u64 m43;
    if (v6 != 0) {
        u32 m8;  // warm 2
        u32 t4 = __atomic_fetch_sub((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
        m8 = (u32)(t4 != 0x1u);  // warm 2
        u64 m33;  // warm 2
        if (m8 != 0) {  // warm 2
            m33 = r0;  // warm 2
        } else {
            u64 v7 = ret.mUnk08;  // warm 3
            u64 m23;  // warm 3
            if (v7 == 0) {  // warm 3
                m23 = r0;  // warm 3
            } else {
                u64 v8 = At<u64>(G_710182C348, 0x10);  // warm 4
                u64 v9 = At<u64>(G_710182C348, 0);  // warm 4
                u64 t8 = (u64)(v7 - v9);  // warm 4
                u64 t9 = (u64)(t8 >> 17);  // warm 4
                u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // warm 4
                u64 t11 = (u64)((u8*)v8) + t10;  // warm 4
                u64 v10 = At<u64>((void*)t11, 0x0);  // warm 4
                u64 v11 = At<u64>(G_710182C368, 0);  // warm 4
                u64 t12 = (u64)((v10 == 0x0ull) ? v11 : v10);  // warm 4
                u64 m13;  // warm 4
                if (t12 == 0) {  // warm 4
                    m13 = t12;  // warm 4
                } else {
                    u64 v12 = At<u64>((void*)t12, 0x0);  // warm 5
                    u64 v13 = At<u64>((void*)v12, 0x30);  // warm 5
                    u64 r1 = ((u64 (*)(u64, u64))v13)(t12, v7);  // warm 5
                    m13 = r1;  // warm 5
                }
                m23 = m13;  // warm 6
            }
            m33 = m23;  // warm 7
        }
        m43 = m33;  // warm 8
    } else {
        m43 = r0;
    }
    At<void*>(&ret, 0x0) = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 m61;
    f32 m55;
    f32 m56;
    f32 m57;
    f32 m58;
    u64 l3 = m43;
    u64 l4 = 0x0;
    for (;;) {
        u64 v14 = self->mUnk10;
        u64 v15 = At<u64>(a1, 0x10);
        u64 t13 = (u64)(((v14 > l4) ? l4 != 0xFFFFFFFFFFFFFFFFull : 0) ? l4 : v14);
        u64 r2 = Fn_710018DD38(self, t13, self, v14, a1, 0x0, a1, v15);
        u64 t14 = (u64)(t13 + r2);
        Floats4f r3 = Fn_Init18DA98(&ret);
        u64 v16 = ret.mUnk10;
        if (((u64)(r2 + 0x1ull) != 0) ? (u64)(t14 + 0x1ull) == 0 : 1) {
            m61 = v16;  // warm 9
            m55 = r3.f0;  // warm 9
            m56 = r3.f1;  // warm 9
            m57 = r3.f2;  // warm 9
            m58 = r3.f3;  // warm 9
            break;
        } else {
            u64 t15 = (u64)(t14 - l4);
            Floats4f r4 = Fn_Init18DBD4(&ret, v16, t15);
            if (t14 != l4) {
                u64 t16 = (u64)(v16 << 1);  // warm 10
                u64 l5 = l4;  // warm 10
                u64 l6 = t16;  // warm 10
                for (;;) {  // warm 10
                    u64 v17 = self->mUnk00;  // warm 10
                    u64 v18 = At<u64>(&ret, 0x0);  // warm 10
                    u64 t17 = (u64)&((u16*)(v17))[l5];  // warm 10
                    u32 v19 = (u32)At<u16>((void*)t17, 0x0);  // warm 10
                    u64 t18 = (u64)((u8*)v18) + l6;  // warm 10
                    At<u16>((void*)t18, 0x0) = (u16)v19;  // warm 10
                    if (t14 == (u64)((u64)l5 + 0x1)) {  // warm 10
                        break;
                    } else {
                        u64 nl5 = (u64)((u64)l5 + 0x1);  // warm 11
                        u64 nl6 = (u64)((u64)l6 + 0x2);  // warm 11
                        l5 = nl5;  // warm 11
                        l6 = nl6;  // warm 11
                        continue;
                    }
                }
            }
            u64 r5 = Fn_Init18DF20(&ret, a2);
            u64 t19 = (u64)(t14 + v1);
            u64 nl3 = r5;
            u64 nl4 = t19;
            l3 = nl3;
            l4 = nl4;
            continue;
        }
    }
    u64 v20 = self->mUnk10;
    u64 t20 = (u64)(v20 - l4);
    Fn_Init18DBD4(&ret, m61, t20);
    if (v20 != l4) {
        u64 t21 = (u64)(m61 << 1);
        u64 l7 = l4;
        u64 l8 = t21;
        for (;;) {
            u64 v21 = self->mUnk00;
            u64 v22 = At<u64>(&ret, 0x0);
            u64 t22 = (u64)&((u16*)(v21))[l7];
            u32 v23 = (u32)At<u16>((void*)t22, 0x0);
            u64 t23 = (u64)((u8*)v22) + l8;
            At<u16>((void*)t23, 0x0) = (u16)v23;
            if (v20 == (u64)((u64)l7 + 0x1)) {
                break;
            } else {
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 nl8 = (u64)((u64)l8 + 0x2);
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
    }
    return ret;
}

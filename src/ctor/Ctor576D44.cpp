// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_7100127E60(void*, u32, void*, void*, void*, void*, void*, void*, void*, u32, u32, u32, f32, f32, f32, f32) __asm__("Fn_7100127E60");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj576D44 {
    u8 mData[1];
};

void Fn_7100576D44(Obj576D44* self) __asm__("Fn_7100576D44");

// 0x7100576D44
void Fn_7100576D44(Obj576D44* self) {
    alignas(4) u8 loc24[0x14C];
    Fn_memcpy((loc24 + 0xB0), G_71013C0168, 0x30);
    At<u16>(loc24, 0xAC) = 0x0;
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    At<u32>(loc24, 0x74) = 0x0;
    At<u8>(loc24, 0x78) = 0x0;
    At<u32>(loc24, 0x7C) = 0x0;
    At<u8>(loc24, 0xAE) = 0xFF;
    At<u64>(loc24, 0xE0) = v0;
    At<u32>(loc24, 0xE8) = v1;
    At<void*>(loc24, 0xA4) = (loc24 + 0x84);
    At<u32>(loc24, 0x3C) = 0x0;
    At<u8>(loc24, 0x40) = 0x0;
    At<u32>(loc24, 0x44) = 0x0;
    At<void*>(loc24, 0x6C) = (loc24 + 0x4C);
    At<u64>(loc24, 0x94) = 0x0;
    At<u64>(loc24, 0x9C) = 0x0;
    At<u64>(loc24, 0x5C) = 0x0;
    At<u64>(loc24, 0x64) = 0x0;
    Fn_memcpy((loc24 + 0x0), G_71013C0168, 0x30);
    At<u64>(loc24, 0x30) = v0;
    At<u32>(loc24, 0x38) = v1;
    Floats4f r2 = Fn_7100127E60(self, 0xFFFFFFFF, G_71013BFA7C, (loc24 + 0xB0), (loc24 + 0xAC), (loc24 + 0x74), (loc24 + 0x3C), G_71013C2E70, (loc24 + 0x0), 0x0, 0x0, 0x0, 1.0f, 0.0f, 0.0f, 1.0f);
    u64 v2 = At<u64>(loc24, 0x64);
    u64 v3 = (u64)(s32)At<u32>(loc24, 0x5C);
    u64 m17;
    u64 m16;
    if ((u32)v3 != 0) {
        u64 t0 = (u64)(v2 + (v3 << 4));
        u64 m11;
        f32 l0 = r2.f0;
        f32 l1 = r2.f1;
        f32 l2 = r2.f2;
        f32 l3 = r2.f3;
        u64 l4 = 0x0;
        u64 l5 = v2;
        for (;;) {
            u64 v4 = At<u64>((void*)l5, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            u64 m6;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)l5, 0x8);
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))v7)(v5);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m6 = y3;
            } else {
                m6 = l4;
            }
            if ((u64)((u64)l5 + 0x10) != t0) {
                u64 nl4 = m6;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m11 = m6;
                break;
            }
        }
        u64 v8 = At<u64>(loc24, 0x64);
        m17 = v8;
        m16 = m11;
    } else {
        m17 = v2;
        m16 = 0x0;
    }
    u64 m29;
    if (m17 != 0) {
        u64 v9 = At<u64>(G_710182C348, 0x10);
        u64 v10 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(m17 - v10);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v9) + t7;
        u64 v11 = At<u64>((void*)t8, 0x0);
        u64 v12 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v11 == 0x0ull) ? v12 : v11);
        u64 m24;
        if (t9 == 0) {
            m24 = m16;
        } else {
            u64 v13 = At<u64>((void*)t9, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x30);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v14)(t9, m17);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            m24 = y4;
        }
        m29 = m24;
    } else {
        m29 = m16;
    }
    u32 v15 = At<u32>(loc24, 0x44);
    u64 m35;
    if ((s32)v15 >= (s32)0x1u) {
        u64 m33;
        u64 l6 = m29;
        u64 l7 = 0x0;
        for (;;) {
            u64 t10 = (u64)((u64)(u64)((loc24 + 0x4C)) + (l7 << 4));
            u64 v16 = At<u64>((void*)t10, 0x8);
            u32 m30;
            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m30 = t12;
            u64 m32;
            if ((s32)m30 <= (s32)0x0u) {
                u64 v17 = At<u64>((void*)t10, 0x8);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v19)(v17);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m32 = y5;
            } else {
                m32 = l6;
            }
            u64 v20 = (u64)(s32)At<u32>(loc24, 0x44);
            if ((s64)(u64)((u64)l7 + 0x1) >= (s64)v20) {
                m33 = m32;
                break;
            } else {
                u64 nl6 = m32;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m35 = m33;
    } else {
        m35 = m29;
    }
    u64 v21 = At<u64>(loc24, 0x9C);
    u64 v22 = (u64)(s32)At<u32>(loc24, 0x94);
    u64 m43;
    u64 m42;
    if ((u32)v22 != 0) {
        u64 t15 = (u64)(v21 + (v22 << 4));
        u64 m41;
        u64 l8 = m35;
        u64 l9 = v21;
        for (;;) {
            u64 v23 = At<u64>((void*)l9, 0x8);
            u32 m39;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m39 = t17;
            u64 m40;
            if ((s32)m39 <= (s32)0x0u) {
                u64 v24 = At<u64>((void*)l9, 0x8);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v26)(v24);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m40 = y6;
            } else {
                m40 = l8;
            }
            if ((u64)((u64)l9 + 0x10) != t15) {
                u64 nl8 = m40;
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m41 = m40;
                break;
            }
        }
        u64 v27 = At<u64>(loc24, 0x9C);
        m43 = v27;
        m42 = m41;
    } else {
        m43 = v21;
        m42 = m35;
    }
    u64 m47;
    if (m43 != 0) {
        u64 v28 = At<u64>(G_710182C348, 0x10);
        u64 v29 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(m43 - v29);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v28) + t22;
        u64 v30 = At<u64>((void*)t23, 0x0);
        u64 v31 = At<u64>(G_710182C348, 0x20);
        u64 t24 = (u64)((v30 == 0x0ull) ? v31 : v30);
        u64 m46;
        if (t24 == 0) {
            m46 = m42;
        } else {
            u64 v32 = At<u64>((void*)t24, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x30);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v33)(t24, m43);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            m46 = y7;
        }
        m47 = m46;
    } else {
        m47 = m42;
    }
    u32 v34 = At<u32>(loc24, 0x7C);
    if ((s32)v34 >= (s32)0x1u) {
        u64 l10 = m47;
        u64 l11 = 0x0;
        for (;;) {
            u64 t25 = (u64)((u64)(u64)((loc24 + 0x84)) + (l11 << 4));
            u64 v35 = At<u64>((void*)t25, 0x8);
            u32 m48;
            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m48 = t27;
            u64 m50;
            if ((s32)m48 <= (s32)0x0u) {
                u64 v36 = At<u64>((void*)t25, 0x8);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                Pair2 p8 = ((Pair2 (*)(u64))v38)(v36);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m50 = y8;
            } else {
                m50 = l10;
            }
            u64 v39 = (u64)(s32)At<u32>(loc24, 0x7C);
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v39) {
                break;
            } else {
                u64 nl10 = m50;
                u64 nl11 = (u64)((u64)l11 + 0x1);
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182E490[] __asm__("g_710182E490");
extern u8 G_710182E498[] __asm__("g_710182E498");
u64 Fn_ReserveTaggedWords(void*, u64) __asm__("_Z18ReserveTaggedWordsP12PolicyVectorIj18TaggedInlinePolicyEm");

struct Obj1C1FC0 {
    u8 mData[1];
};

u64 Init1C1FC0(Obj1C1FC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001C1FC0
u64 Init1C1FC0(Obj1C1FC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a1, 0x4C);
    u64 m17;
    if (v0 != 0) {
        u64 m5;
        u64 m3;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a2;
        u64 l10 = (u64)(u64)(u8*)a1 + 0x50;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u32 v1 = At<u32>((void*)l10, 0x0);
            u64 v2 = At<u64>(G_710182E490, 0);
            u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 r0 = ((u64 (*)(u64, void*))v5)(v3, self);
            if ((((u32)r0 >> 0) & 1) == 0) {
                m5 = l10;
                m3 = r0;
                break;
            } else {
                u32 v6 = At<u32>((void*)l10, 0x4);
                At<u32>(a1, 0x40) = v6;
                u32 v7 = At<u32>(G_710182E498, 0);
                u32 v8 = At<u32>(G_710182E498, 0x4);
                u32 m2;
                u64 m0;
                if ((s32)v7 >= (s32)v8) {
                    u32 t2 = (u32)(v8 << 1);
                    u32 t3 = (u32)((v8 == 0x0u) ? 0x4u : t2);
                    u64 t4 = (u64)(s32)t3;
                    u64 r1 = Fn_ReserveTaggedWords(G_710182E498, t4);
                    u32 v9 = At<u32>(G_710182E498, 0);
                    m2 = v9;
                    m0 = r1;
                } else {
                    m2 = v7;
                    m0 = r0;
                }
                u32 t5 = (u32)(m2 + 0x1u);
                u64 v10 = At<u64>(G_710182E498, 0x8);
                At<u32>(G_710182E498, 0) = t5;
                u32 v11 = At<u32>((void*)l10, 0x0);
                u64 t6 = (u64)((u8*)v10) + ((u64)(s32)m2 << 2);
                At<u32>((void*)t6, 0x0) = v11;
                u64 v12 = (u64)(s32)At<u32>(a1, 0x4C);
                u64 t7 = (u64)((u64)(u64)((u8*)a1 + 0x50) + (v12 << 3));
                if ((u64)(u64)((u8*)l10 + 0x8) != t7) {
                    u64 nl8 = m0;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                    l8 = nl8;
                    l10 = nl10;
                    continue;
                } else {
                    m5 = (u64)(u64)(u8*)l10 + 0x8;
                    m3 = m0;
                    break;
                }
            }
        }
        if (!(m5 == (u64)(u64)((u8*)a1 + 0x50))) {
            u64 v13 = (u64)(s32)At<u32>(a1, 0x4C);
            u64 t8 = (u64)((u64)(u64)((u8*)a1 + 0x50) + (v13 << 3));
            u64 m8;
            if (t8 != m5) {
                u64 l16 = m5;
                u64 l17 = 0x0;
                for (;;) {
                    u64 v14 = At<u64>((void*)l16, 0x0);
                    u64 t9 = (u64)((u8*)a1 + 0x50) + (l17 << 3);
                    At<u64>((void*)t9, 0x0) = v14;
                    if ((u64)(u64)((u8*)l16 + 0x8) == t8) {
                        break;
                    } else {
                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x8;
                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x1;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    }
                }
                m8 = (u64)(u64)(u8*)l17 + 0x1;
            } else {
                m8 = 0x0;
            }
            At<u32>(a1, 0x4C) = (u32)m8;
            u32 t10 = (__atomic_store_n((u32*)((u8*)a1 + 0x10), 0x0, __ATOMIC_RELEASE), 0u);
            u32 v15 = At<u32>(a1, 0x40);
            u32 t11 = (u32)(v15 - (0x200u << 12));
            if (!(v15 <= (0x200u << 12))) {
                u32 v16 = At<u32>(a1, 0x44);
                u32 v17 = At<u32>(a1, 0x48);
                u32 t12 = (u32)(v17 - (0x200u << 12));
                At<u32>(a1, 0x48) = t12;
                u32 t13 = (u32)(v16 - (0x200u << 12));
                At<u32>(a1, 0x40) = t11;
                At<u32>(a1, 0x44) = t13;
                if ((u32)m8 != 0) {
                    u64 t14 = (u64)(s32)(u32)m8;
                    u64 t15 = (u64)(t14 << 3);
                    u64 l18 = t15;
                    u64 l19 = (u64)(u64)(u8*)a1 + 0x54;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l19, 0x0);
                        u64 t16 = (u64)(l18 - 0x8ull);
                        u32 t17 = (u32)(v18 - (0x200u << 12));
                        At<u32>((void*)l19, 0x0) = t17;
                        if (l18 == 0x8ull) {
                            break;
                        } else {
                            u64 nl18 = t16;
                            u64 nl19 = (u64)(u64)(u8*)l19 + 0x8;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        }
                    }
                }
            }
        }
        m17 = m3;
    } else {
        m17 = (u64)(u64)self;
    }
    return m17;
}

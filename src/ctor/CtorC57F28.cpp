// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E4F08[] __asm__("g_71017E4F08");
extern u8 G_71017E4F38[] __asm__("g_71017E4F38");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710024836C(void*, void*) __asm__("Fn_710024836C");
u64 _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(void*, u64) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");
Pair2 Fn_7100535D0C(void*, u64) __asm__("Fn_7100535D0C");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC57F28 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC57F28 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC57F28 InitC57F28(ObjC57F28* self);

// 0x7100C57F28
RetC57F28 InitC57F28(ObjC57F28* self) {
    alignas(16) u8 frame[0x2D0];
    RetC57F28 ret;
    u64 v0 = self->mUnk08;
    At<u64>(frame, 0x2A0) = 0x0;
    At<u64>(frame, 0x2A8) = 0x0;
    At<void*>(frame, 0x2B0) = (frame + 0x1C);
    At<u32>(frame, 0x18) = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x8);
    At<u8>(frame, 0x14) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    u64 r0 = _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm((frame + 0x10), v1);
    u32 v2 = At<u32>((void*)v0, 0x8);
    if (!((s32)v2 < (s32)0x1u)) {
        u64 l0 = r0;
        u64 l1 = 0x0;
        u64 l2 = (u64)v2;
        for (;;) {
            u64 v3 = At<u64>((void*)v0, 0xF0);
            u64 t0 = (u64)((u8*)v3) + l1;
            u32 v4 = (u32)At<u8>((void*)t0, 0x0);
            u64 m1;
            u64 m0;
            if (v4 != 0) {
                u64 v5 = At<u64>((void*)v0, 0xA8);
                u64 t1 = (u64)&((f32*)(v5))[l1];
                u32 v6 = At<u32>((void*)t1, 0x0);
                At<u32>(frame, 0x2B8) = v6;
                u64 v7 = At<u64>((void*)v0, 0x100);
                u64 v8 = At<u64>((void*)v0, 0x108);
                At<u64>(frame, 0x2BC) = v7;
                At<u64>(frame, 0x2C4) = v8;
                u64 r1 = Fn_710024836C((frame + 0x10), (frame + 0x2B8));
                u32 v9 = At<u32>((void*)v0, 0x8);
                m1 = (u64)v9;
                m0 = r1;
            } else {
                m1 = l2;
                m0 = l0;
            }
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m1) {
                u64 nl0 = m0;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = m1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v10 = At<u32>(frame, 0x10);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    if (!(v10 == 0)) {
        u64 t2 = (u64)(s32)v10;
        u64 t3 = (u64)&((f32*)(t2))[t2];
        u64 t4 = (u64)(t3 << 2);
        Pair2 p2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 v11 = (u64)(s32)At<u32>(frame, 0x10);
        At<u64>(frame, 0x8) = r2;
        At<u32>(frame, 0x4) = v10;
        if (!((u32)v11 == 0)) {
            u64 v12 = At<u64>(frame, 0x2B0);
            u64 t5 = (u64)&((f32*)(v11))[v11];
            u64 t6 = (u64)(t5 << 2);
            u64 l3 = r2;
            u64 l4 = y2;
            u8* l5 = (u8*)(v12);
            u64 l7 = 0x0;
            u8* e6 = (u8*)((u64)(l5 + (t6)));
            for (;;) {
                u64 v13 = At<u64>(l5, 0x0);
                At<u64>(frame, 0x2B8) = v13;
                u64 v14 = At<u64>(l5, 0x8);
                At<u64>(frame, 0x2C0) = v14;
                u32 v15 = At<u32>(l5, 0x10);
                At<u32>(frame, 0x2C8) = v15;
                u32 v16 = At<u32>(frame, 0x4);
                u64 m8;
                u64 m6;
                u64 m7;
                if ((s32)(u32)l7 >= (s32)v16) {
                    u32 t7 = (u32)(v16 << 1);  // cold
                    u32 t8 = (u32)((v16 == 0x0u) ? 0x4u : t7);  // cold
                    u64 t9 = (u64)(s32)t8;  // cold
                    Pair2 p3 = Fn_7100535D0C((frame + 0x0), t9);  // cold
                    u64 r3 = p3.x;  // cold
                    u64 y3 = p3.y;  // cold
                    u32 v17 = At<u32>(frame, 0x0);  // cold
                    u64 v18 = At<u64>(frame, 0x8);  // cold
                    m8 = (u64)v17;  // cold
                    m6 = v18;  // cold
                    m7 = y3;  // cold
                } else {
                    m8 = l7;
                    m6 = l3;
                    m7 = l4;
                }
                u64 v19 = At<u64>(frame, 0x2B8);
                u64 v20 = At<u64>(frame, 0x2C0);
                u64 t10 = (u64)(m6 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)0x14u);
                u32 v21 = At<u32>(frame, 0x2C8);
                u32 t11 = (u32)((u32)m8 + 0x1u);
                At<u32>(frame, 0x0) = t11;
                At<u32>((void*)t10, 0x10) = v21;
                At<u64>((void*)t10, 0x0) = v19;
                At<u64>((void*)t10, 0x8) = v20;
                u8* nl5 = l5 + 0x14;
                if (nl5 != e6) {
                    u64 nl3 = m6;
                    u64 nl4 = m7;
                    u64 nl7 = (u64)t11;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 r4 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<u32>((void*)r4, 0x8) = 0x1;
    At<void*>((void*)r4, 0x0) = G_71017E4F08;
    At<u64>((void*)r4, 0x20) = 0x0;
    At<void*>((void*)r4, 0x10) = G_71017E4F38;
    u32 v22 = At<u32>(frame, 0x0);
    u32 v23 = At<u32>(frame, 0x4);
    u64 t13 = (u64)(s32)v23;
    At<u32>((void*)r4, 0x18) = v22;
    At<u32>((void*)r4, 0x1C) = (u32)t13;
    if (v22 == 0) {
        if ((u32)t13 != 0) {  // cold
            u64 t14 = (u64)&((f32*)(t13))[t13];  // cold
            u64 t15 = (u64)(t14 << 2);  // cold
            u64 r5 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t15, G_71013B3A56, 0x0);  // cold
            u32 v24 = At<u32>((void*)r4, 0x18);  // cold
            At<u64>((void*)r4, 0x20) = r5;  // cold
            if (!(v24 == 0)) {  // cold
                u64 v25 = At<u64>(frame, 0x8);  // cold
                u64 t16 = (u64)(s32)v24;  // cold
                u64 l8 = r5;  // cold
                u8* l10 = (u8*)(v25);  // cold
                u8* e9 = (u8*)((u64)(l10 + (t16) * 0x14));
                for (;;) {  // cold
                    u64 v26 = At<u64>(l10, 0x0);  // cold
                    u64 v27 = At<u64>(l10, 0x8);  // cold
                    u32 v28 = At<u32>(l10, 0x10);  // cold
                    At<u32>((void*)l8, 0x10) = v28;  // cold
                    At<u64>((void*)l8, 0x0) = v26;  // cold
                    At<u64>((void*)l8, 0x8) = v27;  // cold
                    u8* nl10 = l10 + 0x14;
                    if (nl10 != e9) {  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x14);  // cold
                        l8 = nl8;  // cold
                        l10 = nl10;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        if ((u32)t13 == 0) {
            u64 v29 = At<u64>(frame, 0x8);  // cold
            u64 t18 = (u64)(s32)v22;  // cold
            u64 l11 = 0x0;  // cold
            u64 l12 = t18;  // cold
            u64 l13 = v29;  // cold
            for (;;) {  // cold
                u64 v30 = At<u64>((void*)l13, 0x0);  // cold
                u64 v31 = At<u64>((void*)l13, 0x8);  // cold
                u64 t19 = (u64)(l12 - 0x1ull);  // cold
                u32 v32 = At<u32>((void*)l13, 0x10);  // cold
                At<u32>((void*)l11, 0x10) = v32;  // cold
                At<u64>((void*)l11, 0x0) = v30;  // cold
                At<u64>((void*)l11, 0x8) = v31;  // cold
                if (l12 != 0x1ull) {  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x14);  // cold
                    u64 nl12 = t19;  // cold
                    u64 nl13 = (u64)((u64)l13 + 0x14);  // cold
                    l11 = nl11;  // cold
                    l12 = nl12;  // cold
                    l13 = nl13;  // cold
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 t20 = (u64)&((f32*)(t13))[t13];
            u64 t21 = (u64)(t20 << 2);
            u64 r6 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t21, G_71013B3A56, 0x0);
            u32 v33 = At<u32>((void*)r4, 0x18);
            At<u64>((void*)r4, 0x20) = r6;
            if (!(v33 == 0)) {
                u64 v34 = At<u64>(frame, 0x8);
                u64 t22 = (u64)(s32)v33;
                u64 l14 = r6;
                u64 l15 = t22;
                u64 l16 = v34;
                for (;;) {
                    u64 v35 = At<u64>((void*)l16, 0x0);
                    u64 v36 = At<u64>((void*)l16, 0x8);
                    u64 t23 = (u64)(l15 - 0x1ull);
                    u32 v37 = At<u32>((void*)l16, 0x10);
                    At<u32>((void*)l14, 0x10) = v37;
                    At<u64>((void*)l14, 0x0) = v35;
                    At<u64>((void*)l14, 0x8) = v36;
                    if (l15 != 0x1ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x14);
                        u64 nl15 = t23;
                        u64 nl16 = (u64)((u64)l16 + 0x14);
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    ret.mUnk00 = (u8*)r4 + 0x10;
    ret.mUnk08 = r4;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m51;
    u32 t29 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m51 = t29;
    u64 m52;
    if ((s32)m51 <= (s32)0x0u) {
        u64 v38 = At<u64>(G_7101825338, 0);  // cold
        u64 v39 = At<u64>((void*)v38, 0x8);  // cold
        u64 r7 = ((u64 (*)(void*))v39)(G_7101825338);  // cold
        m52 = r7;  // cold
    } else {
        m52 = (u64)(u64)G_7101825338;
    }
    u64 v40 = At<u64>(frame, 0x8);
    u64 m56;
    if (v40 != 0) {
        u64 v41 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v42 = At<u64>(G_710182C348, 0);  // cold
        u64 t32 = (u64)(v40 - v42);  // cold
        u64 t33 = (u64)(t32 >> 17);  // cold
        u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t35 = (u64)((u8*)v41) + t34;  // cold
        u64 v43 = At<u64>((void*)t35, 0x0);  // cold
        u64 v44 = G_710182C368;  // cold
        u64 t36 = (u64)((v43 == 0x0ull) ? v44 : v43);  // cold
        u64 m54;  // cold
        if (t36 == 0) {  // cold
            m54 = t36;  // cold
        } else {
            u64 v45 = At<u64>((void*)t36, 0x0);  // cold
            u64 v46 = At<u64>((void*)v45, 0x30);  // cold
            u64 r8 = ((u64 (*)(u64, u64))v46)(t36, v40);  // cold
            m54 = r8;  // cold
        }
        m56 = m54;  // cold
    } else {
        m56 = m52;
    }
    u64 v47 = At<u64>(frame, 0x2A8);
    u64 m60;
    if (v47 != 0) {
        u64 v48 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v49 = At<u64>(G_710182C348, 0);  // cold
        u64 t37 = (u64)(v47 - v49);  // cold
        u64 t38 = (u64)(t37 >> 17);  // cold
        u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t40 = (u64)((u8*)v48) + t39;  // cold
        u64 v50 = At<u64>((void*)t40, 0x0);  // cold
        u64 v51 = G_710182C368;  // cold
        u64 t41 = (u64)((v50 == 0x0ull) ? v51 : v50);  // cold
        u64 m58;  // cold
        if (t41 == 0) {  // cold
            m58 = t41;  // cold
        } else {
            u64 v52 = At<u64>((void*)t41, 0x0);  // cold
            u64 v53 = At<u64>((void*)v52, 0x30);  // cold
            u64 r9 = ((u64 (*)(u64, u64))v53)(t41, v47);  // cold
            m58 = r9;  // cold
        }
        m60 = m58;  // cold
    } else {
        m60 = m56;
    }
    return ret;
}

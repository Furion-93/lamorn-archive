// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern ENGINE_API u8 G_7101946960[] __asm__("g_7101946960");
u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_7100382370(void*, u64, u64) __asm__("Fn_7100382370");
u64 Fn_710038927C(u64) __asm__("Fn_710038927C");
u64 Fn_7100F2E85C() __asm__("Fn_7100F2E85C");
u64 Fn_7100F2E868() __asm__("Fn_7100F2E868");
u64 Fn_7100F46384() __asm__("Fn_7100F46384");
u64 Fn_7100F46390() __asm__("Fn_7100F46390");
u64 Fn_7100F95084() __asm__("Fn_7100F95084");
u64 Fn_7100F95090() __asm__("Fn_7100F95090");
u64 Fn_7101014134() __asm__("Fn_7101014134");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU32HeapArray(u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
void Fn_U32GrowVector_GrowTagged382260(void*, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj381974 {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x40];
    u32 mUnkE8;  // 0xE8
};

void Fn_7100381974(Obj381974* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100381974");

// 0x7100381974
void Fn_7100381974(Obj381974* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x70];
    At<u64>(loc8, 0x30) = a3;
    u8 t0 = __atomic_load_n((u8*)(G_7101946960 + 0x90), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101946960 + 0x90);
        if (!((u32)r0 == 0)) {
            u64 r1 = Fn_7100F95084();
            u64 r2 = Fn_7100F95090();
            At<u32>(G_7101946960, 0x8) = (u32)r2;
            At<u32>(G_7101946960, 0) = 0xCD098F70;
            At<u32>(G_7101946960, 0x4) = (u32)r1;
            u64 r3 = Fn_7100F2E85C();
            u64 r4 = Fn_7100F2E868();
            At<u32>(G_7101946960, 0x14) = (u32)r4;
            At<u32>(G_7101946960, 0xC) = 0xF627F0AE;
            At<u32>(G_7101946960, 0x10) = (u32)r3;
            u64 r5 = Fn_7101014134();
            At<u32>(G_7101946960, 0x20) = (u32)r5;
            At<u64>(G_7101946960, 0x18) = 0xFDD83489;
            At<u64>(G_7101946960, 0x24) = 0xB692D28B;
            At<u64>(G_7101946960, 0x34) = 0x0;
            At<u64>(G_7101946960, 0x4C) = 0x0;
            At<u64>(G_7101946960, 0x64) = 0x0;
            At<u64>(G_7101946960, 0x2C) = 0x392DCDF100000000;
            At<u64>(G_7101946960, 0x3C) = 0xCD85A847;
            At<u64>(G_7101946960, 0x7C) = 0x0;
            At<u64>(G_7101946960, 0x44) = 0x986AD9EA00000000;
            At<u64>(G_7101946960, 0x54) = 0x21C14B0;
            At<u64>(G_7101946960, 0x5C) = 0x481EA5AF00000000;
            At<u64>(G_7101946960, 0x6C) = 0x9E219714;
            At<u64>(G_7101946960, 0x74) = 0xEBAC4AC800000000;
            u64 r6 = Fn_7100F46384();
            u64 r7 = Fn_7100F46390();
            At<u32>(G_7101946960, 0x8C) = (u32)r7;
            At<u32>(G_7101946960, 0x84) = 0x224F782C;
            At<u32>(G_7101946960, 0x88) = (u32)r6;
            Fn___cxa_guard_release(G_7101946960 + 0x90);
        }
    }
    if (!((u32)((u32)a2 + 0x1u) == 0)) {
        u64 t1 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
        u64 v0 = At<u64>((void*)t3, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != (u32)a2)) {
                u64 v2 = At<u64>((void*)v0, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x10);
                Pair2 p9 = ((Pair2 (*)(u64))v3)(v0);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                if (!((u32)r9 != 0x749749F1u)) {
                    u32 v4 = At<u32>((void*)v0, 0xE8);
                    u64 m133;
                    void* m132;
                    if ((s32)v4 < (s32)0x1u) {
                        m133 = (u64)((u64)a1 + 0x570160);
                        m132 = self;
                    } else {
                        At<void*>(loc8, 0x18) = (u8*)self + 0x98;
                        At<void*>(loc8, 0x20) = (u8*)self + 0x88;
                        u64 m128;
                        u64 l1 = y9;
                        u64 l2 = 0x0;
                        u64 l3 = 0xC;
                        u64 l4 = (u64)((u64)a1 + 0x570160);
                        u64 l5 = (u64)v4;
                        for (;;) {
                            u64 m121;
                            u64 m122;
                            u64 m123;
                            u64 m124;
                            if ((s32)(u32)l5 < (s32)0x1u) {
                                m121 = l1;
                                m122 = l3;
                                m123 = l4;
                                m124 = l5;
                            } else {
                                u64 t4 = (u64)(l2 * l3);
                                u64 t5 = (u64)(G_7101946960) + t4;
                                u32 v5 = At<u32>((void*)t5, 0x0);
                                u64 m116;
                                u64 m117;
                                u64 m118;
                                u64 m119;
                                u64 l8 = l1;
                                u64 l9 = l3;
                                u64 l10 = l4;
                                u64 l11 = 0x0;
                                for (;;) {
                                    u64 v6 = At<u64>((void*)v0, 0xF0);
                                    u64 t6 = (u64)&((f32*)((u8*)v6))[l11];
                                    u32 v7 = At<u32>((void*)t6, 0x0);
                                    u64 m111;
                                    u64 m112;
                                    u64 m113;
                                    if (v7 == v5) {
                                        u64 v8 = At<u64>((void*)v0, 0xB0);
                                        u64 t7 = (u64)&((f32*)((u8*)v8))[l11];
                                        u32 v9 = At<u32>((void*)t7, 0x0);
                                        u64 m14;
                                        u64 m13;
                                        u64 m106;
                                        u64 m107;
                                        u64 m108;
                                        if ((u32)(v9 + 0x1u) == 0) {
                                            m14 = l9;
                                            m13 = l8;
                                            goto tail0;
                                        }
                                        {
                                            u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
                                            u64 t10 = (u64)&((Elem10*)((u8*)l10))[t8];
                                            u64 v10 = At<u64>((void*)t10, 0x0);
                                            if (v10 == 0) {
                                                m14 = l9;
                                                m13 = l8;
                                                goto tail0;
                                            }
                                            u32 v11 = At<u32>((void*)v10, 0x18);
                                            if (v11 != v9) {
                                                m14 = l9;
                                                m13 = l8;
                                                goto tail0;
                                            }
                                            u64 v12 = At<u64>((void*)v10, 0x0);
                                            u64 v13 = At<u64>((void*)v12, 0x10);
                                            Pair2 p10 = ((Pair2 (*)(u64))v13)(v10);
                                            u64 r10 = p10.x;
                                            u64 y10 = p10.y;
                                            if (!((u32)r10 == 0xFDD83489u)) {
                                                m14 = 0xC;
                                                m13 = y10;
                                                goto tail0;
                                            }
                                            u64 v14 = At<u64>((void*)v10, 0x30);
                                            u32 v15 = (u32)At<u8>((void*)v14, 0xFD);
                                            if (v15 != 0) {
                                                m14 = 0xC;
                                                m13 = y10;
                                                goto tail0;
                                            }
                                            m106 = y10;
                                            m107 = 0xC;
                                            m108 = l10;
                                            goto tail4;
                                        }
                                        tail0:;
                                        {
                                            u64 t11 = (u64)((u64)(u64)G_7101946960 + l2 * m14);
                                            At<u64>(loc8, 0x28) = l10;
                                            u32 v16 = At<u32>((void*)t11, 0x4);
                                            u32 v17 = At<u32>((void*)t11, 0x8);
                                            At<u64>(loc8, 0x10) = (u64)v17;
                                            u64 m80;
                                            u64 m81;
                                            u64 m79;
                                            u64 m82;
                                            if (v16 != 0) {
                                                m80 = (u64)v17;
                                                m81 = (u64)v9;
                                                m79 = m13;
                                                m82 = m14;
                                            } else {
                                                u32 v18 = self->mUnk88;
                                                u32 v19 = self->mUnk8C;
                                                u64 t12 = (u64)(s32)v19;
                                                u64 t13 = (u64)(s32)v18;
                                                u64 t14 = (u64)(t13 + 0x1ull);
                                                u32 m38;
                                                u64 m37;
                                                u64 m36;
                                                u64 m35;
                                                u64 m34;
                                                if (t14 > t12) {
                                                    u32 t15 = (u32)((u32)t12 << 1);
                                                    At<u64>(loc8, 0x8) = (u64)v9;
                                                    u32 t16 = (u32)((t15 > 0x1u) ? t15 : 0x0u + 1);
                                                    u64 t17 = (u64)(s32)t16;
                                                    u64 l13 = t17;
                                                    for (;;) {
                                                        u64 t18 = (u64)(l13 << 1);
                                                        if (l13 < t14) {
                                                            l13 = t18;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 t19 = (u64)(l13 << 2);
                                                    u32 m20;
                                                    u64 m21;
                                                    u64 m19;
                                                    if (t19 == 0) {
                                                        m20 = v18;
                                                        m21 = t13;
                                                        m19 = 0x0;
                                                    } else {
                                                        u64 r11 = Fn_AllocTagged(t19, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                        u64 v20 = At<u64>(loc8, 0x20);
                                                        u32 v21 = At<u32>((void*)v20, 0x0);
                                                        u64 t20 = (u64)(s32)v21;
                                                        m20 = v21;
                                                        m21 = t20;
                                                        m19 = r11;
                                                    }
                                                    u64 v22 = self->mUnk90;
                                                    u64 m24;
                                                    if (m20 != 0) {
                                                        u64 t21 = (u64)(m21 << 2);
                                                        u64 l14 = v22;
                                                        u8* l16 = (u8*)(m19);
                                                        u8* e15 = (u8*)((u64)(l16 + (t21)));
                                                        for (;;) {
                                                            u32 v23 = At<u32>((void*)l14, 0x0);
                                                            At<u32>(l16, 0x0) = v23;
                                                            u8* nl16 = l16 + 0x4;
                                                            if (nl16 != e15) {
                                                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                                                l14 = nl14;
                                                                l16 = nl16;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v24 = self->mUnk90;
                                                        m24 = v24;
                                                    } else {
                                                        m24 = v22;
                                                    }
                                                    u64 m32;
                                                    u64 m31;
                                                    if (m24 != 0) {
                                                        u64 v25 = At<u64>(G_710182C348, 0x10);
                                                        u64 v26 = At<u64>(G_710182C348, 0);
                                                        u64 t23 = (u64)(m24 - v26);
                                                        u64 t24 = (u64)(t23 >> 17);
                                                        u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                                                        u64 t26 = (u64)((u8*)v25) + t25;
                                                        u64 v27 = At<u64>((void*)t26, 0x0);
                                                        u64 v28 = G_710182C368;
                                                        u64 t27 = (u64)((v27 == 0x0ull) ? v28 : v27);
                                                        u64 m29;
                                                        u64 m28;
                                                        if (t27 == 0) {
                                                            m29 = m19;
                                                            m28 = m24;
                                                        } else {
                                                            u64 v29 = At<u64>((void*)t27, 0x0);
                                                            At<u64>(loc8, 0x0) = m19;
                                                            u64 v30 = At<u64>((void*)v29, 0x30);
                                                            Pair2 p12 = ((Pair2 (*)(u64, u64))v30)(t27, m24);
                                                            u64 y12 = p12.y;
                                                            u64 v31 = At<u64>(loc8, 0x0);
                                                            m29 = v31;
                                                            m28 = y12;
                                                        }
                                                        m32 = m29;
                                                        m31 = m28;
                                                    } else {
                                                        m32 = m19;
                                                        m31 = m24;
                                                    }
                                                    u32 v32 = self->mUnk88;
                                                    self->mUnk90 = m32;
                                                    u64 v33 = At<u64>(loc8, 0x8);
                                                    u64 v34 = At<u64>(loc8, 0x10);
                                                    self->mUnk8C = (u32)l13;
                                                    m38 = v32;
                                                    m37 = l13;
                                                    m36 = v33;
                                                    m35 = v34;
                                                    m34 = m31;
                                                } else {
                                                    m38 = v18;
                                                    m37 = t12;
                                                    m36 = (u64)v9;
                                                    m35 = (u64)v17;
                                                    m34 = m13;
                                                }
                                                u32 m45;
                                                u64 m42;
                                                u64 m41;
                                                u64 m40;
                                                u64 m43;
                                                if ((s32)m38 >= (s32)(u32)m37) {
                                                    u32 t28 = (u32)((u32)m37 << 1);
                                                    u64 v35 = At<u64>(loc8, 0x20);
                                                    u32 t29 = (u32)(((u32)m37 == 0x0u) ? 0x4u : t28);
                                                    u64 t30 = (u64)(s32)t29;
                                                    Pair2 p13 = Fn_ReserveU32HeapArray(v35, t30);
                                                    u64 y13 = p13.y;
                                                    u64 v36 = At<u64>(loc8, 0x10);
                                                    u32 v37 = At<u32>((void*)v35, 0x0);
                                                    m45 = v37;
                                                    m42 = m36;
                                                    m41 = v36;
                                                    m40 = y13;
                                                    m43 = 0xC;
                                                } else {
                                                    m45 = m38;
                                                    m42 = m36;
                                                    m41 = m35;
                                                    m40 = m34;
                                                    m43 = m14;
                                                }
                                                u64 v38 = self->mUnk90;
                                                u32 t31 = (u32)(m45 + 0x1u);
                                                self->mUnk88 = t31;
                                                u64 t32 = (u64)&((f32*)((u8*)v38))[(u64)(s32)m45];
                                                At<u32>((void*)t32, 0x0) = (u32)m42;
                                                u32 v39 = self->mUnk98;
                                                u32 v40 = self->mUnk9C;
                                                u64 t33 = (u64)(s32)v40;
                                                u64 t34 = (u64)(s32)v39;
                                                u64 t35 = (u64)(t34 + 0x1ull);
                                                u32 m70;
                                                u64 m65;
                                                u64 m68;
                                                u64 m67;
                                                u64 m64;
                                                if (t35 > t33) {
                                                    u32 t36 = (u32)((u32)t33 << 1);
                                                    At<u64>(loc8, 0x8) = m42;
                                                    u32 t37 = (u32)((t36 > 0x1u) ? t36 : 0x0u + 1);
                                                    u64 t38 = (u64)(s32)t37;
                                                    u64 l17 = t38;
                                                    for (;;) {
                                                        u64 t39 = (u64)(l17 << 1);
                                                        if (l17 < t35) {
                                                            l17 = t39;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 t40 = (u64)(l17 << 2);
                                                    u32 m50;
                                                    u64 m51;
                                                    u64 m49;
                                                    if (t40 == 0) {
                                                        m50 = v39;
                                                        m51 = t34;
                                                        m49 = 0x0;
                                                    } else {
                                                        u64 r14 = Fn_AllocTagged(t40, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                        u64 v41 = At<u64>(loc8, 0x18);
                                                        u32 v42 = At<u32>((void*)v41, 0x0);
                                                        u64 t41 = (u64)(s32)v42;
                                                        m50 = v42;
                                                        m51 = t41;
                                                        m49 = r14;
                                                    }
                                                    u64 v43 = self->mUnkA0;
                                                    u64 m54;
                                                    if (m50 != 0) {
                                                        u64 t42 = (u64)(m51 << 2);
                                                        u64 l18 = v43;
                                                        u64 l19 = t42;
                                                        u64 l20 = m49;
                                                        for (;;) {
                                                            u32 v44 = At<u32>((void*)l18, 0x0);
                                                            u64 t43 = (u64)(l19 - 0x4ull);
                                                            At<u32>((void*)l20, 0x0) = v44;
                                                            if (l19 != 0x4ull) {
                                                                u64 nl18 = (u64)((u64)l18 + 0x4);
                                                                u64 nl19 = t43;
                                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                                l18 = nl18;
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v45 = self->mUnkA0;
                                                        m54 = v45;
                                                    } else {
                                                        m54 = v43;
                                                    }
                                                    u64 m62;
                                                    u64 m61;
                                                    if (m54 != 0) {
                                                        u64 v46 = At<u64>(G_710182C348, 0x10);
                                                        u64 v47 = At<u64>(G_710182C348, 0);
                                                        u64 t44 = (u64)(m54 - v47);
                                                        u64 t45 = (u64)(t44 >> 17);
                                                        u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                                                        u64 t47 = (u64)((u8*)v46) + t46;
                                                        u64 v48 = At<u64>((void*)t47, 0x0);
                                                        u64 v49 = G_710182C368;
                                                        u64 t48 = (u64)((v48 == 0x0ull) ? v49 : v48);
                                                        u64 m59;
                                                        u64 m58;
                                                        if (t48 == 0) {
                                                            m59 = m49;
                                                            m58 = m54;
                                                        } else {
                                                            u64 v50 = At<u64>((void*)t48, 0x0);
                                                            At<u64>(loc8, 0x0) = m49;
                                                            u64 v51 = At<u64>((void*)v50, 0x30);
                                                            Pair2 p15 = ((Pair2 (*)(u64, u64))v51)(t48, m54);
                                                            u64 y15 = p15.y;
                                                            u64 v52 = At<u64>(loc8, 0x0);
                                                            m59 = v52;
                                                            m58 = y15;
                                                        }
                                                        m62 = m59;
                                                        m61 = m58;
                                                    } else {
                                                        m62 = m49;
                                                        m61 = m54;
                                                    }
                                                    u32 v53 = self->mUnk98;
                                                    u64 v54 = At<u64>(loc8, 0x8);
                                                    u64 v55 = At<u64>(loc8, 0x10);
                                                    self->mUnkA0 = m62;
                                                    self->mUnk9C = (u32)l17;
                                                    m70 = v53;
                                                    m65 = (u64)(u32)l17;
                                                    m68 = v54;
                                                    m67 = v55;
                                                    m64 = m61;
                                                } else {
                                                    m70 = v39;
                                                    m65 = t33;
                                                    m68 = m42;
                                                    m67 = m41;
                                                    m64 = m40;
                                                }
                                                u32 m77;
                                                u64 m73;
                                                u64 m74;
                                                u64 m72;
                                                u64 m75;
                                                if ((s32)m70 >= (s32)(u32)m65) {
                                                    u64 v56 = At<u64>(loc8, 0x18);
                                                    u32 t49 = (u32)((u32)m65 << 1);
                                                    u32 t50 = (u32)(((u32)m65 == 0x0u) ? 0x4u : t49);
                                                    u64 t51 = (u64)(s32)t50;
                                                    Pair2 p16 = Fn_ReserveU32HeapArray(v56, t51);
                                                    u64 y16 = p16.y;
                                                    u64 v57 = At<u64>(loc8, 0x10);
                                                    u32 v58 = At<u32>((void*)v56, 0x0);
                                                    m77 = v58;
                                                    m73 = v57;
                                                    m74 = m68;
                                                    m72 = y16;
                                                    m75 = 0xC;
                                                } else {
                                                    m77 = m70;
                                                    m73 = m67;
                                                    m74 = m68;
                                                    m72 = m64;
                                                    m75 = m43;
                                                }
                                                u32 t52 = (u32)(m77 + 0x1u);
                                                self->mUnk98 = t52;
                                                u64 v59 = self->mUnkA0;
                                                u64 t53 = (u64)&((f32*)((u8*)v59))[(u64)(s32)m77];
                                                At<u32>((void*)t53, 0x0) = (u32)a2;
                                                m80 = m73;
                                                m81 = m74;
                                                m79 = m72;
                                                m82 = m75;
                                            }
                                            u32 t54 = (u32)(v16 | (u32)m80);
                                            u32 t55 = (u32)((t54 == 0x0u) ? 1 : 0);
                                            u64 m102;
                                            if ((u32)((u32)m81 + 0x1u) == 0) {
                                                m102 = m79;
                                            } else {
                                                u64 m99;
                                                if (((t55 >> 0) & 1) != 0) {
                                                    m99 = m79;
                                                } else {
                                                    u64 v60 = At<u64>(loc8, 0x28);
                                                    u64 t56 = (u64)(m81 & 0x1FFFFull);
                                                    u64 t58 = (u64)&((Elem10*)((u8*)v60))[t56];
                                                    u64 v61 = At<u64>((void*)t58, 0x0);
                                                    u64 m97;
                                                    if (v61 == 0) {
                                                        m97 = m79;
                                                    } else {
                                                        u32 v62 = At<u32>((void*)v61, 0x18);
                                                        u64 m95;
                                                        if (v62 != (u32)m81) {
                                                            m95 = m79;
                                                        } else {
                                                            u64 v63 = At<u64>((void*)v61, 0x0);
                                                            u64 v64 = At<u64>((void*)v63, 0x10);
                                                            Pair2 p17 = ((Pair2 (*)(u64, u64))v64)(v61, m79);
                                                            u64 r17 = p17.x;
                                                            u64 y17 = p17.y;
                                                            u64 m93;
                                                            if (!((u32)r17 == 0xFDD83489u)) {
                                                                goto tail5;
                                                            }
                                                            {
                                                                u64 v65 = At<u64>((void*)v61, 0x30);
                                                                u32 v66 = (u32)At<u8>((void*)v65, 0xFB);
                                                                if (v66 != 0) {
                                                                    goto tail5;
                                                                }
                                                                m93 = y17;
                                                                goto tail6;
                                                            }
                                                            tail5:;
                                                            {
                                                                u32 v67 = self->mUnkE8;
                                                                u64 m86;
                                                                if ((u32)(v67 + 0x1u) != 0) {
                                                                    u64 v68 = At<u64>((void*)v61, 0x10);
                                                                    m86 = (u64)((u64)v68 + 0x20);
                                                                } else {
                                                                    u64 r18 = Fn_710038927C(v61);
                                                                    m86 = r18;
                                                                }
                                                                At<u64>(loc40, 0x0) = m86;
                                                                At<void*>(loc40, 0x8) = self;
                                                                if (!(v16 == 0)) {
                                                                    Fn_7100382370((loc40 + 0x0), (u64)v16, 0xEEFC6F88);
                                                                }
                                                                u64 v69 = At<u64>(loc8, 0x10);
                                                                u64 m91;
                                                                if ((u32)v69 == 0) {
                                                                    m91 = v69;
                                                                } else {
                                                                    Pair2 p20 = ((Pair2 (*)(void*, u64, u64))Fn_7100382370)((loc40 + 0x0), v69, 0xC9CE0622);
                                                                    u64 y20 = p20.y;
                                                                    m91 = y20;
                                                                }
                                                                m93 = m91;
                                                            }
                                                            tail6:;
                                                            m95 = m93;
                                                        }
                                                        m97 = m95;
                                                    }
                                                    m99 = m97;
                                                }
                                                m102 = m99;
                                            }
                                            u32 v70 = (u32)At<u16>((void*)v0, 0x8C);
                                            if (!(((v70 >> 3) & 1) != 0)) {
                                                u32 t59 = (u32)(v70 | 0x8u);
                                                At<u16>((void*)v0, 0x8C) = (u16)t59;
                                            }
                                            u64 v71 = At<u64>(loc8, 0x28);
                                            u64 v72 = At<u64>(loc8, 0x30);
                                            u32 v73 = At<u32>((void*)v72, 0x0);
                                            u32 t60 = (u32)(v73 + 0x1u);
                                            At<u32>((void*)v72, 0x0) = t60;
                                            m106 = m102;
                                            m107 = m82;
                                            m108 = v71;
                                        }
                                        tail4:;
                                        m111 = m106;
                                        m112 = m107;
                                        m113 = m108;
                                    } else {
                                        m111 = l8;
                                        m112 = l9;
                                        m113 = l10;
                                    }
                                    u64 v74 = (u64)(s32)At<u32>((void*)v0, 0xE8);
                                    if ((s64)(u64)((u64)l11 + 0x1) < (s64)v74) {
                                        u64 nl8 = m111;
                                        u64 nl9 = m112;
                                        u64 nl10 = m113;
                                        u64 nl11 = (u64)((u64)l11 + 0x1);
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m116 = m111;
                                        m117 = m112;
                                        m118 = m113;
                                        m119 = v74;
                                        break;
                                    }
                                }
                                m121 = m116;
                                m122 = m117;
                                m123 = m118;
                                m124 = m119;
                            }
                            if ((u64)((u64)l2 + 0x1) != 0xCull) {
                                u64 nl1 = m121;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = m122;
                                u64 nl4 = m123;
                                u64 nl5 = m124;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m128 = m123;
                                break;
                            }
                        }
                        m133 = m128;
                        m132 = self;
                    }
                    u64 v75 = At<u64>((void*)v0, 0xD0);
                    u32 v76 = At<u32>((void*)v0, 0xC8);
                    u64 t61 = (u64)(s32)v76;
                    u64 m137;
                    u64 m140;
                    if (v76 == 0) {
                        m137 = v75;
                        goto tail7;
                    }
                    {
                        u64 t62 = (u64)(t61 << 2);
                        u64 l21 = v75;
                        u64 l22 = t62;
                        for (;;) {
                            u32 v77 = At<u32>((void*)l21, 0x0);
                            if (v77 == 0xDE522669u) {
                                m137 = l21;
                                goto tail7;
                            } else {
                                u64 t63 = (u64)(l22 - 0x4ull);
                                if (l22 != 0x4ull) {
                                    u64 nl21 = (u64)((u64)l21 + 0x4);
                                    u64 nl22 = t63;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m140 = (u64)(u64)G_71013CE3C0;
                        goto tail8;
                    }
                    tail7:;
                    {
                        u64 t64 = (u64)&((f32*)(v75))[(u64)(s32)v76];
                        u64 m138;
                        if (m137 != t64) {
                            u64 t65 = (u64)(m137 - v75);
                            u64 v78 = At<u64>((void*)v0, 0xB0);
                            u64 t66 = (u64)(v78 + t65);
                            m138 = t66;
                        } else {
                            m138 = (u64)(u64)G_71013CE3C0;
                        }
                        m140 = m138;
                    }
                    tail8:;
                    u32 v79 = At<u32>((void*)m140, 0x0);
                    u64 m177;
                    u32 m175;
                    u64 m178;
                    if ((u32)(v79 + 0x1u) == 0) {
                        m177 = v75;
                        m175 = v76;
                        m178 = t61;
                    } else {
                        u64 t67 = (u64)((u64)v79 & 0x1FFFFull);
                        u64 t69 = (u64)&((Elem10*)((u8*)m133))[t67];
                        u64 v80 = At<u64>((void*)t69, 0x0);
                        u64 m171;
                        u32 m169;
                        u64 m172;
                        if (v80 == 0) {
                            m171 = v75;
                            m169 = v76;
                            m172 = t61;
                        } else {
                            u32 v81 = At<u32>((void*)v80, 0x18);
                            u64 m165;
                            u32 m163;
                            u64 m166;
                            if (v81 != v79) {
                                m165 = v75;
                                m163 = v76;
                                m166 = t61;
                            } else {
                                u32 v82 = At<u32>((void*)m132, 0xC8);
                                u64 v83 = (u64)(s32)At<u32>((void*)m132, 0xCC);
                                u64 t70 = (u64)(s32)v82;
                                u64 t71 = (u64)(t70 + 0x1ull);
                                u32 m157;
                                u64 m155;
                                if (t71 > v83) {
                                    u32 t72 = (u32)((u32)v83 << 1);
                                    u32 t73 = (u32)((t72 > 0x1u) ? t72 : 0x0u + 1);
                                    u64 t74 = (u64)(s32)t73;
                                    u64 l23 = t74;
                                    for (;;) {
                                        u64 t75 = (u64)(l23 << 1);
                                        if (l23 < t71) {
                                            l23 = t75;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t76 = (u64)(l23 << 2);
                                    u32 m146;
                                    u64 m147;
                                    u64 m145;
                                    if (t76 == 0) {
                                        m146 = v82;
                                        m147 = t70;
                                        m145 = 0x0;
                                    } else {
                                        Pair2 p21 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t76, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        u32 v84 = At<u32>((void*)m132, 0xC8);
                                        u64 t77 = (u64)(s32)v84;
                                        m146 = v84;
                                        m147 = t77;
                                        m145 = r21;
                                    }
                                    u64 v85 = At<u64>((void*)m132, 0xD0);
                                    u64 m150;
                                    if (m146 != 0) {
                                        u64 t78 = (u64)(m147 << 2);
                                        u64 l24 = v85;
                                        u64 l25 = t78;
                                        u64 l26 = m145;
                                        for (;;) {
                                            u32 v86 = At<u32>((void*)l24, 0x0);
                                            u64 t79 = (u64)(l25 - 0x4ull);
                                            At<u32>((void*)l26, 0x0) = v86;
                                            if (l25 != 0x4ull) {
                                                u64 nl24 = (u64)((u64)l24 + 0x4);
                                                u64 nl25 = t79;
                                                u64 nl26 = (u64)((u64)l26 + 0x4);
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v87 = At<u64>((void*)m132, 0xD0);
                                        m150 = v87;
                                    } else {
                                        m150 = v85;
                                    }
                                    Fn_Free(m150);
                                    u32 v88 = At<u32>((void*)m132, 0xC8);
                                    At<u64>((void*)m132, 0xD0) = m145;
                                    At<u32>((void*)m132, 0xCC) = (u32)l23;
                                    m157 = v88;
                                    m155 = (u64)(u32)l23;
                                } else {
                                    m157 = v82;
                                    m155 = v83;
                                }
                                u32 m160;
                                if ((s32)m157 >= (s32)(u32)m155) {
                                    u32 t80 = (u32)((u32)m155 << 1);
                                    u32 t81 = (u32)(((u32)m155 == 0x0u) ? 0x4u : t80);
                                    u64 t82 = (u64)(s32)t81;
                                    ((u64 (*)(u64, u64))Fn_ReserveU32HeapArray)((u64)((u64)m132 + 0xC8), t82);
                                    u32 v89 = At<u32>((void*)m132, 0xC8);
                                    m160 = v89;
                                } else {
                                    m160 = m157;
                                }
                                u64 v90 = At<u64>((void*)m132, 0xD0);
                                u32 t83 = (u32)(m160 + 0x1u);
                                At<u32>((void*)m132, 0xC8) = t83;
                                u64 t84 = (u64)&((f32*)((u8*)v90))[(u64)(s32)m160];
                                At<u32>((void*)t84, 0x0) = v79;
                                u32 v91 = At<u32>((void*)v0, 0xC8);
                                u64 v92 = At<u64>((void*)v0, 0xD0);
                                u64 t85 = (u64)(s32)v91;
                                m165 = v92;
                                m163 = v91;
                                m166 = t85;
                            }
                            m171 = m165;
                            m169 = m163;
                            m172 = m166;
                        }
                        m177 = m171;
                        m175 = m169;
                        m178 = m172;
                    }
                    u64 m182;
                    u64 m186;
                    if (m175 == 0) {
                        m182 = m177;
                        goto tail9;
                    }
                    {
                        u64 t86 = (u64)(m178 << 2);
                        u64 l27 = m177;
                        u64 l28 = t86;
                        for (;;) {
                            u32 v93 = At<u32>((void*)l27, 0x0);
                            if (v93 == 0xAC073DF4u) {
                                m182 = l27;
                                goto tail9;
                            } else {
                                u64 t87 = (u64)(l28 - 0x4ull);
                                if (l28 != 0x4ull) {
                                    u64 nl27 = (u64)((u64)l27 + 0x4);
                                    u64 nl28 = t87;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m186 = (u64)(u64)G_71013CE3C0;
                        goto tail10;
                    }
                    tail9:;
                    {
                        u64 t88 = (u64)&((f32*)(m177))[m178];
                        u64 m183;
                        if (m182 != t88) {
                            u64 v94 = At<u64>((void*)v0, 0xB0);
                            u64 t89 = (u64)(m182 - m177);
                            u64 t90 = (u64)(v94 + t89);
                            m183 = t90;
                        } else {
                            m183 = (u64)(u64)G_71013CE3C0;
                        }
                        m186 = m183;
                    }
                    tail10:;
                    u32 v95 = At<u32>((void*)m186, 0x0);
                    At<u32>(loc40, 0x0) = v95;
                    if (!((u32)(v95 + 0x1u) == 0)) {
                        u64 t91 = (u64)((u64)v95 & 0x1FFFFull);
                        u64 t93 = (u64)&((Elem10*)((u8*)m133))[t91];
                        u64 v96 = At<u64>((void*)t93, 0x0);
                        if (!(v96 == 0)) {
                            u32 v97 = At<u32>((void*)v96, 0x18);
                            if (!(v97 != v95)) {
                                Fn_U32GrowVector_GrowTagged382260((u8*)m132 + 0xD8, 0x1);
                                Fn_71003821FC((u8*)m132 + 0xD8, (loc40 + 0x0));
                            }
                        }
                    }
                }
            }
        }
    }
}

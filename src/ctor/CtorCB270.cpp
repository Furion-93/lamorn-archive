// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823838[];  // GOT entry 0x7101823838
extern ENGINE_API u8 Got_7101823840[];  // GOT entry 0x7101823840
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EF8C[] __asm__("g_710182EF8C");
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EF94[] __asm__("g_710182EF94");
void Fn_71000147C0(void*) __asm__("Fn_71000147C0");
Pair2 Fn_71000CB660(u64, u64, u64) __asm__("Fn_71000CB660");
void Fn_71000CD8A4(void*) __asm__("Fn_71000CD8A4");
u64 Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_InitCB880(u64) __asm__("_Z9InitCB880P8ObjCB880");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCB270 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

u64 Fn_71000CB270(ObjCB270* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71000CB270");

// 0x71000CB270
u64 Fn_71000CB270(ObjCB270* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    __asm__ volatile("" :: "r"(frame) : "memory");  // the original copies two never-written stack slots ([x29-0x10], [x29-8])
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m47;
    u64 m48;
    u64 m49;
    if ((u32)v0 == 0) {
        m47 = (u64)(u64)self;
        m48 = (u64)(u64)a1;
        m49 = a2;
    } else {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v0 + (v0 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m32;
        u64 m33;
        u64 m34;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = a2;
        u64 l4 = t1;
        u64 l5 = (u64)((u64)v1 + 0x11);
        for (;;) {
            u32 v2 = (u32)At<u8>((void*)l5, 0x0);
            u64 m22;
            u64 m23;
            u64 m24;
            if (v2 == 0) {
                m22 = l1;
                m23 = l2;
                m24 = l3;
            } else {
                u64 v3 = At<u64>((void*)l5, -0x11);
                At<u8>((void*)l5, 0x0) = 0x0;
                u64 m12;
                u64 m13;
                u64 m14;
                if (v3 == 0) {
                    m12 = v3;
                    m13 = l2;
                    m14 = l3;
                } else {
                    Pair2 p0 = Fn_InitCB880(v3);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u32 v4 = self->mUnk18;
                    u32 v5 = self->mUnk1C;
                    u32 m6;
                    u64 m4;
                    u64 m5;
                    if ((s32)v4 >= (s32)v5) {
                        u32 t2 = (u32)(v5 << 1);
                        u32 t3 = (u32)((v5 == 0x0u) ? 0x4u : t2);
                        u64 t4 = (u64)(s32)t3;
                        Pair2 p1 = Fn_ConfigArray_Reserve((u8*)self + 0x18, t4);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u32 v6 = self->mUnk18;
                        m6 = v6;
                        m4 = r1;
                        m5 = y1;
                    } else {
                        m6 = v4;
                        m4 = r0;
                        m5 = y0;
                    }
                    u32 t5 = (u32)(m6 + 0x1u);
                    self->mUnk18 = t5;
                    u64 v7 = self->mUnk20;
                    u64 t6 = (u64)((u8*)v7) + ((u64)(s32)m6 << 2);
                    At<u32>((void*)t6, 0x0) = (u32)r0;
                    m12 = m4;
                    m13 = m5;
                    m14 = 0x0;
                }
                m22 = m12;
                m23 = m13;
                m24 = m14;
            }
            u64 t7 = (u64)(l4 - 0x18ull);
            if (l4 != 0x18ull) {
                u64 nl1 = m22;
                u64 nl2 = m23;
                u64 nl3 = m24;
                u64 nl4 = t7;
                u64 nl5 = (u64)((u64)l5 + 0x18);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m32 = m22;
                m33 = m23;
                m34 = m24;
                break;
            }
        }
        m47 = m32;
        m48 = m33;
        m49 = m34;
    }
    u64 v8 = (u64)(s32)self->mUnk18;
    u64 m207;
    if ((u32)v8 != 0) {
        u64 v9 = (u64)Got_7101822E08;
        u64 v10 = self->mUnk20;
        u64 t8 = (u64)(v10 + (v8 << 2));
        u64 v11 = At<u64>(a1, 0x828);
        At<u64>(frame, 0x18) = t8;
        At<void*>(frame, 0x8) = self;
        At<u64>(frame, 0x10) = v11;
        u64 m157;
        u64 m161;
        u64 l6 = m47;
        u64 l7 = m48;
        u64 l8 = m49;
        u64 l9 = v10;
        u64 l10 = 0x3040;
        u64 l11 = 0x220;
        for (;;) {
            u32 v12 = At<u32>((void*)l9, 0x0);
            u64 m141;
            u64 m142;
            u64 m146;
            if (v12 > 0x1Fu) {
                m141 = l6;
                m142 = l7;
                m146 = l8;
            } else {
                u64 v13 = At<u64>(a1, 0x630);
                u64 v14 = At<u64>(a1, 0x978);
                if (!(v14 == 0)) {
                    u32 v15 = (u32)At<u8>((void*)v14, 0x770);
                    if (!(((v15 >> 0) & 1) == 0)) {
                        u64 t9 = (u64)(v13 + 0x7458ull);
                        u8 t10 = __atomic_load_n((u8*)((u8*)t9), __ATOMIC_ACQUIRE);
                        if ((((u32)t10 >> 0) & 1) != 0) {
                            u32 t11 = (__atomic_store_n((u8*)((u8*)t9), 0x0, __ATOMIC_RELEASE), 0u);
                            Fn_71000CD8A4(a1);
                        }
                    }
                }
                u64 t12 = (u64)(v13 + l10);
                u64 v16 = At<u64>(a1, 0x978);
                u64 t13 = (u64)(t12 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)(u32)l11);
                u64 t14 = (u64)(t12 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)(u32)l11);
                u64 v17 = At<u64>((void*)t13, 0x0);
                u64 t15 = (u64)(t14 + 0x10ull);
                Pair2 p3 = Fn_71000CB660(v17, v16, t15);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v18 = At<u64>(a1, 0x630);
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t20 = (u64)(v18 + l10);
                u64 t21 = (u64)(t20 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)(u32)l11);
                u64 v19 = At<u64>((void*)t21, 0x0);
                u64 m107;
                u64 m108;
                if (v19 == 0) {
                    m107 = r3;
                    m108 = y3;
                } else {
                    u64 v20 = At<u64>((void*)t21, 0x8);
                    u32 m91;
                    u32 t23 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m91 = t23;
                    u64 m96;
                    u64 m97;
                    if ((s32)m91 <= (s32)0x0u) {
                        u64 v21 = At<u64>((void*)t21, 0x8);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        Pair2 p4 = ((Pair2 (*)(u64))v23)(v21);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m96 = r4;
                        m97 = y4;
                    } else {
                        m96 = r3;
                        m97 = y3;
                    }
                    At<u64>((void*)t21, 0x0) = 0x0;
                    At<u64>((void*)t21, 0x8) = v9;
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m107 = m96;
                    m108 = m97;
                }
                u64 v24 = At<u64>(frame, 0x20);
                u64 t30 = (u64)(t20 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)(u32)l11);
                At<u64>((void*)t30, 0x10) = v24;
                u32 v25 = At<u32>(frame, 0x28);
                At<u32>((void*)t30, 0x18) = v25;
                At<u32>((void*)t30, 0x1C) = 0x0;
                u32 m113;
                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m113 = t32;
                u64 m118;
                u64 m119;
                if ((s32)m113 <= (s32)0x0u) {
                    u64 v26 = At<u64>((void*)v9, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    Pair2 p5 = ((Pair2 (*)(u64))v27)(v9);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m118 = r5;
                    m119 = y5;
                } else {
                    m118 = m107;
                    m119 = m108;
                }
                u64 t35 = (u64)(v18 + 0x7444ull);
                u64 t36 = (u64)(0x1ull << ((u64)v12 & 63));
                u32 t37 = __atomic_load_n((u32*)((u8*)t35), __ATOMIC_ACQUIRE);
                u32 t38 = __atomic_load_n((u32*)((u8*)t35), __ATOMIC_ACQUIRE);
                u32 m125;
                if (t38 != t37) {
                    goto tail1;
                }
                {
                    u64 t39 = (u64)((u64)t37 | t36);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t35), &t40, (u32)t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        goto tail1;
                    }
                    m125 = 0x1;
                    goto tail2;
                }
                tail1:;
                {
                    m125 = 0x0;
                }
                tail2:;
                if (((m125 >> 0) & 1) == 0) {
                    u64 l12 = (u64)t38;
                    for (;;) {
                        u32 t42 = __atomic_load_n((u32*)((u8*)t35), __ATOMIC_ACQUIRE);
                        u32 m130;
                        if (t42 != (u32)l12) {
                            goto tail3;
                        }
                        {
                            u32 t43 = (u32)((u32)l12 | (u32)t36);
                            u32 t44 = t42;
                            u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t35), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t45 != 0) {
                                goto tail3;
                            }
                            m130 = 0x1;
                            goto tail4;
                        }
                        tail3:;
                        {
                            m130 = 0x0;
                        }
                        tail4:;
                        if (m130 != 0) {
                            break;
                        } else {
                            l12 = (u64)t42;
                            continue;
                        }
                    }
                }
                m141 = m118;
                m142 = m119;
                m146 = 0x0;
            }
            u64 v28 = At<u64>(frame, 0x18);
            if ((u64)((u64)l9 + 0x4) != v28) {
                u64 nl6 = m141;
                u64 nl7 = m142;
                u64 nl8 = m146;
                u64 nl9 = (u64)((u64)l9 + 0x4);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m157 = m142;
                m161 = m146;
                break;
            }
        }
        u64 v29 = At<u64>(frame, 0x8);
        At<u32>((void*)v29, 0x18) = 0x0;
        u64 v30 = At<u64>(a1, 0x978);
        Fn_71000147C0((u8*)a1 + 0x9B0);
        At<u64>(a1, 0x6F0) = 0x0;
        At<u32>(a1, 0x6F8) = 0xFFFFFFFF;
        At<u64>(a1, 0x640) = 0x0;
        At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(a1, 0x650) = 0x0;
        At<u64>(a1, 0x698) = 0x0;
        At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(a1, 0x6A8) = 0x0;
        At<u64>(a1, 0x808) = 0x0;
        At<u32>(a1, 0x810) = 0xFFFFFFFF;
        At<u64>(a1, 0x818) = 0x0;
        At<u32>(a1, 0x820) = 0xFFFFFFFF;
        At<u32>(a1, 0x838) = 0x0;
        u8 t46 = __atomic_load_n((u8*)(G_710182EF94 + 0x4), __ATOMIC_ACQUIRE);
        if ((((u32)t46 >> 0) & 1) == 0) {
            u64 r7 = Fn___cxa_guard_acquire(G_710182EF94 + 0x4);
            if (!((u32)r7 == 0)) {
                At<u64>(G_710182EF8C, 0) = 0x2;
                At<u32>(G_710182EF94, 0) = 0x0;
                Fn___cxa_guard_release(G_710182EF94 + 0x4);
            }
        }
        if (!((u64)((u64)a1 + 0x83C) == (u64)(u64)G_710182EF8C)) {
            u32 v31 = At<u32>(G_710182EF8C, 0);
            if (!(v31 == 0)) {
                u64 t47 = (u64)(s32)v31;
                u64 t48 = (u64)(t47 << 2);
                Fn_memcpy((u8*)a1 + 0x840, G_710182EF90, t48);
            }
            At<u32>(a1, 0x83C) = v31;
        }
        At<u64>(a1, 0x848) = 0x0;
        u64 v32 = At<u64>(a1, 0x998);
        At<u32>(a1, 0x700) = 0x0;
        At<u64>(a1, 0x9A8) = 0x0;
        u64 v33 = (u64)Got_7101823840;
        u64 v34 = At<u64>((void*)v33, 0x0);
        ((void (*)(void*, void*))v34)((u8*)v30 + 0x28, (u8*)v32 + 0x80);
        u64 v35 = (u64)Got_7101823838;
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 r11 = ((u64 (*)(void*, void*))v36)((u8*)v30 + 0x28, (u8*)v32 + 0x60);
        u64 v37 = At<u64>(frame, 0x10);
        if (v37 == 0) {
            m207 = r11;
            goto tail0;
        } else {
            return Fn_710013003C(a1, v37);
        }
    } else {
        m207 = m47;
        goto tail0;
    }
    tail0:;
    {
        return m207;
    }
}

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
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern u8 G_71017B1970[] __asm__("g_71017B1970");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018238B0[] __asm__("g_71018238B0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
Pair2 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_71003A994C(void*, void*) __asm__("Fn_71003A994C");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init3A9BE0(void*, u64, u64) __asm__("_Z10Init3A9BE0P9Obj3A9BE0mPh");
u64 Fn_Init3AC114(void*, u64) __asm__("_Z10Init3AC114P9Obj3AC114m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3A866C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Fn_71003A866C(Obj3A866C* self, u64 a1, u8* a2) __asm__("Fn_71003A866C");

// 0x71003A866C
u64 Fn_71003A866C(Obj3A866C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc28[0x98];
    u64 v0 = At<u64>(G_710182E4F0, 0);
    Pair2 p0 = Fn_71000FE854((loc28 + 0x18), self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v1 = (u32)self->mUnk29;
    At<u32>(loc28, 0x0) = 0x0;
    u32 m6;
    u64 m5;
    u64 m4;
    if (v1 == 0) {
        Pair2 p1 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x4, 0x0);  // warm 1
        u64 r1 = p1.x;  // warm 1
        u64 y1 = p1.y;  // warm 1
        u32 v2 = At<u32>(loc28, 0x0);  // warm 1
        m6 = v2;  // warm 1
        m5 = y1;  // warm 1
        m4 = r1;  // warm 1
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
        m5 = y0;
        m4 = r0;
    }
    u32 v7 = self->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v7 != 0x0u) ? m6 : t1);
    u64 v8 = (u64)(s32)At<u32>(a2, 0x0);
    u64 m17;
    if ((u32)v8 != 0) {
        u64 v9 = At<u64>(a2, 0x8);  // cold
        u64 t3 = (u64)&((f32*)(v8))[v8];  // cold
        u64 t4 = (u64)(t3 << 3);  // cold
        u64 l0 = v9;  // cold
        u64 l1 = m5;  // cold
        u8* l3 = (u8*)(v9);  // cold
        u8* e2 = (u8*)((u64)(l3 + (t4)));
        for (;;) {  // cold
            u64 v10 = At<u64>(l3, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
            Pair2 p2 = ((Pair2 (*)(u64))v11)(l0);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            u8* nl3 = l3 + 0x28;
            if (nl3 == e2) {  // cold
                break;
            } else {
                u64 nl0 = (u64)(l3 + 0x28);  // cold
                u64 nl1 = y2;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l3 = nl3;  // cold
                continue;
            }
        }
        m17 = (u64)(l3 + 0x28);  // cold
    } else {
        m17 = m4;
    }
    u64 v12 = (u64)(s32)At<u32>(a2, 0x4);
    At<u32>(a2, 0x0) = 0x0;
    u64 m38;
    if (v12 >= (u64)(u32)t2) {
        m38 = m17;
    } else {
        u64 t6 = (u64)((u64)t2 + ((u64)t2 << 2));
        u64 t7 = (u64)(t6 << 3);
        u64 r3 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
        u64 v13 = At<u64>(a2, 0x8);
        u64 v14 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m33;
        u64 m32;
        if ((u32)v14 != 0) {
            u64 t8 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x28u);  // cold
            u64 l4 = v13;  // cold
            u64 l5 = r3;  // cold
            for (;;) {  // cold
                At<void*>((void*)l5, 0x0) = G_7101776380;  // cold
                u64 v15 = At<u64>((void*)l4, 0x8);  // cold
                At<u64>((void*)l5, 0x8) = v15;  // cold
                u64 v16 = At<u64>((void*)l4, 0x10);  // cold
                At<u64>((void*)l5, 0x10) = v16;  // cold
                __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v17 = At<u64>((void*)l4, 0x18);  // cold
                At<void*>((void*)l5, 0x0) = G_71017763C0;  // cold
                At<u64>((void*)l5, 0x18) = v17;  // cold
                u32 v18 = At<u32>((void*)l4, 0x20);  // cold
                At<u32>((void*)l5, 0x20) = v18;  // cold
                if ((u64)((u64)l4 + 0x28) != t8) {  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x28);  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x28);  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v19 = At<u64>(a2, 0x8);  // cold
            u64 v20 = (u64)(s32)At<u32>(a2, 0x0);  // cold
            u64 m31;  // cold
            u64 m30;  // cold
            if ((u32)v20 == 0) {  // cold
                m31 = v19;  // cold
                m30 = r3;  // cold
            } else {
                u64 t13 = (u64)(v20 + (v20 << 2));  // cold
                u64 t14 = (u64)(t13 << 3);  // cold
                u64 m28;  // cold
                u64 l6 = v19;  // cold
                u64 l7 = t14;  // cold
                u64 l8 = v19;  // cold
                for (;;) {  // cold
                    u64 v21 = At<u64>((void*)l8, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 r4 = ((u64 (*)(u64, u64))v22)(l6, l6);  // cold
                    u64 t15 = (u64)(l7 - 0x28ull);  // cold
                    if (l7 != 0x28ull) {  // cold
                        u64 nl6 = (u64)((u64)l8 + 0x28);  // cold
                        u64 nl7 = t15;  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x28);  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        l8 = nl8;  // cold
                        continue;
                    } else {
                        m28 = r4;  // cold
                        break;
                    }
                }
                u64 v23 = At<u64>(a2, 0x8);  // cold
                m31 = v23;  // cold
                m30 = m28;  // cold
            }
            m33 = m31;  // cold
            m32 = m30;  // cold
        } else {
            m33 = v13;
            m32 = r3;
        }
        u64 m36;
        if (m33 != 0) {
            u64 v24 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v25 = At<u64>(G_710182C348, 0);  // cold
            u64 t16 = (u64)(m33 - v25);  // cold
            u64 t17 = (u64)(t16 >> 17);  // cold
            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t19 = (u64)((u8*)v24) + t18;  // cold
            u64 v26 = At<u64>((void*)t19, 0x0);  // cold
            u64 v27 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t20 = (u64)((v26 == 0x0ull) ? v27 : v26);  // cold
            u64 m34;  // cold
            if (t20 == 0) {  // cold
                m34 = t20;  // cold
            } else {
                u64 v28 = At<u64>((void*)t20, 0x0);  // cold
                u64 v29 = At<u64>((void*)v28, 0x30);  // cold
                u64 r5 = ((u64 (*)(u64, u64))v29)(t20, m33);  // cold
                m34 = r5;  // cold
            }
            m36 = m34;  // cold
        } else {
            m36 = m32;
        }
        At<u64>(a2, 0x8) = r3;
        At<u32>(a2, 0x4) = t2;
        m38 = m36;
    }
    u64 m108;
    if (t2 == 0) {
        m108 = m38;
    } else {
        u64 v30 = (u64)Got_7101822E08;
        u64 v31 = At<u64>(G_71018238B0, 0);
        At<void*>(loc0, 0x0) = (u8*)v31 + 0x10;
        At<u64>(loc0, 0x8) = v0;
        u64 m102;
        u64 l9 = m38;
        u64 l10 = 0xFF;
        u64 l11 = a1;
        u64 l12 = v0;
        u64 l13 = 0x0;
        for (;;) {
            u32 v32 = (u32)self->mUnk29;
            At<u32>(loc28, 0x0) = 0x0;
            u32 m41;
            if (v32 == 0) {
                Fn_CInputStream_Read(self, (loc28 + 0x0), 0x4, 0x0);  // cold
                u32 v33 = At<u32>(loc28, 0x0);  // cold
                m41 = v33;  // cold
            } else {
                u64 v34 = self->mUnk20;
                u64 v35 = At<u64>(self, 0x8);
                u64 t21 = (u64)((u8*)v34) + v35;
                u32 v36 = At<u32>((void*)t21, 0x0);
                At<void*>(self, 0x8) = (u8*)v35 + 0x4;
                u64 v37 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v37 + 0x4;
                m41 = v36;
            }
            u32 v38 = self->mUnk38;
            u32 m42;
            if (v38 == 0) {
                u32 t22 = (u32)((u32)(m41) >> 24 | ((u32)(m41) >> 8 & 0xFF00) | ((u32)(m41) << 8 & 0xFF0000) | (u32)(m41) << 24);  // cold
                m42 = t22;  // cold
            } else {
                m42 = m41;
            }
            At<u32>(loc0, 0x14) = m42;
            At<u64>(loc28, 0x0) = 0x0;
            At<u64>(loc28, 0x8) = v30;
            __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v39 = At<u64>((void*)l11, 0x120);
            At<u16>(loc28, 0x10) = 0x0;
            At<u8>(loc28, 0x12) = (u8)(u32)l10;
            u64 t27 = (u64)(v39 + (l13 << 4));
            At<u32>(loc28, 0x14) = 0x0;
            u64 r7 = Fn_Init3A9BE0((loc18 + 0x0), l12, t27);
            u64 v40 = At<u64>(loc28, 0x0);
            u64 v41 = At<u64>(loc18, 0x0);
            u64 m59;
            if (v40 == v41) {
                m59 = r7;
            } else {
                u64 v42 = At<u64>(loc28, 0x8);
                u32 m46;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m46 = t29;
                u64 m51;
                if ((s32)m46 <= (s32)0x0u) {
                    u64 v43 = At<u64>(loc28, 0x8);  // cold
                    u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                    u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                    u64 r8 = ((u64 (*)(u64))v45)(v43);  // cold
                    m51 = r8;  // cold
                } else {
                    m51 = r7;
                }
                u64 v46 = At<u64>(loc18, 0x0);
                u64 v47 = At<u64>(loc18, 0x8);
                At<u64>(loc18, 0x0) = 0x0;
                At<u64>(loc18, 0x8) = v30;
                At<u64>(loc28, 0x0) = v46;
                At<u64>(loc28, 0x8) = v47;
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m59 = m51;
            }
            u64 v48 = At<u64>(loc18, 0x8);
            u32 m64;
            u32 t37 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m64 = t37;
            u64 m69;
            if ((s32)m64 <= (s32)0x0u) {
                u64 v49 = At<u64>(loc18, 0x8);  // cold
                u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                u64 r9 = ((u64 (*)(u64))v51)(v49);  // cold
                m69 = r9;  // cold
            } else {
                m69 = m59;
            }
            At<u16>(loc28, 0x10) = 0x200;
            u64 v52 = At<u64>(loc28, 0x0);
            u32 m94;
            u64 m92;
            u64 m95;
            if (v52 == 0) {
                m94 = 0x1;  // cold
                m92 = m69;  // cold
                m95 = l10;  // cold
            } else {
                u64 r10 = Fn__ZnwmPKcPv(0xC0, G_71013B3A56, 0x0);
                At<u8>((void*)r10, 0x18) = (u8)(u32)l10;
                At<u32>((void*)r10, 0x8) = 0x1;
                u64 v53 = At<u64>(loc0, 0x0);
                At<u32>((void*)r10, 0x1C) = 0x0;
                At<u16>((void*)r10, 0x20) = 0x0;
                At<u64>((void*)r10, 0x28) = 0x0;
                At<u64>((void*)r10, 0x30) = v30;
                At<u64>((void*)r10, 0x10) = v53;
                At<void*>((void*)r10, 0x0) = G_71017B1970;
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>((void*)r10, 0x38) = 0x0;
                At<void*>((void*)r10, 0x88) = (u8*)r10 + 0x48;
                At<u8>((void*)r10, 0x3C) = 0x0;
                At<u32>((void*)r10, 0x40) = 0x0;
                At<u16>((void*)r10, 0x90) = 0x0;
                At<u32>((void*)r10, 0x94) = 0xFFFFFFFF;
                At<u8>((void*)r10, 0x98) = 0x0;
                At<u32>((void*)r10, 0xB0) = 0x0;
                At<u8>((void*)r10, 0xB4) = (u8)(u32)l10;
                At<u32>((void*)r10, 0xB8) = 0x0;
                At<u64>((void*)r10, 0x78) = 0x0;
                At<u64>((void*)r10, 0x80) = 0x0;
                At<u64>((void*)r10, 0xA0) = 0x0;
                At<u64>((void*)r10, 0xA8) = 0x0;
                u64 r11 = Fn_71003A994C((u8*)r10 + 0x10, (loc28 + 0x0));
                u32 m86;
                u64 m84;
                u64 m87;
                if ((((u32)r11 >> 0) & 1) == 0) {
                    m86 = 0x1;  // cold
                    m84 = r11;  // cold
                    m87 = l10;  // cold
                } else {
                    __atomic_add_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v54 = At<u32>(a2, 0x0);
                    u32 v55 = At<u32>(a2, 0x4);
                    u32 v56 = At<u32>((void*)r10, 0x1C);
                    u32 m77;
                    u64 m75;
                    if ((s32)v54 >= (s32)v55) {
                        u32 t48 = (u32)(v55 << 1);  // cold
                        u32 t49 = (u32)((v55 == 0x0u) ? 0x4u : t48);  // cold
                        u64 t50 = (u64)(s32)t49;  // cold
                        u64 r12 = Fn_Init3AC114(a2, t50);  // cold
                        u32 v57 = At<u32>(a2, 0x0);  // cold
                        m77 = v57;  // cold
                        m75 = r12;  // cold
                    } else {
                        m77 = v54;
                        m75 = r11;
                    }
                    u64 v58 = At<u64>(a2, 0x8);
                    u32 t51 = (u32)(m77 + 0x1u);
                    At<u32>(a2, 0x0) = t51;
                    u64 t52 = (u64)(v58 + (u64)(s64)(s32)m77 * (u64)(s64)(s32)0x28u);
                    At<void*>((void*)t52, 0x0) = G_7101776380;
                    At<void*>((void*)t52, 0x8) = (u8*)r10 + 0x10;
                    At<u64>((void*)t52, 0x10) = r10;
                    __atomic_add_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>((void*)t52, 0x18) = 0x0;
                    At<u32>((void*)t52, 0x1C) = v56;
                    At<void*>((void*)t52, 0x0) = G_71017763C0;
                    u32 v59 = At<u32>(loc0, 0x14);
                    At<u32>((void*)t52, 0x20) = v59;
                    u32 m80;
                    u32 t58 = __atomic_sub_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m80 = t58;
                    u64 m82;
                    if ((s32)m80 <= (s32)0x0u) {
                        u64 v60 = At<u64>((void*)r10, 0x0);  // cold
                        u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                        u64 r13 = ((u64 (*)(u64))v61)(r10);  // cold
                        m82 = r13;  // cold
                    } else {
                        m82 = m75;
                    }
                    m86 = 0x0;
                    m84 = m82;
                    m87 = 0xFF;
                }
                u32 m88;
                u32 t62 = __atomic_sub_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m88 = t62;
                u64 m90;
                if ((s32)m88 <= (s32)0x0u) {
                    u64 v62 = At<u64>((void*)r10, 0x0);  // cold
                    u64 v63 = At<u64>((void*)v62, 0x8);  // cold
                    u64 r14 = ((u64 (*)(u64))v63)(r10);  // cold
                    m90 = r14;  // cold
                } else {
                    m90 = m84;
                }
                m94 = m86;
                m92 = m90;
                m95 = m87;
            }
            u64 v64 = At<u64>(loc28, 0x8);
            u64 v65 = At<u64>(loc0, 0x8);
            u32 m99;
            u32 t66 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m99 = t66;
            u64 m100;
            if ((s32)m99 <= (s32)0x0u) {
                u64 v66 = At<u64>(loc28, 0x8);  // cold
                u64 v67 = At<u64>((void*)v66, 0x0);  // cold
                u64 v68 = At<u64>((void*)v67, 0x8);  // cold
                u64 r15 = ((u64 (*)(u64))v68)(v66);  // cold
                m100 = r15;  // cold
            } else {
                m100 = m92;
            }
            if (m94 != 0) {
                m102 = m100;
                break;
            } else {
                if ((u64)((u64)l13 + 0x1) != (u64)t2) {
                    u64 nl9 = m100;
                    u64 nl10 = m95;
                    u64 nl12 = v65;
                    u64 nl13 = (u64)((u64)l13 + 0x1);
                    l9 = nl9;
                    l10 = nl10;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m102 = m100;
                    break;
                }
            }
        }
        m108 = m102;
    }
    return m108;
}

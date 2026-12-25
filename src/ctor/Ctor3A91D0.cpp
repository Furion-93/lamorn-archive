// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763A0[] __asm__("g_71017763A0");
extern u8 G_71017B1970[] __asm__("g_71017B1970");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238B0[];  // GOT entry 0x71018238B0
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
Pair2 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854") NOCAPTURE;
Pair2 Fn_710010F870(u64, u64, u64) __asm__("Fn_710010F870");
Pair2 Fn_71003A994C(void*, void*) __asm__("Fn_71003A994C") NOCAPTURE;
u64 Fn_71003A9D3C(u64, u64) __asm__("Fn_71003A9D3C");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_Init3A9BE0(void*, u64, u64) __asm__("_Z10Init3A9BE0P9Obj3A9BE0mPh") NOCAPTURE;
Pair2 Fn_Init3A9EAC(void*, void*) __asm__("_Z10Init3A9EACP9Obj3A9EACPh") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3A91D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

void Fn_71003A91D0(Obj3A91D0* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71003A91D0");

// 0x71003A91D0
void Fn_71003A91D0(Obj3A91D0* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x4A0];
    At<u64>(frame, 0x18) = a3;
    u64 v0 = At<u64>(G_710182E4F0, 0);
    At<u64>(frame, 0x38) = v0;
    At<u64>(frame, 0x40) = a1;
    Pair2 p0 = Fn_71000FE854((frame + 0x478), self);
    u64 y0 = p0.y;
    u32 v1 = (u32)self->mUnk29;
    At<u32>(frame, 0xD0) = 0x0;
    u32 m6;
    if (v1 == 0) {
        Pair2 p1 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);  // cold
        u64 y1 = p1.y;  // cold
        u32 v2 = At<u32>(frame, 0xD0);  // cold
        m6 = v2;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
    }
    u32 v7 = self->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v7 != 0x0u) ? m6 : t1);
    u64 v8 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(frame, 0x28) = (u64)t2;
    u64 m22;
    if ((u32)v8 != 0) {
        u64 v9 = At<u64>(a2, 0x8);
        u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x60u);
        u64 m18;
        u64 l2 = v9;
        u64 l3 = (u64)((u64)v9 + 0x8);
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            if (!((s32)v10 < (s32)0x1u)) {
                u64 l4 = l3;
                u64 l6 = 0x0;
                u64 l7 = l3;
                for (;;) {
                    u64 v11 = At<u64>((void*)l7, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    Pair2 p2 = ((Pair2 (*)(u64))v12)(l4);
                    u64 y2 = p2.y;
                    u64 v13 = (u64)(s32)At<u32>((void*)l2, 0x0);
                    if ((s64)(u64)((u64)l6 + 0x1) < (s64)v13) {
                        u64 nl4 = (u64)((u64)l7 + 0x28);
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        u64 nl7 = (u64)((u64)l7 + 0x28);
                        l4 = nl4;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v14 = At<u64>(frame, 0x28);
            if ((u64)((u64)l2 + 0x60) == t3) {
                m18 = v14;
                break;
            } else {
                u64 nl2 = (u64)((u64)l2 + 0x60);
                u64 nl3 = (u64)((u64)l3 + 0x60);
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m22 = m18;
    } else {
        m22 = (u64)t2;
    }
    At<u32>(a2, 0x0) = 0x0;
    Fn_71003A9D3C((u64)(u64)a2, m22);
    if (!((u32)m22 == 0)) {
        At<u32>(frame, 0x4C) = 0x0;
        At<void*>(frame, 0x8) = (frame + 0xDC);
        At<void*>(frame, 0x10) = (frame + 0x460);
        u64 v15 = (u64)Got_7101822E08;
        u64 v16 = (u64)Got_71018238B0;
        At<void*>(frame, 0x30) = (u8*)v16 + 0x10;
        u64 l8 = (u64)(u64)a2;
        u64 l9 = 0x0;
        for (;;) {
        cont2:;
            u64 v17 = At<u64>(frame, 0x10);
            At<u32>(frame, 0x24) = (u32)l9;
            At<u32>(frame, 0xD0) = 0x0;
            At<u8>(frame, 0xD4) = 0x0;
            At<u32>(frame, 0xD8) = 0x0;
            At<u64>((void*)v17, 0x0) = 0x0;
            At<u64>((void*)v17, 0x8) = 0x0;
            u64 v18 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x470) = v18;
            Pair2 p4 = Fn_Init3A9EAC((frame + 0xD0), self);
            u64 y4 = p4.y;
            u32 v19 = (u32)self->mUnk29;
            At<u32>(frame, 0x60) = 0x0;
            u32 m30;
            if (v19 == 0) {
                Pair2 p5 = Fn_CInputStream_Read(self, (frame + 0x60), 0x4, 0x0);  // cold
                u64 y5 = p5.y;  // cold
                u32 v20 = At<u32>(frame, 0x60);  // cold
                m30 = v20;  // cold
            } else {
                u64 v21 = self->mUnk20;
                u64 v22 = At<u64>(self, 0x8);
                u64 t4 = (u64)((u8*)v21) + v22;
                u32 v23 = At<u32>((void*)t4, 0x0);
                At<void*>(self, 0x8) = (u8*)v22 + 0x4;
                u64 v24 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v24 + 0x4;
                m30 = v23;
            }
            u32 v25 = self->mUnk38;
            u32 m31;
            if (v25 == 0) {
                u32 t5 = (u32)((u32)(m30) >> 24 | ((u32)(m30) >> 8 & 0xFF00) | ((u32)(m30) << 8 & 0xFF0000) | (u32)(m30) << 24);  // cold
                m31 = t5;  // cold
            } else {
                m31 = m30;
            }
            u32 v26 = (u32)self->mUnk29;
            At<u8>(frame, 0x60) = 0x0;
            u32 m38;
            if (v26 == 0) {
                Pair2 p6 = Fn_CInputStream_Read(self, (frame + 0x60), 0x1, 0x0);  // cold
                u64 y6 = p6.y;  // cold
                u32 v27 = (u32)At<u8>(frame, 0x60);  // cold
                m38 = v27;  // cold
            } else {
                u64 v28 = self->mUnk20;
                u64 v29 = At<u64>(self, 0x8);
                u64 t6 = (u64)((u8*)v28) + v29;
                u32 v30 = (u32)At<u8>((void*)t6, 0x0);
                At<void*>(self, 0x8) = (u8*)v29 + 0x1;
                u64 v31 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v31 + 0x1;
                m38 = v30;
            }
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC0) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v32 = At<u64>(frame, 0x18);
            At<u32>(frame, 0xCC) = 0x0;
            At<u8>(frame, 0xC8) = (u8)(u32)v32;
            At<u16>(frame, 0xC9) = 0xFF01;
            if (((m31 >> 0) & 1) != 0) {
                At<u16>(frame, 0xC9) = 0x5;  // cold
                At<u32>(frame, 0xCC) = 0x4;  // cold
            }
            At<u32>(frame, 0x60) = 0x0;
            if (m38 == 0) {
                u64 v33 = At<u64>(G_710182E4F0, 0);
                u32 m48;
                if (v33 == 0) {
                    m48 = 0xFFFFFFFF;  // cold
                } else {
                    u32 v34 = At<u32>(frame, 0xD0);
                    u64 v35 = At<u64>(frame, 0x470);
                    u64 v36 = At<u64>((void*)v33, 0x3010);
                    Pair2 p7 = Fn_710010F870(v36, v35, (u64)v34);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m48 = (u32)r7;
                }
                u32 v37 = At<u32>((void*)l8, 0x0);
                u32 v38 = At<u32>((void*)l8, 0x4);
                u64 v39 = At<u64>(frame, 0x28);
                u32 m55;
                if ((s32)v37 >= (s32)v38) {
                    u32 t11 = (u32)(v38 << 1);  // cold
                    u32 t12 = (u32)((v38 == 0x0u) ? 0x4u : t11);  // cold
                    u64 t13 = (u64)(s32)t12;  // cold
                    Pair2 p8 = ((Pair2 (*)(u64, u64))Fn_71003A9D3C)(l8, t13);  // cold
                    u64 y8 = p8.y;  // cold
                    u32 v40 = At<u32>((void*)l8, 0x0);  // cold
                    m55 = v40;  // cold
                } else {
                    m55 = v37;
                }
                u64 v41 = At<u64>((void*)l8, 0x8);
                u32 t14 = (u32)(m55 + 0x1u);
                At<u32>((void*)l8, 0x0) = t14;
                u64 t15 = (u64)(v41 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0x60u);
                u64 v42 = (u64)(s32)At<u32>(frame, 0x60);
                At<u32>((void*)t15, 0x0) = (u32)v42;
                if (!((u32)v42 == 0)) {
                    u64 t16 = (u64)(t15 + 0x8ull);
                    u8* l11 = (u8*)(t16);
                    u64 l12 = (u64)(u64)(frame + 0x68);
                    u8* e10 = (u8*)((u64)(l11 + (v42) * 0x28));
                    for (;;) {
                        At<void*>(l11, 0x0) = G_7101776380;
                        u64 v43 = At<u64>((void*)l12, 0x8);
                        At<u64>(l11, 0x8) = v43;
                        u64 v44 = At<u64>((void*)l12, 0x10);
                        At<u64>(l11, 0x10) = v44;
                        __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v45 = At<u64>((void*)l12, 0x18);
                        At<u64>(l11, 0x18) = v45;
                        At<void*>(l11, 0x0) = G_71017763A0;
                        u32 v46 = At<u32>((void*)l12, 0x20);
                        At<u32>(l11, 0x20) = v46;
                        u8* nl11 = l11 + 0x28;
                        if (nl11 != e10) {
                            u64 nl12 = (u64)((u64)l12 + 0x28);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t22 = (u64)(s32)m55;
                u64 t23 = (u64)(v41 + (u64)(s64)(s32)(u32)t22 * (u64)(s64)(s32)0x60u);
                At<u32>((void*)t23, 0x58) = m48;
                u32 v47 = At<u32>(frame, 0x60);
                if (!((s32)v47 < (s32)0x1u)) {
                    u64 l13 = (u64)(u64)(frame + 0x68);
                    u64 l15 = 0x0;
                    u64 l16 = (u64)(u64)(frame + 0x68);
                    for (;;) {
                        u64 v48 = At<u64>((void*)l16, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        Pair2 p9 = ((Pair2 (*)(u64))v49)(l13);
                        u64 y9 = p9.y;
                        u64 v50 = (u64)(s32)At<u32>(frame, 0x60);
                        if ((s64)(u64)((u64)l15 + 0x1) < (s64)v50) {
                            u64 nl13 = (u64)((u64)l16 + 0x28);
                            u64 nl15 = (u64)((u64)l15 + 0x1);
                            u64 nl16 = (u64)((u64)l16 + 0x28);
                            l13 = nl13;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v51 = At<u64>(frame, 0xC0);
                u32 m80;
                u32 t25 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m80 = t25;
                if ((s32)m80 <= (s32)0x0u) {
                    u64 v52 = At<u64>(frame, 0xC0);
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x8);
                    ((u64 (*)(u64))v54)(v52);
                }
                u64 v55 = At<u64>(frame, 0x468);
                if (v55 != 0) {
                    HeapFreeSel((void*)v55);  // inline HeapFreeSel
                }
                u32 v62 = At<u32>(frame, 0x24);
                u32 t33 = (u32)(v62 + 0x1u);
                if (t33 != (u32)v39) {
                    l9 = (u64)t33;
                    continue;
                } else {
                    break;
                }
            } else {
                u64 l18 = 0x0;
                u64 l19 = l8;
                for (;;) {
                    u64 v63 = At<u64>(frame, 0x38);
                    u64 v64 = At<u64>(frame, 0x40);
                    u32 v65 = At<u32>(frame, 0x4C);
                    u64 v66 = At<u64>((void*)v64, 0x110);
                    u64 t34 = (u64)(v66 + ((u64)(u32)v65 << 4));
                    Pair2 p12 = Fn_Init3A9BE0((frame + 0x50), v63, t34);
                    u64 y12 = p12.y;
                    u64 v67 = At<u64>(frame, 0xB8);
                    u64 v68 = At<u64>(frame, 0x50);
                    if (!(v67 == v68)) {
                        u64 v69 = At<u64>(frame, 0xC0);
                        u32 m100;
                        u32 t36 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m100 = t36;
                        if ((s32)m100 <= (s32)0x0u) {
                            u64 v70 = At<u64>(frame, 0xC0);
                            u64 v71 = At<u64>((void*)v70, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x8);
                            Pair2 p13 = ((Pair2 (*)(u64))v72)(v70);
                            u64 y13 = p13.y;
                        }
                        u64 v73 = At<u64>(frame, 0x50);
                        u64 v74 = At<u64>(frame, 0x58);
                        At<u64>(frame, 0x50) = 0x0;
                        At<u64>(frame, 0x58) = v15;
                        At<u64>(frame, 0xB8) = v73;
                        At<u64>(frame, 0xC0) = v74;
                        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v75 = At<u64>(frame, 0x58);
                    u32 m118;
                    u32 t44 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m118 = t44;
                    if ((s32)m118 <= (s32)0x0u) {
                        u64 v76 = At<u64>(frame, 0x58);
                        u64 v77 = At<u64>((void*)v76, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x8);
                        Pair2 p14 = ((Pair2 (*)(u64))v78)(v76);
                        u64 y14 = p14.y;
                    }
                    u64 v79 = At<u64>(frame, 0xB8);
                    if (v79 == 0) {
                        u32 v80 = At<u32>(frame, 0x60);
                        if (!((s32)v80 < (s32)0x1u)) {
                            u64 l20 = (u64)(u64)(frame + 0x68);
                            u64 l22 = 0x0;
                            u64 l23 = (u64)(u64)(frame + 0x68);
                            for (;;) {
                                u64 v81 = At<u64>((void*)l23, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x0);
                                Pair2 p15 = ((Pair2 (*)(u64))v82)(l20);
                                u64 y15 = p15.y;
                                u64 v83 = (u64)(s32)At<u32>(frame, 0x60);
                                if ((s64)(u64)((u64)l22 + 0x1) < (s64)v83) {
                                    u64 nl20 = (u64)((u64)l23 + 0x28);
                                    u64 nl22 = (u64)((u64)l22 + 0x1);
                                    u64 nl23 = (u64)((u64)l23 + 0x28);
                                    l20 = nl20;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v84 = At<u64>(frame, 0xC0);
                        u32 m140;
                        u32 t48 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m140 = t48;
                        if ((s32)m140 <= (s32)0x0u) {
                            u64 v85 = At<u64>(frame, 0xC0);  // cold
                            u64 v86 = At<u64>((void*)v85, 0x0);  // cold
                            u64 v87 = At<u64>((void*)v86, 0x8);  // cold
                            ((u64 (*)(u64))v87)(v85);  // cold
                        }
                        u64 v88 = At<u64>(frame, 0x468);
                        if (v88 != 0) {
                            u64 v89 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v90 = At<u64>(G_710182C348, 0);  // cold
                            u64 t51 = (u64)(v88 - v90);  // cold
                            u64 t52 = (u64)(t51 >> 17);  // cold
                            u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t54 = (u64)((u8*)v89) + t53;  // cold
                            u64 v91 = At<u64>((void*)t54, 0x0);  // cold
                            u64 v92 = At<u64>(G_710182C368, 0);  // cold
                            u64 t55 = (u64)((v91 == 0x0ull) ? v92 : v91);  // cold
                            if (t55 == 0) {  // cold
                                goto brk2;  // cold
                            } else {
                                u64 v93 = At<u64>((void*)t55, 0x0);  // cold
                                u64 v94 = At<u64>((void*)v93, 0x30);  // cold
                                ((u64 (*)(u64, u64))v94)(t55, v88);  // cold
                                goto brk2;  // cold
                            }
                        } else {
                            goto brk2;
                        }
                    } else {
                        u64 r18 = Fn__ZnwmPKcPv(0xC0, G_71013B3A56, 0x0);
                        At<u32>((void*)r18, 0x1C) = 0x0;
                        At<u32>((void*)r18, 0x8) = 0x1;
                        u64 v95 = At<u64>(frame, 0x30);
                        At<u16>((void*)r18, 0x20) = 0x0;
                        At<u64>((void*)r18, 0x28) = 0x0;
                        At<u64>((void*)r18, 0x30) = v15;
                        At<u64>((void*)r18, 0x10) = v95;
                        At<void*>((void*)r18, 0x0) = G_71017B1970;
                        At<u8>((void*)r18, 0x18) = 0xFF;
                        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u32>((void*)r18, 0x38) = 0x0;
                        At<void*>((void*)r18, 0x88) = (u8*)r18 + 0x48;
                        At<u32>((void*)r18, 0x94) = 0xFFFFFFFF;
                        At<u8>((void*)r18, 0x3C) = 0x0;
                        At<u32>((void*)r18, 0x40) = 0x0;
                        At<u16>((void*)r18, 0x90) = 0x0;
                        At<u8>((void*)r18, 0x98) = 0x0;
                        At<u32>((void*)r18, 0xB0) = 0x0;
                        At<u8>((void*)r18, 0xB4) = 0xFF;
                        At<u32>((void*)r18, 0xB8) = 0x0;
                        At<u64>((void*)r18, 0x78) = 0x0;
                        At<u64>((void*)r18, 0x80) = 0x0;
                        At<u64>((void*)r18, 0xA0) = 0x0;
                        At<u64>((void*)r18, 0xA8) = 0x0;
                        Pair2 p19 = Fn_71003A994C((u8*)r18 + 0x10, (frame + 0xB8));
                        u64 r19 = p19.x;
                        u64 y19 = p19.y;
                        if (!((((u32)r19 >> 0) & 1) == 0)) {
                            u32 v96 = At<u32>(frame, 0xD0);
                            u64 m152;
                            if (v96 == 0) {
                                m152 = (u64)v96;
                            } else {
                                u64 v97 = At<u64>(frame, 0x470);
                                u64 m150;
                                u64 l24 = (u64)v96;
                                u64 l25 = (u64)((u64)v97 + 0x8);
                                for (;;) {
                                    u32 v98 = At<u32>((void*)l25, -0x8);
                                    if (v98 != (u32)l18) {
                                        u64 t60 = (u64)(l24 - 0x1ull);  // cold
                                        if (l24 != 0x1ull) {  // cold
                                            u64 nl24 = t60;  // cold
                                            u64 nl25 = (u64)((u64)l25 + 0x1C);  // cold
                                            l24 = nl24;  // cold
                                            l25 = nl25;  // cold
                                            continue;
                                        } else {
                                            m150 = t60;  // cold
                                            break;
                                        }
                                    } else {
                                        u32 v99 = At<u32>((void*)l25, 0x0);
                                        m150 = (u64)v99;
                                        break;
                                    }
                                }
                                m152 = m150;
                            }
                            __atomic_add_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v100 = (u64)(s32)At<u32>(frame, 0x60);
                            u64 t65 = (u64)((u64)(u64)((frame + 0x68)) + (u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0x28u);
                            u32 v101 = At<u32>((void*)r18, 0x1C);
                            At<void*>((void*)t65, 0x0) = G_7101776380;
                            At<void*>((void*)t65, 0x8) = (u8*)r18 + 0x10;
                            At<u64>((void*)t65, 0x10) = r18;
                            __atomic_add_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u32>((void*)t65, 0x20) = (u32)m152;
                            u32 v102 = At<u32>(frame, 0x60);
                            At<u32>((void*)t65, 0x18) = 0x0;
                            At<u32>((void*)t65, 0x1C) = v101;
                            u32 t70 = (u32)(v102 + 0x1u);
                            At<void*>((void*)t65, 0x0) = G_71017763A0;
                            At<u32>(frame, 0x60) = t70;
                            u32 m157;
                            u32 t72 = __atomic_sub_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m157 = t72;
                            if ((s32)m157 <= (s32)0x0u) {
                                u64 v103 = At<u64>((void*)r18, 0x0);  // cold
                                u64 v104 = At<u64>((void*)v103, 0x8);  // cold
                                Pair2 p20 = ((Pair2 (*)(u64))v104)(r18);  // cold
                                u64 y20 = p20.y;  // cold
                            }
                            u32 v105 = At<u32>(frame, 0x4C);
                            u32 t75 = (u32)(v105 + 0x1u);
                            At<u32>(frame, 0x4C) = t75;
                        }
                        u32 m163;
                        u32 t77 = __atomic_sub_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m163 = t77;
                        if ((s32)m163 <= (s32)0x0u) {
                            u64 v106 = At<u64>((void*)r18, 0x0);  // cold
                            u64 v107 = At<u64>((void*)v106, 0x8);  // cold
                            Pair2 p21 = ((Pair2 (*)(u64))v107)(r18);  // cold
                            u64 y21 = p21.y;  // cold
                        }
                        if ((((u32)r19 >> 0) & 1) == 0) {
                            u32 v108 = At<u32>(frame, 0x60);
                            if (!((s32)v108 < (s32)0x1u)) {
                                u64 l26 = (u64)(u64)(frame + 0x68);
                                u64 l28 = 0x0;
                                u64 l29 = (u64)(u64)(frame + 0x68);
                                for (;;) {
                                    u64 v109 = At<u64>((void*)l29, 0x0);
                                    u64 v110 = At<u64>((void*)v109, 0x0);
                                    Pair2 p22 = ((Pair2 (*)(u64))v110)(l26);
                                    u64 y22 = p22.y;
                                    u64 v111 = (u64)(s32)At<u32>(frame, 0x60);
                                    if ((s64)(u64)((u64)l28 + 0x1) < (s64)v111) {
                                        u64 nl26 = (u64)((u64)l29 + 0x28);
                                        u64 nl28 = (u64)((u64)l28 + 0x1);
                                        u64 nl29 = (u64)((u64)l29 + 0x28);
                                        l26 = nl26;
                                        l28 = nl28;
                                        l29 = nl29;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v112 = At<u64>(frame, 0xC0);
                            u32 m178;
                            u32 t81 = __atomic_sub_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m178 = t81;
                            if ((s32)m178 <= (s32)0x0u) {
                                u64 v113 = At<u64>(frame, 0xC0);  // cold
                                u64 v114 = At<u64>((void*)v113, 0x0);  // cold
                                u64 v115 = At<u64>((void*)v114, 0x8);  // cold
                                ((u64 (*)(u64))v115)(v113);  // cold
                            }
                            u64 v116 = At<u64>(frame, 0x468);
                            if (v116 != 0) {
                                u64 v117 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v118 = At<u64>(G_710182C348, 0);  // cold
                                u64 t84 = (u64)(v116 - v118);  // cold
                                u64 t85 = (u64)(t84 >> 17);  // cold
                                u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t87 = (u64)((u8*)v117) + t86;  // cold
                                u64 v119 = At<u64>((void*)t87, 0x0);  // cold
                                u64 v120 = At<u64>(G_710182C368, 0);  // cold
                                u64 t88 = (u64)((v119 == 0x0ull) ? v120 : v119);  // cold
                                if (t88 == 0) {  // cold
                                    goto brk2;  // cold
                                } else {
                                    u64 v121 = At<u64>((void*)t88, 0x0);  // cold
                                    u64 v122 = At<u64>((void*)v121, 0x30);  // cold
                                    ((u64 (*)(u64, u64))v122)(t88, v116);  // cold
                                    goto brk2;  // cold
                                }
                            } else {
                                goto brk2;
                            }
                        } else {
                            u32 t89 = (u32)((u32)l18 + 0x1u);
                            if (t89 != m38) {
                                u64 nl18 = (u64)t89;
                                l18 = nl18;
                                continue;
                            } else {
                                u64 v123 = At<u64>(G_710182E4F0, 0);
                                u32 m183;
                                if (v123 == 0) {
                                    m183 = 0xFFFFFFFF;  // cold
                                } else {
                                    u32 v124 = At<u32>(frame, 0xD0);
                                    u64 v125 = At<u64>(frame, 0x470);
                                    u64 v126 = At<u64>((void*)v123, 0x3010);
                                    Pair2 p25 = Fn_710010F870(v126, v125, (u64)v124);
                                    u64 r25 = p25.x;
                                    u64 y25 = p25.y;
                                    m183 = (u32)r25;
                                }
                                u32 v127 = At<u32>((void*)l19, 0x0);
                                u32 v128 = At<u32>((void*)l19, 0x4);
                                u64 v129 = At<u64>(frame, 0x28);
                                u32 m186;
                                if ((s32)v127 >= (s32)v128) {
                                    u32 t90 = (u32)(v128 << 1);  // cold
                                    u32 t91 = (u32)((v128 == 0x0u) ? 0x4u : t90);  // cold
                                    u64 t92 = (u64)(s32)t91;  // cold
                                    Pair2 p26 = ((Pair2 (*)(u64, u64))Fn_71003A9D3C)(l19, t92);  // cold
                                    u64 y26 = p26.y;  // cold
                                    u32 v130 = At<u32>((void*)l19, 0x0);  // cold
                                    m186 = v130;  // cold
                                } else {
                                    m186 = v127;
                                }
                                u64 v131 = At<u64>((void*)l19, 0x8);
                                u32 t93 = (u32)(m186 + 0x1u);
                                At<u32>((void*)l19, 0x0) = t93;
                                u64 t94 = (u64)(v131 + (u64)(s64)(s32)m186 * (u64)(s64)(s32)0x60u);
                                u64 v132 = (u64)(s32)At<u32>(frame, 0x60);
                                At<u32>((void*)t94, 0x0) = (u32)v132;
                                if (!((u32)v132 == 0)) {
                                    u64 t95 = (u64)(t94 + 0x8ull);
                                    u8* l31 = (u8*)(t95);
                                    u64 l32 = (u64)(u64)(frame + 0x68);
                                    u8* e30 = (u8*)((u64)(l31 + (v132) * 0x28));
                                    for (;;) {
                                        At<void*>(l31, 0x0) = G_7101776380;
                                        u64 v133 = At<u64>((void*)l32, 0x8);
                                        At<u64>(l31, 0x8) = v133;
                                        u64 v134 = At<u64>((void*)l32, 0x10);
                                        At<u64>(l31, 0x10) = v134;
                                        __atomic_add_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v135 = At<u64>((void*)l32, 0x18);
                                        At<u64>(l31, 0x18) = v135;
                                        At<void*>(l31, 0x0) = G_71017763A0;
                                        u32 v136 = At<u32>((void*)l32, 0x20);
                                        At<u32>(l31, 0x20) = v136;
                                        u8* nl31 = l31 + 0x28;
                                        if (nl31 != e30) {
                                            u64 nl32 = (u64)((u64)l32 + 0x28);
                                            l31 = nl31;
                                            l32 = nl32;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 t101 = (u64)(s32)m186;
                                u64 t102 = (u64)(v131 + (u64)(s64)(s32)(u32)t101 * (u64)(s64)(s32)0x60u);
                                At<u32>((void*)t102, 0x58) = m183;
                                u32 v137 = At<u32>(frame, 0x60);
                                if (!((s32)v137 < (s32)0x1u)) {
                                    u64 l33 = (u64)(u64)(frame + 0x68);
                                    u64 l35 = 0x0;
                                    u64 l36 = (u64)(u64)(frame + 0x68);
                                    for (;;) {
                                        u64 v138 = At<u64>((void*)l36, 0x0);
                                        u64 v139 = At<u64>((void*)v138, 0x0);
                                        Pair2 p27 = ((Pair2 (*)(u64))v139)(l33);
                                        u64 y27 = p27.y;
                                        u64 v140 = (u64)(s32)At<u32>(frame, 0x60);
                                        if ((s64)(u64)((u64)l35 + 0x1) < (s64)v140) {
                                            u64 nl33 = (u64)((u64)l36 + 0x28);
                                            u64 nl35 = (u64)((u64)l35 + 0x1);
                                            u64 nl36 = (u64)((u64)l36 + 0x28);
                                            l33 = nl33;
                                            l35 = nl35;
                                            l36 = nl36;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v141 = At<u64>(frame, 0xC0);
                                u32 m207;
                                u32 t104 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m207 = t104;
                                if ((s32)m207 <= (s32)0x0u) {
                                    u64 v142 = At<u64>(frame, 0xC0);
                                    u64 v143 = At<u64>((void*)v142, 0x0);
                                    u64 v144 = At<u64>((void*)v143, 0x8);
                                    ((u64 (*)(u64))v144)(v142);
                                }
                                u64 v145 = At<u64>(frame, 0x468);
                                if (v145 != 0) {
                                    HeapFree((void*)v145);
                                }
                                u32 v152 = At<u32>(frame, 0x24);
                                u32 t112 = (u32)(v152 + 0x1u);
                                if (t112 != (u32)v129) {
                                    u64 nl8 = l19;
                                    u64 nl9 = (u64)t112;
                                    l8 = nl8;
                                    l9 = nl9;
                                    goto cont2;
                                } else {
                                    goto brk2;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk2:;
    }
}

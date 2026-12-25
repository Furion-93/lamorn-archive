// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100B52184[] __asm__("g_7100B52184");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C7BC8[] __asm__("g_71017C7BC8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
void Fn_71003EB108(void*, void*, u64) __asm__("Fn_71003EB108");
u64 Fn_KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3EAD18 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x88];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
};

u64 Init3EAD18(Obj3EAD18* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003EAD18
u64 Init3EAD18(Obj3EAD18* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xB8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)v1;
        u64 l17 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l16;
                m3 = l17;
                m1 = (u64)((u64)l9 + 0x30);
                m0 = l8;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl16 = m2;
                u64 nl17 = m3;
                l8 = nl8;
                l9 = nl9;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xD0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xC8);
    u64 m23;
    u64 t4 = (u64)(v8 << 2);
    u8* e19 = (u8*)((u64)((u8*)v7 + (t4)));
    if ((u8*)v7 == e19) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if (v7 != t1) {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m12 = t3;
        } else {
            m12 = (u64)(u64)G_71013CE3C0;
        }
        m23 = m12;
    } else {
        u64 m16;
        u8* l18 = (u8*)(v7);
        for (;;) {
            u32 v10 = At<u32>(l18, 0x0);
            if (v10 == 0xFBBDACDu) {
                u64 t5 = (u64)(v7 + (v8 << 2));
                if ((u64)l18 != t5) {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)((u64)l18 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m16 = t7;
                    break;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u8* nl18 = l18 + 0x4;
                if (nl18 != e19) {
                    l18 = nl18;
                    continue;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m16;
    }
    u32 v12 = At<u32>((void*)m23, 0x0);
    if ((u32)(v12 + 0x1u) == 0) {
        u32 v13 = self->mUnk18;
        u32 v14 = At<u32>(G_71019C7180, 0);
        u64 v15 = At<u64>(G_7101822E08, 0);
        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u8>(loc8, 0x3C) = 0x0;
        u32 v16 = At<u32>(G_71019C7168, 0);
        At<u32>(loc8, 0x0) = 0xFFFFFFFF;
        At<u32>(loc8, 0x4) = v13;
        At<u32>(loc8, 0x8) = 0xFFFFFFFF;
        At<u32>(loc8, 0x40) = v14;
        At<u32>(loc8, 0x44) = v16;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v15;
        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m32;
        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m32 = t18;
        if ((s32)m32 <= (s32)0x0u) {
            u64 v17 = At<u64>((void*)v15, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((void (*)(u64, u64))v18)(v15, m10);
        }
        u64 r2 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
        u64 v19 = At<u64>(loc8, 0x50);
        u32 m36;
        u32 t22 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m36 = t22;
        u64 m41;
        if ((s32)m36 <= (s32)0x0u) {
            u64 v20 = At<u64>(loc8, 0x50);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            u64 r3 = ((u64 (*)(u64))v22)(v20);
            m41 = r3;
        } else {
            m41 = r2;
        }
        return m41;
    } else {
        u64 t25 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t26 = (u64)((u64)(u64)a1 + (t25 << 4));
        u64 t27 = (u64)((u8*)t26) + 0x570160ull;
        u64 v23 = At<u64>((void*)t27, 0x0);
        if (v23 == 0) {
            u32 v24 = self->mUnk18;
            u32 v25 = At<u32>(G_71019C7180, 0);
            u64 v26 = At<u64>(G_7101822E08, 0);
            __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>(loc8, 0x3C) = 0x0;
            u32 v27 = At<u32>(G_71019C7168, 0);
            At<u32>(loc8, 0x0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x4) = v24;
            At<u32>(loc8, 0x8) = 0xFFFFFFFF;
            At<u32>(loc8, 0x40) = v25;
            At<u32>(loc8, 0x44) = v27;
            At<u64>(loc8, 0x48) = 0x0;
            At<u64>(loc8, 0x50) = v26;
            __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m48;
            u32 t37 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m48 = t37;
            if ((s32)m48 <= (s32)0x0u) {
                u64 v28 = At<u64>((void*)v26, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64, u64))v29)(v26, m10);
            }
            u64 r5 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
            u64 v30 = At<u64>(loc8, 0x50);
            u32 m52;
            u32 t41 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m52 = t41;
            u64 m57;
            if ((s32)m52 <= (s32)0x0u) {
                u64 v31 = At<u64>(loc8, 0x50);
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x8);
                u64 r6 = ((u64 (*)(u64))v33)(v31);
                m57 = r6;
            } else {
                m57 = r5;
            }
            return m57;
        } else {
            u32 v34 = At<u32>((void*)v23, 0x18);
            if (v34 != v12) {
                u32 v35 = self->mUnk18;
                u32 v36 = At<u32>(G_71019C7180, 0);
                u64 v37 = At<u64>(G_7101822E08, 0);
                __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u8>(loc8, 0x3C) = 0x0;
                u32 v38 = At<u32>(G_71019C7168, 0);
                At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                At<u32>(loc8, 0x4) = v35;
                At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                At<u32>(loc8, 0x40) = v36;
                At<u32>(loc8, 0x44) = v38;
                At<u64>(loc8, 0x48) = 0x0;
                At<u64>(loc8, 0x50) = v37;
                __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m64;
                u32 t53 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m64 = t53;
                if ((s32)m64 <= (s32)0x0u) {
                    u64 v39 = At<u64>((void*)v37, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    ((void (*)(u64, u64))v40)(v37, m10);
                }
                u64 r8 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
                u64 v41 = At<u64>(loc8, 0x50);
                u32 m68;
                u32 t57 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m68 = t57;
                u64 m73;
                if ((s32)m68 <= (s32)0x0u) {
                    u64 v42 = At<u64>(loc8, 0x50);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    u64 r9 = ((u64 (*)(u64))v44)(v42);
                    m73 = r9;
                } else {
                    m73 = r8;
                }
                return m73;
            } else {
                u32 v45 = (u32)At<u8>((void*)v23, 0x1C);
                u32 t60 = (u32)(v45 & 0x6u);
                if (t60 != 0x2u) {
                    u32 v46 = self->mUnk18;
                    u32 v47 = At<u32>(G_71019C7180, 0);
                    u64 v48 = At<u64>(G_7101822E08, 0);
                    __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u8>(loc8, 0x3C) = 0x0;
                    u32 v49 = At<u32>(G_71019C7168, 0);
                    At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x4) = v46;
                    At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x40) = v47;
                    At<u32>(loc8, 0x44) = v49;
                    At<u64>(loc8, 0x48) = 0x0;
                    At<u64>(loc8, 0x50) = v48;
                    __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m80;
                    u32 t70 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m80 = t70;
                    if ((s32)m80 <= (s32)0x0u) {
                        u64 v50 = At<u64>((void*)v48, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        ((void (*)(u64, u64))v51)(v48, m10);
                    }
                    u64 r11 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
                    u64 v52 = At<u64>(loc8, 0x50);
                    u32 m84;
                    u32 t74 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m84 = t74;
                    u64 m89;
                    if ((s32)m84 <= (s32)0x0u) {
                        u64 v53 = At<u64>(loc8, 0x50);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x8);
                        u64 r12 = ((u64 (*)(u64))v55)(v53);
                        m89 = r12;
                    } else {
                        m89 = r11;
                    }
                    return m89;
                } else {
                    u64 v56 = At<u64>((void*)v23, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x18);
                    u64 r13 = ((u64 (*)(u64, u64))v57)(v23, m10);
                    if ((u32)r13 != 0xFBBDACDu) {
                        u32 v58 = self->mUnk18;
                        u32 v59 = At<u32>(G_71019C7180, 0);
                        u64 v60 = At<u64>(G_7101822E08, 0);
                        __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u8>(loc8, 0x3C) = 0x0;
                        u32 v61 = At<u32>(G_71019C7168, 0);
                        At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                        At<u32>(loc8, 0x4) = v58;
                        At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                        At<u32>(loc8, 0x40) = v59;
                        At<u32>(loc8, 0x44) = v61;
                        At<u64>(loc8, 0x48) = 0x0;
                        At<u64>(loc8, 0x50) = v60;
                        __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m96;
                        u32 t86 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m96 = t86;
                        if ((s32)m96 <= (s32)0x0u) {
                            u64 v62 = At<u64>((void*)v60, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x8);
                            ((void (*)(u64))v63)(v60);
                        }
                        u64 r15 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
                        u64 v64 = At<u64>(loc8, 0x50);
                        u32 m104;
                        u32 t90 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m104 = t90;
                        u64 m109;
                        if ((s32)m104 <= (s32)0x0u) {
                            u64 v65 = At<u64>(loc8, 0x50);
                            u64 v66 = At<u64>((void*)v65, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            u64 r16 = ((u64 (*)(u64))v67)(v65);
                            m109 = r16;
                        } else {
                            m109 = r15;
                        }
                        return m109;
                    } else {
                        u32 v68 = (u32)self->mUnk1C;
                        u32 t93 = (u32)(v68 & 0xF8u);
                        if (!(t93 != 0xD8u)) {
                            Fn_71003EB108((u8*)self + 0xE8, a1, v23);
                        }
                        Pair2 p18 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        At<void*>((void*)r18, 0x0) = G_71017C7BC8;
                        At<u64>((void*)r18, 0x8) = 0x0;
                        At<u64>((void*)r18, 0x10) = 0x0;
                        At<void*>((void*)r18, 0x18) = self;
                        At<void*>((void*)r18, 0x20) = G_7100B52184;
                        At<u64>((void*)r18, 0x28) = 0x0;
                        At<u64>((void*)r18, 0x30) = 0x0;
                        At<void*>((void*)r18, 0x38) = (u8*)self + 0x110;
                        u64 v69 = self->mUnk118;
                        if (v69 != 0) {
                            At<u64>((void*)r18, 0x8) = v69;  // cold
                            At<u64>((void*)r18, 0x10) = 0x0;  // cold
                            At<u64>((void*)v69, 0x10) = r18;  // cold
                        } else {
                            At<u64>((void*)r18, 0x8) = 0x0;
                            At<u64>((void*)r18, 0x10) = 0x0;
                        }
                        u64 v70 = At<u64>(self, 0x120);
                        At<void*>(self, 0x120) = (u8*)v70 + 0x1;
                        u64 v71 = self->mUnk110;
                        if (!(v71 != 0)) {
                            self->mUnk110 = r18;
                        }
                        u64 v72 = self->mUnk118;
                        if (!(v72 != v69)) {
                            self->mUnk118 = r18;
                        }
                        u64 v73 = self->mUnk80;
                        u64 m119;
                        u64 m120;
                        if (v73 != r18) {
                            self->mUnk80 = r18;
                            u64 m117;
                            u64 m118;
                            if (v73 == 0) {
                                m117 = r18;
                                m118 = y18;
                            } else {
                                u64 v74 = At<u64>((void*)v73, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x8);
                                Pair2 p19 = ((Pair2 (*)(u64))v75)(v73);
                                u64 r19 = p19.x;
                                u64 y19 = p19.y;
                                m117 = r19;
                                m118 = y19;
                            }
                            m119 = m117;
                            m120 = m118;
                        } else {
                            m119 = r18;
                            m120 = y18;
                        }
                        u64 v76 = self->mUnk30;
                        u32 v77 = At<u32>((void*)v76, 0x118);
                        if (v77 == 0) {
                            return Fn_KeyRefSet541A50_Clear((u8*)self + 0x90);
                        } else {
                            u64 v78 = At<u64>((void*)v76, 0x120);
                            u64 l20 = m119;
                            u64 l21 = m120;
                            u64 l22 = v78;
                            u64 l23 = (u64)v77;
                            u64 l24 = v78;
                            for (;;) {
                                u64 v79 = At<u64>((void*)l22, 0x0);
                                if (v79 == 0) {
                                    u64 t94 = (u64)(l24 + ((u64)(s32)(u32)l23 << 4));
                                    if ((u64)((u64)l22 + 0x10) != t94) {
                                        u64 nl20 = v79;
                                        u64 nl22 = (u64)((u64)l22 + 0x10);
                                        l20 = nl20;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        return Fn_KeyRefSet541A50_Clear((u8*)self + 0x90);
                                    }
                                } else {
                                    u64 v80 = At<u64>((void*)v79, 0x0);
                                    u64 v81 = At<u64>((void*)v80, 0x10);
                                    Pair2 p22 = ((Pair2 (*)(u64))v81)(v79);
                                    u64 r22 = p22.x;
                                    u64 y22 = p22.y;
                                    if ((s32)(u32)r22 <= (s32)0x6C7E0ADu) {
                                        if ((((u32)r22 != 0xCEF3FCF1u) ? (u32)r22 != 0xF80976BDu : 0) ? (u32)r22 != 0x80DA4F71u : 0) {
                                            u64 v82 = At<u64>((void*)v76, 0x120);
                                            u32 v83 = At<u32>((void*)v76, 0x118);
                                            u64 t95 = (u64)(v82 + ((u64)(s32)v83 << 4));
                                            if ((u64)((u64)l22 + 0x10) != t95) {
                                                u64 nl20 = r22;
                                                u64 nl21 = y22;
                                                u64 nl22 = (u64)((u64)l22 + 0x10);
                                                u64 nl23 = (u64)v83;
                                                u64 nl24 = v82;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                l24 = nl24;
                                                continue;
                                            } else {
                                                return Fn_KeyRefSet541A50_Clear((u8*)self + 0x90);
                                            }
                                        } else {
                                            u64 v84 = self->mUnk30;
                                            u64 v85 = self->mUnk20;
                                            u64 v86 = At<u64>((void*)v85, 0x38);
                                            return Fn_710033B5A0((u8*)v84 + 0x108, v85, (u8*)v86 + 0x30, (u8*)self + 0x90);
                                        }
                                    } else {
                                        if ((((u32)r22 != 0x6EDE23E6u) ? (u32)r22 != 0x6C7E0AEu : 0) ? (u32)r22 == 0x32FA4C2Du : 1) {
                                            u64 v87 = self->mUnk30;
                                            u64 v88 = self->mUnk20;
                                            u64 v89 = At<u64>((void*)v88, 0x38);
                                            return Fn_710033B5A0((u8*)v87 + 0x108, v88, (u8*)v89 + 0x30, (u8*)self + 0x90);
                                        } else {
                                            u64 v90 = At<u64>((void*)v76, 0x120);
                                            u32 v91 = At<u32>((void*)v76, 0x118);
                                            u64 t96 = (u64)(v90 + ((u64)(s32)v91 << 4));
                                            if ((u64)((u64)l22 + 0x10) != t96) {
                                                u64 nl20 = r22;
                                                u64 nl21 = y22;
                                                u64 nl22 = (u64)((u64)l22 + 0x10);
                                                u64 nl23 = (u64)v91;
                                                u64 nl24 = v90;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                l24 = nl24;
                                                continue;
                                            } else {
                                                return Fn_KeyRefSet541A50_Clear((u8*)self + 0x90);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

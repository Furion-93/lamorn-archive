// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FB910[] __asm__("g_71017FB910");
extern u8 G_71017FD5C0[] __asm__("g_71017FD5C0");
extern u8 G_71017FD770[] __asm__("g_71017FD770");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_ReserveMaybeOwned58BDE8(void*, u64) __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj50DF30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
};

struct Ret50DF30 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
};

Ret50DF30 Fn_710050DF30(Obj50DF30* self) __asm__("Fn_710050DF30");

// 0x710050DF30
Ret50DF30 Fn_710050DF30(Obj50DF30* self) {
    alignas(16) u8 frame[0xA0];
    Ret50DF30 ret;
    u64 v0 = self->mUnk00;
    u64 m29;
    u32 m30;
    u64 m24;
    if (v0 == 0) {
        m29 = 0x0;
        m30 = 0x0;
        m24 = (u64)(u64)self;
    } else {
        u64 r0 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk00;
        u64 v2 = self->mUnk08;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r0, 0x0) = G_71017E3790;
        At<u64>((void*)r0, 0x8) = v1;
        At<u64>((void*)r0, 0x10) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r0, 0x0) = G_71017FD770;
        u32 m5;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t9;
        u64 m10;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 r1 = ((u64 (*)(u64))v4)(v2);
            m10 = r1;
        } else {
            m10 = v2;
        }
        m29 = r0;
        m30 = 0x1;
        m24 = m10;
    }
    u64 v5 = self->mUnk10;
    u32 m68;
    u64 m67;
    u64 m62;
    if (v5 == 0) {
        m68 = 0x0;
        m67 = 0x0;
        m62 = m24;
    } else {
        u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        u64 v6 = self->mUnk10;
        u64 v7 = self->mUnk18;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r2, 0x0) = G_71017E3790;
        At<u64>((void*)r2, 0x8) = v6;
        At<u64>((void*)r2, 0x10) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r2, 0x0) = G_71017FD5C0;
        u32 m43;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m43 = t21;
        u64 m48;
        if ((s32)m43 <= (s32)0x0u) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r3 = ((u64 (*)(u64))v9)(v7);
            m48 = r3;
        } else {
            m48 = v7;
        }
        m68 = 0x1;
        m67 = r2;
        m62 = m48;
    }
    u64 v10 = self->mUnk20;
    u32 m106;
    u64 m105;
    u64 m100;
    if (v10 == 0) {
        m106 = 0x0;
        m105 = 0x0;
        m100 = m62;
    } else {
        u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        u64 v11 = self->mUnk20;
        u64 v12 = self->mUnk28;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r4, 0x0) = G_71017E3790;
        At<u64>((void*)r4, 0x8) = v11;
        At<u64>((void*)r4, 0x10) = v12;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r4, 0x0) = G_71017FB910;
        u32 m81;
        u32 t33 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t33;
        u64 m86;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            u64 r5 = ((u64 (*)(u64))v14)(v12);
            m86 = r5;
        } else {
            m86 = v12;
        }
        m106 = 0x1;
        m105 = r4;
        m100 = m86;
    }
    u32 v15 = self->mUnk40;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    u64 m153;
    if (v15 == 0) {
        m153 = m100;
    } else {
        u64 t36 = (u64)(s32)v15;
        u64 t37 = (u64)(t36 << 4);
        Pair2 p6 = Fn__ZnamPKcPv(t37, G_71013B3A56, 0x0);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 v16 = (u64)(s32)self->mUnk40;
        At<u64>(frame, 0x38) = r6;
        At<u32>(frame, 0x34) = v15;
        u64 m138;
        if ((u32)v16 != 0) {
            u64 v17 = self->mUnk48;
            u64 t38 = (u64)(v16 << 4);
            u64 m128;
            u64 l0 = y6;
            u64 l1 = v17;
            u64 l2 = t38;
            for (;;) {
                u64 v18 = At<u64>((void*)l1, 0x0);
                u64 m115;
                u64 m114;
                if (v18 != 0) {
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x28);
                    new ((frame + 0x20)) Result(((Result (*)(u64, u64))v20)(v18, l1));
                    m115 = 0x0;
                    m114 = 0x0;
                } else {
                    At<u8>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    m115 = l0;
                    m114 = v18;
                }
                u32 v21 = At<u32>(frame, 0x30);
                u32 v22 = At<u32>(frame, 0x34);
                u32 m122;
                u64 m121;
                u64 m120;
                if ((s32)v21 >= (s32)v22) {
                    u32 t39 = (u32)(v22 << 1);
                    u32 t40 = (u32)((v22 == 0x0u) ? 0x4u : t39);
                    u64 t41 = (u64)(s32)t40;
                    Pair2 p8 = Fn_ReserveMaybeOwned58BDE8((frame + 0x30), t41);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u32 v23 = At<u32>(frame, 0x30);
                    m122 = v23;
                    m121 = y8;
                    m120 = r8;
                } else {
                    m122 = v21;
                    m121 = m115;
                    m120 = m114;
                }
                u64 v24 = At<u64>(frame, 0x38);
                u32 t42 = (u32)(m122 + 0x1u);
                At<u32>(frame, 0x30) = t42;
                u64 t43 = (u64)(l2 - 0x10ull);
                u64 t44 = (u64)(v24 + ((u64)(s32)m122 << 4));
                u32 v25 = (u32)At<u8>(frame, 0x20);
                At<u8>((void*)t44, 0x0) = (u8)v25;
                u64 v26 = At<u64>(frame, 0x28);
                At<u64>((void*)t44, 0x8) = v26;
                if (l2 == 0x10ull) {
                    m128 = m120;
                    break;
                } else {
                    u64 nl0 = m121;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    u64 nl2 = t43;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m138 = m128;
        } else {
            m138 = r6;
        }
        m153 = m138;
    }
    u32 v27 = self->mUnk60;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    u64 m265;
    if (v27 != 0) {
        u64 t45 = (u64)(s32)v27;
        u64 t46 = (u64)(t45 << 4);
        u64 r9 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t46, G_71013B3A56, 0x0);
        u64 v28 = At<u64>(frame, 0x28);
        u64 v29 = (u64)(s32)At<u32>(frame, 0x20);
        u64 m204;
        u64 m203;
        if ((u32)v29 != 0) {
            u64 t47 = (u64)(v28 + (v29 << 4));
            u64 l3 = v28;
            u64 l4 = r9;
            for (;;) {
                u32 v30 = (u32)At<u8>((void*)l3, 0x0);
                At<u8>((void*)l4, 0x0) = (u8)v30;
                u64 v31 = At<u64>((void*)l3, 0x8);
                At<u64>((void*)l4, 0x8) = v31;
                At<u8>((void*)l3, 0x0) = 0x0;
                if ((u64)((u64)l3 + 0x10) != t47) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v32 = At<u64>(frame, 0x28);
            u64 v33 = (u64)(s32)At<u32>(frame, 0x20);
            u64 m195;
            u64 m194;
            if ((u32)v33 == 0) {
                m195 = v32;
                m194 = r9;
            } else {
                u64 t48 = (u64)(v33 << 4);
                At<u64>(frame, 0x0) = t48;
                At<void*>(frame, 0x8) = (u8*)v32 + 0x8;
                u64 m186;
                u64 l5 = r9;
                for (;;) {
                    u64 v34 = At<u64>(frame, 0x8);
                    u32 v35 = (u32)At<u8>((void*)v34, -0x8);
                    u64 m179;
                    if (v35 != 0) {
                        u64 v36 = At<u64>(frame, 0x8);
                        u64 v37 = At<u64>((void*)v36, 0x0);
                        u64 m172;
                        if (v37 == 0) {
                            m172 = v37;
                        } else {
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            u64 r10 = ((u64 (*)(u64, u64))v39)(v37, JUNK_X(1));
                            m172 = r10;
                        }
                        m179 = m172;
                    } else {
                        m179 = l5;
                    }
                    u64 v40 = At<u64>(frame, 0x0);
                    u64 t49 = (u64)(v40 - 0x10ull);
                    u64 v41 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x0) = t49;
                    At<void*>(frame, 0x8) = (u8*)v41 + 0x10;
                    if (v40 == 0x10ull) {
                        m186 = m179;
                        break;
                    } else {
                        l5 = m179;
                        continue;
                    }
                }
                u64 v42 = At<u64>(frame, 0x28);
                m195 = v42;
                m194 = m186;
            }
            m204 = m195;
            m203 = m194;
        } else {
            m204 = v28;
            m203 = r9;
        }
        u64 m221;
        u64 m222;
        if (m204 != 0) {
            u64 v43 = At<u64>(G_710182C348, 0x10);
            u64 v44 = At<u64>(G_710182C348, 0);
            u64 t50 = (u64)(m204 - v44);
            u64 t51 = (u64)(t50 >> 17);
            u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
            u64 t53 = (u64)((u8*)v43) + t52;
            u64 v45 = At<u64>((void*)t53, 0x0);
            u64 v46 = At<u64>(G_710182C348, 0x20);
            u64 t54 = (u64)((v45 == 0x0ull) ? v46 : v45);
            u64 m212;
            u64 m213;
            if (t54 == 0) {
                m212 = t54;
                m213 = m204;
            } else {
                u64 v47 = At<u64>((void*)t54, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x30);
                Pair2 p11 = ((Pair2 (*)(u64, u64))v48)(t54, m204);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m212 = r11;
                m213 = y11;
            }
            m221 = m212;
            m222 = m213;
        } else {
            m221 = m203;
            m222 = m204;
        }
        u64 v49 = (u64)(s32)self->mUnk60;
        At<u64>(frame, 0x28) = r9;
        At<u32>(frame, 0x24) = v27;
        u64 m250;
        if ((u32)v49 == 0) {
            m250 = m221;
        } else {
            u64 v50 = self->mUnk68;
            u64 t55 = (u64)(v49 << 4);
            u64 m240;
            u64 l6 = m221;
            u64 l7 = m222;
            u64 l8 = v50;
            u64 l9 = t55;
            for (;;) {
                u64 v51 = At<u64>((void*)l8, 0x0);
                u64 m226;
                u64 m227;
                if (v51 != 0) {
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x28);
                    new ((frame + 0x10)) Result(((Result (*)(u64, u64))v53)(v51, l8));
                    m226 = 0x0;
                    m227 = 0x0;
                } else {
                    At<u8>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    m226 = v51;
                    m227 = l7;
                }
                u32 v54 = At<u32>(frame, 0x20);
                u32 v55 = At<u32>(frame, 0x24);
                u32 m234;
                u64 m232;
                u64 m233;
                if ((s32)v54 >= (s32)v55) {
                    u32 t56 = (u32)(v55 << 1);
                    u32 t57 = (u32)((v55 == 0x0u) ? 0x4u : t56);
                    u64 t58 = (u64)(s32)t57;
                    Pair2 p13 = Fn_ReserveMaybeOwned58BDE8((frame + 0x20), t58);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u32 v56 = At<u32>(frame, 0x20);
                    m234 = v56;
                    m232 = r13;
                    m233 = y13;
                } else {
                    m234 = v54;
                    m232 = m226;
                    m233 = m227;
                }
                u64 v57 = At<u64>(frame, 0x28);
                u32 t59 = (u32)(m234 + 0x1u);
                At<u32>(frame, 0x20) = t59;
                u64 t60 = (u64)(l9 - 0x10ull);
                u64 t61 = (u64)(v57 + ((u64)(s32)m234 << 4));
                u32 v58 = (u32)At<u8>(frame, 0x10);
                At<u8>((void*)t61, 0x0) = (u8)v58;
                u64 v59 = At<u64>(frame, 0x18);
                At<u64>((void*)t61, 0x8) = v59;
                if (l9 == 0x10ull) {
                    m240 = m232;
                    break;
                } else {
                    u64 nl6 = m232;
                    u64 nl7 = m233;
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    u64 nl9 = t60;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
            m250 = m240;
        }
        m265 = m250;
    } else {
        m265 = m153;
    }
    ret.mUnk08 = m29;
    u32 v60 = (u32)self->mUnk70;
    ret.mUnk00 = (u8)m30;
    u64 v61 = (u64)(s32)At<u32>(frame, 0x30);
    u64 v62 = (u64)(s32)At<u32>(frame, 0x34);
    ret.mUnk10 = (u8)m68;
    ret.mUnk18 = m67;
    u32 t62 = (u32)((u32)v61 | (u32)v62);
    ret.mUnk20 = (u8)m106;
    ret.mUnk28 = m105;
    ret.mUnk30 = (u32)v61;
    ret.mUnk34 = (u32)v62;
    ret.mUnk38 = 0x0;
    u64 m313;
    if (t62 != 0) {
        u64 m287;
        if ((u32)v62 == 0) {
            m287 = 0x0;
        } else {
            u64 t63 = (u64)(v62 << 4);
            u64 r14 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t63, G_71013B3A56, 0x0);
            m287 = r14;
        }
        ret.mUnk38 = m287;
        u64 m301;
        if ((u32)v61 == 0) {
            m301 = m287;
        } else {
            u64 v63 = At<u64>(frame, 0x38);
            u64 l10 = m287;
            u64 l11 = v61;
            u64 l12 = v63;
            for (;;) {
                u32 v64 = (u32)At<u8>((void*)l12, 0x0);
                u64 t64 = (u64)(l11 - 0x1ull);
                At<u8>((void*)l10, 0x0) = (u8)v64;
                u64 v65 = At<u64>((void*)l12, 0x8);
                At<u64>((void*)l10, 0x8) = v65;
                At<u8>((void*)l12, 0x0) = 0x0;
                if (l11 != 0x1ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x10);
                    u64 nl11 = t64;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
            m301 = (u64)((u64)l10 + 0x10);
        }
        m313 = m301;
    } else {
        m313 = m265;
    }
    u64 v66 = (u64)(s32)At<u32>(frame, 0x20);
    u64 v67 = (u64)(s32)At<u32>(frame, 0x24);
    ret.mUnk48 = 0x0;
    u32 t65 = (u32)((u32)v66 | (u32)v67);
    ret.mUnk40 = (u32)v66;
    ret.mUnk44 = (u32)v67;
    u64 m360;
    if (t65 != 0) {
        u64 m334;
        if ((u32)v67 == 0) {
            m334 = 0x0;
        } else {
            u64 t66 = (u64)(v67 << 4);
            u64 r15 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t66, G_71013B3A56, 0x0);
            m334 = r15;
        }
        ret.mUnk48 = m334;
        u64 m348;
        if ((u32)v66 == 0) {
            m348 = m334;
        } else {
            u64 v68 = At<u64>(frame, 0x28);
            u64 l13 = m334;
            u64 l14 = v66;
            u64 l15 = v68;
            for (;;) {
                u32 v69 = (u32)At<u8>((void*)l15, 0x0);
                u64 t67 = (u64)(l14 - 0x1ull);
                At<u8>((void*)l13, 0x0) = (u8)v69;
                u64 v70 = At<u64>((void*)l15, 0x8);
                At<u64>((void*)l13, 0x8) = v70;
                At<u8>((void*)l15, 0x0) = 0x0;
                if (l14 != 0x1ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x10);
                    u64 nl14 = t67;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
            m348 = (u64)((u64)l13 + 0x10);
        }
        m360 = m348;
    } else {
        m360 = m313;
    }
    u64 v71 = At<u64>(frame, 0x28);
    ret.mUnk50 = (u8)v60;
    u64 v72 = (u64)(s32)At<u32>(frame, 0x20);
    u64 m404;
    u64 m403;
    if ((u32)v72 != 0) {
        u64 t68 = (u64)(v72 << 4);
        u64 m391;
        u64 l16 = m360;
        u64 l17 = t68;
        u64 l18 = (u64)((u64)v71 + 0x8);
        for (;;) {
            u32 v73 = (u32)At<u8>((void*)l18, -0x8);
            u64 m384;
            if (v73 != 0) {
                u64 v74 = At<u64>((void*)l18, 0x0);
                u64 m377;
                if (v74 == 0) {
                    m377 = v74;
                } else {
                    u64 v75 = At<u64>((void*)v74, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    u64 r16 = ((u64 (*)(u64, u64))v76)(v74, JUNK_X(1));
                    m377 = r16;
                }
                m384 = m377;
            } else {
                m384 = l16;
            }
            u64 t69 = (u64)(l17 - 0x10ull);
            if (l17 == 0x10ull) {
                m391 = m384;
                break;
            } else {
                u64 nl16 = m384;
                u64 nl17 = t69;
                u64 nl18 = (u64)((u64)l18 + 0x10);
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        u64 v77 = At<u64>(frame, 0x28);
        m404 = v77;
        m403 = m391;
    } else {
        m404 = v71;
        m403 = m360;
    }
    u64 m445;
    if (m404 != 0) {
        u64 v78 = At<u64>(G_710182C348, 0x10);
        u64 v79 = At<u64>(G_710182C348, 0);
        u64 t70 = (u64)(m404 - v79);
        u64 t71 = (u64)(t70 >> 17);
        u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
        u64 t73 = (u64)((u8*)v78) + t72;
        u64 v80 = At<u64>((void*)t73, 0x0);
        u64 v81 = At<u64>(G_710182C348, 0x20);
        u64 t74 = (u64)((v80 == 0x0ull) ? v81 : v80);
        u64 m425;
        if (t74 == 0) {
            m425 = t74;
        } else {
            u64 v82 = At<u64>((void*)t74, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x30);
            u64 r17 = ((u64 (*)(u64, u64))v83)(t74, m404);
            m425 = r17;
        }
        m445 = m425;
    } else {
        m445 = m403;
    }
    u64 v84 = At<u64>(frame, 0x38);
    u64 v85 = (u64)(s32)At<u32>(frame, 0x30);
    u64 m488;
    u64 m487;
    if ((u32)v85 != 0) {
        u64 t75 = (u64)(v85 << 4);
        u64 m475;
        u64 l19 = m445;
        u64 l20 = t75;
        u64 l21 = (u64)((u64)v84 + 0x8);
        for (;;) {
            u32 v86 = (u32)At<u8>((void*)l21, -0x8);
            u64 m468;
            if (v86 != 0) {
                u64 v87 = At<u64>((void*)l21, 0x0);
                u64 m461;
                if (v87 == 0) {
                    m461 = v87;
                } else {
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x8);
                    u64 r18 = ((u64 (*)(u64, u64))v89)(v87, JUNK_X(1));
                    m461 = r18;
                }
                m468 = m461;
            } else {
                m468 = l19;
            }
            u64 t76 = (u64)(l20 - 0x10ull);
            if (l20 == 0x10ull) {
                m475 = m468;
                break;
            } else {
                u64 nl19 = m468;
                u64 nl20 = t76;
                u64 nl21 = (u64)((u64)l21 + 0x10);
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            }
        }
        u64 v90 = At<u64>(frame, 0x38);
        m488 = v90;
        m487 = m475;
    } else {
        m488 = v84;
        m487 = m445;
    }
    u64 m529;
    if (m488 != 0) {
        u64 v91 = At<u64>(G_710182C348, 0x10);
        u64 v92 = At<u64>(G_710182C348, 0);
        u64 t77 = (u64)(m488 - v92);
        u64 t78 = (u64)(t77 >> 17);
        u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);
        u64 t80 = (u64)((u8*)v91) + t79;
        u64 v93 = At<u64>((void*)t80, 0x0);
        u64 v94 = At<u64>(G_710182C348, 0x20);
        u64 t81 = (u64)((v93 == 0x0ull) ? v94 : v93);
        u64 m509;
        if (t81 == 0) {
            m509 = t81;
        } else {
            u64 v95 = At<u64>((void*)t81, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x30);
            u64 r19 = ((u64 (*)(u64, u64))v96)(t81, m488);
            m509 = r19;
        }
        m529 = m509;
    } else {
        m529 = m487;
    }
    return ret;
}

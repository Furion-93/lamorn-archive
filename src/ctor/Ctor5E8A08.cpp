// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100924558[] __asm__("g_7100924558");
extern u8 G_7100C3B6B4[] __asm__("g_7100C3B6B4");
extern u8 G_7100FF127C[] __asm__("g_7100FF127C");
extern u8 G_7100FF12A0[] __asm__("g_7100FF12A0");
extern u8 G_7100FF13C4[] __asm__("g_7100FF13C4");
extern u8 G_7100FF13F8[] __asm__("g_7100FF13F8");
extern u8 G_7100FF14CC[] __asm__("g_7100FF14CC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BD800[] __asm__("g_71017BD800");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_71004D675C(void*, u64, u64, u64, void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71004D675C");
u64 Fn_71005E9494(void*, void*) __asm__("Fn_71005E9494");
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_CallbackHolder5E92E8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");
u64 Fn_CallbackHolder5E9538_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5E953811AddCallbackERK14InlineCallback");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_Init5E96E4(u64, void*) __asm__("_Z10Init5E96E4P9Obj5E96E4Ph");
u64 Fn_Init62DEAC(void*, void*, u64) __asm__("_Z10Init62DEACP9Obj62DEACPhj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void Fn_State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5E8A08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
};

u64 Init5E8A08(Obj5E8A08* self, u8* a1, f32 f0);

// 0x71005E8A08
u64 Init5E8A08(Obj5E8A08* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xDE0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m4;
            u64 m5;
            u64 m2;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m4 = (u64)v5;
                m5 = v4;
                m2 = r0;
            } else {
                m4 = l3;
                m5 = l4;
                m2 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                break;
            } else {
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 t1 = (u64)(a1) + 0x6F0260ull;
    u64 v6 = At<u64>((void*)t1, 0x0);
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0x70);
    u32 m38;
    f32 m35;
    f32 m36;
    f32 m33;
    f32 m37;
    f32 m34;
    if (v8 == 0) {
        m38 = 0x0;
        m35 = 0.0f;
        m36 = 0.0f;
        m33 = 0.0f;
        m37 = 0.0f;
        m34 = 0.0f;
    } else {
        f32 v9 = At<f32>((void*)v7, 0x24);
        f32 t2 = -(v9);
        f32 v10 = At<f32>((void*)v7, 0x2C);
        f32 v11 = At<f32>((void*)v7, 0x6C);
        f32 t3 = -(v10);
        m38 = 0x1;
        m35 = t2;
        m36 = t3;
        m33 = v9;
        m37 = v11;
        m34 = v10;
    }
    u64 t4 = (u64)(v6 + 0x1068ull);
    u64 v12 = self->mUnk20;
    void* m39;
    if (v12 != 0) {
        m39 = (u8*)v12 + 0x18;
    } else {
        m39 = G_71013CE3C0;
    }
    u32 v13 = (u32)At<u8>((void*)v7, 0x8);
    u32 t5 = (u32)(v13 | 0x2u);
    u32 v14 = (u32)At<u8>((void*)v7, 0x9);
    u32 v15 = At<u32>((void*)m39, 0x0);
    u32 v16 = (u32)At<u8>((void*)v7, 0xA);
    u32 v17 = (u32)At<u8>((void*)v7, 0xB);
    u32 t6 = (u32)((v14 == 0x0u) ? v13 : t5);
    u32 v18 = (u32)At<u8>((void*)v7, 0xD);
    u32 t7 = (u32)(t6 | 0x4u);
    u32 v19 = (u32)At<u8>((void*)v7, 0xE);
    u32 t8 = (u32)((v16 == 0x0u) ? t6 : t7);
    u32 v20 = (u32)At<u8>((void*)v7, 0x1A);
    u32 t9 = (u32)(t8 | 0x8u);
    u32 v21 = (u32)At<u8>((void*)v7, 0xF);
    u32 t10 = (u32)((v17 == 0x0u) ? t8 : t9);
    u32 v22 = (u32)At<u8>((void*)v7, 0x1B);
    u32 t11 = (u32)(t10 | 0x10u);
    u32 v23 = (u32)At<u8>((void*)v7, 0x10);
    u32 t12 = (u32)((v18 == 0x0u) ? t10 : t11);
    u32 v24 = (u32)At<u8>((void*)v7, 0x1C);
    u32 t13 = (u32)(t12 | 0x20u);
    u32 v25 = (u32)At<u8>((void*)v7, 0x1E);
    u32 t14 = (u32)(v22 << 2);
    u32 t15 = (u32)((v19 == 0x0u) ? t12 : t13);
    u32 v26 = (u32)At<u8>((void*)v7, 0x1D);
    u32 t16 = (u32)(t14 | (v20 << 1));
    u32 v27 = (u32)At<u8>((void*)v7, 0xC);
    u32 t17 = (u32)(t16 | (v24 << 3));
    u32 v28 = (u32)At<u8>((void*)v7, 0x20);
    u32 v29 = (u32)At<u8>((void*)v7, 0x23);
    u32 t18 = (u32)(t17 | (v26 << 4));
    u32 v30 = (u32)At<u8>((void*)v7, 0x11);
    f32 v31 = At<f32>((void*)v7, 0x68);
    u32 t19 = (u32)(t18 | (v25 << 5));
    u32 t20 = (u32)(v28 << 2);
    u32 v32 = (u32)At<u8>((void*)v7, 0x22);
    f32 v33 = At<f32>((void*)v7, 0x38);
    f32 v34 = At<f32>((void*)v7, 0x3C);
    At<u8>(frame, 0x84) = (u8)t19;
    u32 t21 = (u32)(t15 | 0x40u);
    f32 v35 = At<f32>((void*)v7, 0x40);
    f32 v36 = At<f32>((void*)v7, 0x44);
    f32 v37 = At<f32>((void*)v7, 0x4C);
    f32 v38 = At<f32>((void*)v7, 0x50);
    u32 t22 = (u32)((v21 == 0x0u) ? t15 : t21);
    u32 v39 = (u32)At<u8>((void*)v7, 0x1F);
    u32 t23 = (u32)(t22 | 0x80u);
    f32 v40 = At<f32>((void*)v7, 0x54);
    f32 v41 = At<f32>((void*)v7, 0x58);
    u32 t24 = (u32)((v23 == 0x0u) ? t22 : t23);
    u32 v42 = (u32)At<u8>((void*)v7, 0x21);
    u32 t25 = (u32)(t24 | 0x100u);
    f32 v43 = At<f32>((void*)v7, 0x30);
    f32 v44 = At<f32>((void*)v7, 0x34);
    u32 t26 = (u32)(t20 | (v39 << 1));
    u32 t27 = (u32)((v27 == 0x0u) ? t24 : t25);
    u32 v45 = (u32)At<u8>((void*)v7, 0x15);
    u32 t28 = (u32)(t26 | (v42 << 3));
    f32 v46 = At<f32>((void*)v7, 0x60);
    f32 v47 = At<f32>((void*)v7, 0x64);
    u32 v48 = At<u32>((void*)v7, 0x5C);
    u32 t29 = (u32)(t28 | (v32 << 4));
    u32 t30 = (u32)(t29 | (v29 << 5));
    At<u8>(frame, 0x80) = (u8)t30;
    u32 t31 = (u32)(t27 | 0x200u);
    u32 t32 = (u32)((v30 == 0x0u) ? t27 : t31);
    u32 v49 = (u32)At<u8>((void*)v7, 0x13);
    u32 v50 = (u32)At<u8>((void*)v7, 0x12);
    u32 v51 = (u32)At<u8>((void*)v7, 0x14);
    u32 t33 = (u32)(v50 | 0x2u);
    u32 t34 = (u32)((v49 == 0x0u) ? v50 : t33);
    u32 t35 = (u32)(t34 | 0x4u);
    u32 t36 = (u32)((v51 == 0x0u) ? t34 : t35);
    u32 v52 = (u32)At<u8>((void*)v7, 0x16);
    u32 t37 = (u32)(t36 | 0x8u);
    u32 t38 = (u32)((v45 == 0x0u) ? t36 : t37);
    u32 t39 = (u32)(t38 | 0x10u);
    u32 t40 = (u32)((v52 == 0x0u) ? t38 : t39);
    u32 v53 = (u32)At<u8>((void*)v7, 0x17);
    u32 t41 = (u32)(t40 | 0x20u);
    u32 t42 = (u32)((v53 == 0x0u) ? t40 : t41);
    u32 v54 = (u32)At<u8>((void*)v7, 0x18);
    At<u8>(frame, 0x7C) = (u8)m38;
    u32 t43 = (u32)(t42 | 0x40u);
    u32 t44 = (u32)((v54 == 0x0u) ? t42 : t43);
    u32 v55 = (u32)At<u8>((void*)v7, 0x19);
    u32 t45 = (u32)(t44 | 0x80u);
    u32 t46 = (u32)((v55 == 0x0u) ? t44 : t45);
    if (!(v8 == 0)) {
        At<f32>(frame, 0x64) = m35;
        At<u32>(frame, 0x68) = 0x0;
        At<f32>(frame, 0x6C) = m36;
        At<f32>(frame, 0x70) = m33;
        At<f32>(frame, 0x74) = m37;
        At<f32>(frame, 0x78) = m34;
    }
    At<u32>(frame, 0x58) = 0x0;
    At<u32>(frame, 0x48) = 0x41800000;
    At<u32>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<void*>(frame, 0x28) = (frame + 0x64);
    At<u32>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    At<f32>(frame, 0x20) = v31;
    At<f32>(frame, 0x18) = v47;
    At<f32>(frame, 0x10) = v46;
    At<f32>(frame, 0x8) = v43;
    At<f32>(frame, 0x0) = v41;
    Fn_71004D675C((frame + 0x88), t4, (u64)v15, (u64)t32, (frame + 0x84), (frame + 0x80), (u64)t46, (u64)v48, v44, v33, v34, v35, v36, v37, v38, v40, At<f32>(frame, 0x0), At<f32>(frame, 0x8), At<f32>(frame, 0x10), At<f32>(frame, 0x18), At<f32>(frame, 0x20), (u64)At<void*>(frame, 0x28), (u64)At<u32>(frame, 0x30), (u64)At<u32>(frame, 0x38), (u64)At<u32>(frame, 0x40), (u64)At<u32>(frame, 0x48), (u64)At<u32>(frame, 0x50), (u64)At<u32>(frame, 0x58));
    u64 r2 = Fn__ZnwmPKcPv(0xD18, G_71013B3A56, 0x0);
    Fn_Init5E96E4(r2, (frame + 0x88));
    u64 v56 = self->mUnkA8;
    if (!(v56 == r2)) {
        self->mUnkA8 = r2;
        if (!(v56 == 0)) {
            Fn_State4D65E0_Reset(v56);
            HeapFree((void*)v56);
        }
    }
    Fn_State4D65E0_Reset((u64)(u64)(frame + 0x88));
    u64 v63 = self->mUnk30;
    u64 v64 = self->mUnkA8;
    At<u64>(frame, 0x98) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    u32 v65 = (u32)At<u8>((void*)v63, 0xC0);
    At<u8>((void*)v64, 0xD12) = (u8)v65;
    u64 v66 = self->mUnk30;
    u64 v67 = self->mUnkA8;
    u32 v68 = (u32)At<u8>((void*)v66, 0xB7);
    At<u8>((void*)v67, 0xD13) = (u8)v68;
    u64 v69 = self->mUnk30;
    u64 v70 = self->mUnkA8;
    u32 v71 = (u32)At<u8>((void*)v69, 0xB8);
    At<u8>((void*)v70, 0xD14) = (u8)v71;
    u64 v72 = self->mUnk30;
    u64 v73 = self->mUnkA8;
    f32 v74 = At<f32>((void*)v72, 0x48);
    At<f32>((void*)v73, 0xC04) = v74;
    At<void*>(frame, 0x88) = self;
    At<void*>(frame, 0x90) = G_7100FF14CC;
    u64 v75 = self->mUnkA8;
    u64 r7 = Fn_CallbackHolder5E9538_AddCallback(v75, (frame + 0x88));
    u64 v76 = self->mUnk30;
    u32 v77 = (u32)At<u8>((void*)v76, 0xBC);
    u64 m68;
    if (v77 == 0) {
        m68 = r7;
    } else {
        At<u32>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x12C) = 0x40000000;
        At<u32>(frame, 0x134) = 0x3DCCCCCD;
        At<u8>(frame, 0x138) = 0x1;
        u64 r8 = Fn_71005E9494((u8*)self + 0xB0, (frame + 0x88));
        u64 v78 = self->mUnkA8;
        At<u32>((void*)v78, 0xD08) = 0x1;
        m68 = r8;
    }
    u64 v79 = self->mUnk20;
    u64 v80 = At<u64>((void*)v79, 0xF0);
    u64 v81 = (u64)(s32)At<u32>((void*)v79, 0xE8);
    u64 m81;
    if ((u32)v81 == 0) {
        u64 t52 = (u64)(v80 + (v81 << 2));
        u64 m72;
        if (v80 == t52) {
            m72 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v82 = At<u64>((void*)v79, 0xB0);
            u64 t53 = (u64)(v80 - v80);
            u64 t54 = (u64)(v82 + t53);
            m72 = t54;
        }
        m81 = m72;
    } else {
        u64 t55 = (u64)(v81 << 2);
        u64 m75;
        u64 l5 = v80;
        u64 l6 = t55;
        for (;;) {
            u32 v83 = At<u32>((void*)l5, 0x0);
            if (v83 == 0x2095A979u) {
                u64 t56 = (u64)&((f32*)(v80))[v81];
                if (l5 == t56) {
                    m75 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v84 = At<u64>((void*)v79, 0xB0);
                    u64 t57 = (u64)(l5 - v80);
                    u64 t58 = (u64)(v84 + t57);
                    m75 = t58;
                    break;
                }
            } else {
                u64 t59 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t59;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m75 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m81 = m75;
    }
    u32 v85 = At<u32>((void*)m81, 0x0);
    u64 m155;
    if ((u32)(v85 + 0x1u) == 0) {
        m155 = m68;
    } else {
        u64 t60 = (u64)((u64)v85 & 0x1FFFFull);
        u64 t61 = (u64)((u64)(u64)a1 + (t60 << 4));
        u64 t62 = (u64)((u8*)t61) + 0x570160ull;
        u64 v86 = At<u64>((void*)t62, 0x0);
        u64 m142;
        if (v86 == 0) {
            m142 = m68;
        } else {
            u32 v87 = At<u32>((void*)v86, 0x18);
            u64 m129;
            if (v87 != v85) {
                m129 = m68;
            } else {
                u32 v88 = (u32)At<u8>((void*)v86, 0x1C);
                u32 t63 = (u32)(v88 & 0x6u);
                u64 m116;
                if (t63 != 0x2u) {
                    m116 = m68;
                } else {
                    u64 v89 = At<u64>((void*)v86, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x10);
                    u64 r9 = ((u64 (*)(u64))v90)(v86);
                    u64 m107;
                    if ((u32)r9 != 0x2095A979u) {
                        m107 = r9;
                    } else {
                        u64 r10 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r10, 0x0) = G_71017BD800;
                        At<u64>((void*)r10, 0x8) = 0x0;
                        At<u64>((void*)r10, 0x10) = 0x0;
                        At<void*>((void*)r10, 0x18) = self;
                        At<void*>((void*)r10, 0x20) = G_7100FF127C;
                        At<u64>((void*)r10, 0x28) = 0x0;
                        At<u64>((void*)r10, 0x30) = 0x0;
                        At<void*>((void*)r10, 0x38) = (u8*)v86 + 0x158;
                        u64 v91 = At<u64>((void*)v86, 0x160);
                        At<u64>((void*)r10, 0x8) = v91;
                        At<u64>((void*)r10, 0x10) = 0x0;
                        if (!(v91 == 0)) {
                            At<u64>((void*)v91, 0x10) = r10;
                        }
                        u64 v92 = At<u64>((void*)v86, 0x168);
                        At<void*>((void*)v86, 0x168) = (u8*)v92 + 0x1;
                        u64 v93 = At<u64>((void*)v86, 0x158);
                        if (!(v93 != 0)) {
                            At<u64>((void*)v86, 0x158) = r10;
                        }
                        u64 v94 = At<u64>((void*)v86, 0x160);
                        if (!(v94 != v91)) {
                            At<u64>((void*)v86, 0x160) = r10;
                        }
                        u64 v95 = self->mUnk88;
                        u64 m99;
                        if (v95 != r10) {
                            self->mUnk88 = r10;
                            u64 m91;
                            if (v95 == 0) {
                                m91 = r10;
                            } else {
                                u64 v96 = At<u64>((void*)v95, 0x0);
                                u64 v97 = At<u64>((void*)v96, 0x8);
                                u64 r11 = ((u64 (*)(u64))v97)(v95);
                                m91 = r11;
                            }
                            m99 = m91;
                        } else {
                            m99 = r10;
                        }
                        m107 = m99;
                    }
                    m116 = m107;
                }
                m129 = m116;
            }
            m142 = m129;
        }
        m155 = m142;
    }
    u64 v98 = At<u64>((void*)v79, 0xF0);
    u64 v99 = (u64)(s32)At<u32>((void*)v79, 0xE8);
    u64 m174;
    if ((u32)v99 == 0) {
        u64 t64 = (u64)(v98 + (v99 << 2));
        u64 m165;
        if (v98 == t64) {
            m165 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v100 = At<u64>((void*)v79, 0xB0);
            u64 t65 = (u64)(v98 - v98);
            u64 t66 = (u64)(v100 + t65);
            m165 = t66;
        }
        m174 = m165;
    } else {
        u64 t67 = (u64)(v99 << 2);
        u64 m168;
        u64 l7 = v98;
        u64 l8 = t67;
        for (;;) {
            u32 v101 = At<u32>((void*)l7, 0x0);
            if (v101 == 0x7DB10F4Cu) {
                u64 t68 = (u64)&((f32*)(v98))[v99];
                if (l7 == t68) {
                    m168 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v102 = At<u64>((void*)v79, 0xB0);
                    u64 t69 = (u64)(l7 - v98);
                    u64 t70 = (u64)(v102 + t69);
                    m168 = t70;
                    break;
                }
            } else {
                u64 t71 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t71;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m168 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m174 = m168;
    }
    u32 v103 = At<u32>((void*)m174, 0x0);
    u64 m226;
    if ((u32)(v103 + 0x1u) == 0) {
        m226 = m155;
    } else {
        u64 t72 = (u64)((u64)v103 & 0x1FFFFull);
        u64 t73 = (u64)((u64)(u64)a1 + (t72 << 4));
        u64 t74 = (u64)((u8*)t73) + 0x570160ull;
        u64 v104 = At<u64>((void*)t74, 0x0);
        u64 m214;
        if (v104 == 0) {
            m214 = m155;
        } else {
            u32 v105 = At<u32>((void*)v104, 0x18);
            u64 m202;
            if (v105 != v103) {
                m202 = m155;
            } else {
                u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                u32 t75 = (u32)(v106 & 0x6u);
                u64 m190;
                if (t75 != 0x2u) {
                    m190 = m155;
                } else {
                    u64 v107 = At<u64>((void*)v104, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x10);
                    u64 r12 = ((u64 (*)(u64))v108)(v104);
                    u64 m184;
                    if ((u32)r12 != 0x7DB10F4Cu) {
                        m184 = r12;
                    } else {
                        At<void*>(frame, 0x88) = self;
                        At<void*>(frame, 0x90) = G_7100924558;
                        At<u64>(frame, 0x98) = 0x0;
                        At<u64>(frame, 0xA0) = 0x0;
                        Fn_71003AFF20(v104, (frame + 0x88));
                        At<void*>(frame, 0x88) = self;
                        At<void*>(frame, 0x90) = G_7100FF12A0;
                        At<u64>(frame, 0x98) = 0x0;
                        At<u64>(frame, 0xA0) = 0x0;
                        u64 r14 = Fn_CallbackHolder3B00CC_AddCallback(v104, (frame + 0x88));
                        m184 = r14;
                    }
                    m190 = m184;
                }
                m202 = m190;
            }
            m214 = m202;
        }
        m226 = m214;
    }
    u64 v109 = At<u64>((void*)v79, 0xF0);
    u64 v110 = (u64)(s32)At<u32>((void*)v79, 0xE8);
    u64 m244;
    if ((u32)v110 == 0) {
        u64 t76 = (u64)(v109 + (v110 << 2));
        u64 m235;
        if (v109 == t76) {
            m235 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v111 = At<u64>((void*)v79, 0xB0);
            u64 t77 = (u64)(v109 - v109);
            u64 t78 = (u64)(v111 + t77);
            m235 = t78;
        }
        m244 = m235;
    } else {
        u64 t79 = (u64)(v110 << 2);
        u64 m238;
        u64 l9 = v109;
        u64 l10 = t79;
        for (;;) {
            u32 v112 = At<u32>((void*)l9, 0x0);
            if (v112 == 0x228A335Du) {
                u64 t80 = (u64)(v109 + (v110 << 2));
                if (l9 == t80) {
                    m238 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v113 = At<u64>((void*)v79, 0xB0);
                    u64 t81 = (u64)(l9 - v109);
                    u64 t82 = (u64)(v113 + t81);
                    m238 = t82;
                    break;
                }
            } else {
                u64 t83 = (u64)(l10 - 0x4ull);
                if (l10 != 0x4ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t83;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m238 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m244 = m238;
    }
    u32 v114 = At<u32>((void*)m244, 0x0);
    u64 m296;
    if ((u32)(v114 + 0x1u) == 0) {
        m296 = m226;
    } else {
        u64 t84 = (u64)((u64)v114 & 0x1FFFFull);
        u64 t85 = (u64)((u64)(u64)a1 + (t84 << 4));
        u64 t86 = (u64)((u8*)t85) + 0x570160ull;
        u64 v115 = At<u64>((void*)t86, 0x0);
        u64 m284;
        if (v115 == 0) {
            m284 = m226;
        } else {
            u32 v116 = At<u32>((void*)v115, 0x18);
            u64 m272;
            if (v116 != v114) {
                m272 = m226;
            } else {
                u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
                u32 t87 = (u32)(v117 & 0x6u);
                u64 m260;
                if (t87 != 0x2u) {
                    m260 = m226;
                } else {
                    u64 v118 = At<u64>((void*)v115, 0x0);
                    u64 v119 = At<u64>((void*)v118, 0x10);
                    u64 r15 = ((u64 (*)(u64))v119)(v115);
                    u64 m254;
                    if ((u32)r15 != 0x228A335Du) {
                        m254 = r15;
                    } else {
                        At<void*>(frame, 0x88) = self;
                        At<void*>(frame, 0x90) = G_7100FF13C4;
                        At<u64>(frame, 0x98) = 0x0;
                        At<u64>(frame, 0xA0) = 0x0;
                        u64 r16 = Fn_Init62DEAC((u8*)v115 + 0x170, (frame + 0x88), 0x1);
                        m254 = r16;
                    }
                    m260 = m254;
                }
                m272 = m260;
            }
            m284 = m272;
        }
        m296 = m284;
    }
    u64 v120 = At<u64>((void*)v79, 0xF0);
    u64 v121 = (u64)(s32)At<u32>((void*)v79, 0xE8);
    u64 m314;
    if ((u32)v121 == 0) {
        u64 t88 = (u64)(v120 + (v121 << 2));
        u64 m305;
        if (v120 == t88) {
            m305 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v122 = At<u64>((void*)v79, 0xB0);
            u64 t89 = (u64)(v120 - v120);
            u64 t90 = (u64)(v122 + t89);
            m305 = t90;
        }
        m314 = m305;
    } else {
        u64 t91 = (u64)(v121 << 2);
        u64 m308;
        u64 l11 = v120;
        u64 l12 = t91;
        for (;;) {
            u32 v123 = At<u32>((void*)l11, 0x0);
            if (v123 == 0x444959ADu) {
                u64 t92 = (u64)(v120 + (v121 << 2));
                if (l11 == t92) {
                    m308 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v124 = At<u64>((void*)v79, 0xB0);
                    u64 t93 = (u64)(l11 - v120);
                    u64 t94 = (u64)(v124 + t93);
                    m308 = t94;
                    break;
                }
            } else {
                u64 t95 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t95;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m308 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m314 = m308;
    }
    u32 v125 = At<u32>((void*)m314, 0x0);
    u64 m366;
    if ((u32)(v125 + 0x1u) == 0) {
        m366 = m296;
    } else {
        u64 t96 = (u64)((u64)v125 & 0x1FFFFull);
        u64 t97 = (u64)((u64)(u64)a1 + (t96 << 4));
        u64 t98 = (u64)((u8*)t97) + 0x570160ull;
        u64 v126 = At<u64>((void*)t98, 0x0);
        u64 m354;
        if (v126 == 0) {
            m354 = m296;
        } else {
            u32 v127 = At<u32>((void*)v126, 0x18);
            u64 m342;
            if (v127 != v125) {
                m342 = m296;
            } else {
                u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
                u32 t99 = (u32)(v128 & 0x6u);
                u64 m330;
                if (t99 != 0x2u) {
                    m330 = m296;
                } else {
                    u64 v129 = At<u64>((void*)v126, 0x0);
                    u64 v130 = At<u64>((void*)v129, 0x10);
                    u64 r17 = ((u64 (*)(u64))v130)(v126);
                    u64 m324;
                    if ((u32)r17 != 0x444959ADu) {
                        m324 = r17;
                    } else {
                        At<void*>(frame, 0x88) = self;
                        At<void*>(frame, 0x90) = G_7100FF13F8;
                        At<u64>(frame, 0x98) = 0x0;
                        At<u64>(frame, 0xA0) = 0x0;
                        u64 r18 = Fn_CallbackHolder5E92E8_AddCallback(v126, (frame + 0x88));
                        m324 = r18;
                    }
                    m330 = m324;
                }
                m342 = m330;
            }
            m354 = m342;
        }
        m366 = m354;
    }
    u64 v131 = At<u64>((void*)v79, 0xF0);
    u64 v132 = (u64)(s32)At<u32>((void*)v79, 0xE8);
    u64 m384;
    if ((u32)v132 == 0) {
        u64 t100 = (u64)(v131 + (v132 << 2));
        u64 m375;
        if (v131 == t100) {
            m375 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v133 = At<u64>((void*)v79, 0xB0);
            u64 t101 = (u64)(v131 - v131);
            u64 t102 = (u64)(v133 + t101);
            m375 = t102;
        }
        m384 = m375;
    } else {
        u64 t103 = (u64)(v132 << 2);
        u64 m378;
        u64 l13 = v131;
        u64 l14 = t103;
        for (;;) {
            u32 v134 = At<u32>((void*)l13, 0x0);
            if (v134 == 0x8F6C4769u) {
                u64 t104 = (u64)(v131 + (v132 << 2));
                if (l13 == t104) {
                    m378 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v135 = At<u64>((void*)v79, 0xB0);
                    u64 t105 = (u64)(l13 - v131);
                    u64 t106 = (u64)(v135 + t105);
                    m378 = t106;
                    break;
                }
            } else {
                u64 t107 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t107;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m378 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m384 = m378;
    }
    u32 v136 = At<u32>((void*)m384, 0x0);
    u64 m436;
    if ((u32)(v136 + 0x1u) == 0) {
        m436 = m366;
    } else {
        u64 t108 = (u64)((u64)v136 & 0x1FFFFull);
        u64 t109 = (u64)((u64)(u64)a1 + (t108 << 4));
        u64 t110 = (u64)((u8*)t109) + 0x570160ull;
        u64 v137 = At<u64>((void*)t110, 0x0);
        u64 m424;
        if (v137 == 0) {
            m424 = m366;
        } else {
            u32 v138 = At<u32>((void*)v137, 0x18);
            u64 m412;
            if (v138 != v136) {
                m412 = m366;
            } else {
                u32 v139 = (u32)At<u8>((void*)v137, 0x1C);
                u32 t111 = (u32)(v139 & 0x6u);
                u64 m400;
                if (t111 != 0x2u) {
                    m400 = m366;
                } else {
                    u64 v140 = At<u64>((void*)v137, 0x0);
                    u64 v141 = At<u64>((void*)v140, 0x10);
                    u64 r19 = ((u64 (*)(u64))v141)(v137);
                    u64 m394;
                    if ((u32)r19 != 0x8F6C4769u) {
                        m394 = r19;
                    } else {
                        At<void*>(frame, 0x88) = self;
                        At<void*>(frame, 0x90) = G_7100C3B6B4;
                        At<u64>(frame, 0x98) = 0x0;
                        At<u64>(frame, 0xA0) = 0x0;
                        u64 r20 = Fn_IdCallbackOwner40DB38_Add(v137, (frame + 0x88), 0x1);
                        m394 = r20;
                    }
                    m400 = m394;
                }
                m412 = m400;
            }
            m424 = m412;
        }
        m436 = m424;
    }
    return m436;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100105FB4(void*, u64, u64, void*, void*) __asm__("Fn_7100105FB4");
Floats4f Fn_7100151B00(void*, u64, void*) __asm__("Fn_7100151B00");
void Fn_7100151C60(u64, void*, void*, u32, f32) __asm__("Fn_7100151C60");
void Fn_Init1519A8(void*, u64, void*, void*) __asm__("_Z10Init1519A8P9Obj1519A8mPhS1_");

struct Obj151460 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0xA0];
    f32 mUnk180;  // 0x180
    u8 mPad184[0xC];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x18];
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x4];
    u8 mUnk1D4;  // 0x1D4
    u8 mPad1D5[0x3];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x10];
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x8];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x8];
    u64 mUnk210;  // 0x210
    u8 mPad218[0xA8];
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x4];
    u64 mUnk2C8;  // 0x2C8
    u32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x4];
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u32 mUnk320;  // 0x320
    u8 mPad324[0x4];
    u64 mUnk328;  // 0x328
};

void Fn_7100151460(Obj151460* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100151460");

// 0x7100151460
void Fn_7100151460(Obj151460* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x190];
    u64 v0 = (u64)(s32)self->mUnk2C0;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnk2C8;
        u64 t0 = (u64)(v1 + (v0 << 5));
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
        u64 l10 = v1;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x0);
            u64 v3 = At<u64>((void*)l10, 0x8);
            u64 v4 = At<u64>((void*)l10, 0x10);
            u64 t1 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m0;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m0 = v3;
            } else {
                u64 v5 = At<u64>((void*)t1, 0x0);
                u64 t2 = (u64)((u8*)v5) + v3;
                u64 v6 = At<u64>((void*)t2, 0x0);
                m0 = v6;
            }
            Floats4f r0 = ((Floats4f (*)(u64, u64, f32))m0)(t1, a1, f0);
            if ((u8*)((u64)l10 + 0x20) != (u8*)t0) {
                f32 nl0 = r0.f0;
                f32 nl1 = r0.f1;
                f32 nl2 = r0.f2;
                f32 nl3 = r0.f3;
                u64 nl8 = 0x0;
                u64 nl10 = (u64)((u64)l10 + 0x20);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)self->mUnk1D4;
    u64 v9 = self->mUnk1D8;
    u64 t3 = (u64)((v8 == 0x0u) ? (u64)((u64)v7 + 0x60) : (u64)((u64)self + 0x1D0));
    f32 v10 = At<f32>((void*)t3, 0x0);
    u64 v11 = At<u64>((void*)v9, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x30);
    ((void (*)(u64, f32))v12)(v9, v10);
    u64 v13 = self->mUnk1D8;
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x20);
    ((void (*)(u64, f32))v15)(v13, f0);
    u64 v16 = self->mUnk30;
    u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x48);
    Floats4f r3 = Fn_7100151B00((u8*)self + 0x1E8, v17, G_71013BFA7C);
    u64 v18 = self->mUnkD0;
    u64 v19 = self->mUnkD8;
    if (!(v18 == v19)) {
        f32 l16 = r3.f0;
        f32 l17 = r3.f1;
        f32 l18 = r3.f2;
        f32 l19 = r3.f3;
        u64 l20 = v18;
        for (;;) {
            u32 v20 = (u32)At<u16>((void*)l20, 0x28);
            At<u32>(frame, 0xC) = 0x0;
            u64 m16;
            if (v20 == 0xFFFFu) {
                m16 = 0x0;
            } else {
                u64 m14;
                u64 l21 = 0x0;
                u64 l22 = (u64)v20;
                for (;;) {
                    if ((s32)(u32)l21 > (s32)0x63u) {
                        m14 = l21;
                        break;
                    } else {
                        u64 t4 = (u64)&((u16*)((frame + 0x10)))[(u64)(s32)(u32)l21];
                        At<u16>((void*)t4, 0x0) = (u16)(u32)l22;
                        u64 v21 = At<u64>((void*)l20, 0x30);
                        u32 v22 = At<u32>(frame, 0xC);
                        u32 t5 = (u32)(v22 + 0x1u);
                        u64 v23 = At<u64>((void*)v21, 0x8);
                        At<u32>(frame, 0xC) = t5;
                        u64 t6 = (u64)&((u16*)(v23))[(u64)(u32)(u32)l22];
                        u32 v24 = (u32)At<u16>((void*)t6, 0x0);
                        if (v24 != 0xFFFFu) {
                            u64 nl21 = (u64)t5;
                            u64 nl22 = (u64)v24;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m14 = (u64)t5;
                            break;
                        }
                    }
                }
                m16 = m14;
            }
            u64 t7 = (u64)((u64)(u64)((frame + 0x10)) + ((u64)(s32)(u32)m16 << 1));
            At<u64>(frame, 0x108) = t7;
            u64 v25 = self->mUnk30;
            u32 v26 = (u32)At<u8>((void*)v25, 0x74);
            if (v26 != 0) {
                Fn_Init1519A8((u8*)self + 0xC0, a1, (frame + 0xC), (u8*)l20 + 0x10);
            }
            u32 v27 = self->mUnk2D0;
            if (!(v27 == 0)) {
                u64 v28 = self->mUnk2D8;
                u64 l23 = v28;
                for (;;) {
                    u64 v29 = At<u64>((void*)l23, 0x0);
                    u64 v30 = At<u64>((void*)l23, 0x8);
                    u64 v31 = At<u64>((void*)l23, 0x10);
                    u64 t8 = (u64)(v29 + (u64)((s64)v31 >> 1));
                    u64 m22;
                    if ((((u32)v31 >> 0) & 1) == 0) {
                        m22 = v30;
                    } else {
                        u64 v32 = At<u64>((void*)t8, 0x0);
                        u64 t9 = (u64)((u8*)v32) + v30;
                        u64 v33 = At<u64>((void*)t9, 0x0);
                        m22 = v33;
                    }
                    ((void (*)(u64, u64, void*, void*, void*))m22)(t8, a1, (u8*)self + 0x1E8, (frame + 0xC), (frame + 0x108));
                    u64 v34 = self->mUnk2D8;
                    u64 v35 = (u64)(s32)self->mUnk2D0;
                    u64 t10 = (u64)(v34 + (v35 << 5));
                    if ((u64)((u64)l23 + 0x20) != t10) {
                        l23 = (u64)((u64)l23 + 0x20);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v36 = At<u64>((void*)l20, 0x8);
            if (v36 != v19) {
                l20 = v36;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v37 = self->mUnk2E0;
    u64 v38 = self->mUnk2E8;
    u64 v39 = self->mUnk2F0;
    if (v37 != 0) {
        u64 t11 = (u64)(v39 & 0x1ull);  // cold
        u64 t12 = (u64)(v37 + (u64)((s64)v39 >> 1));  // cold
        u64 m48;  // cold
        if (t11 == 0) {  // cold
            m48 = v38;  // cold
        } else {
            u64 v40 = At<u64>((void*)t12, 0x0);  // warm 1
            u64 t13 = (u64)((u8*)v40) + v38;  // warm 1
            u64 v41 = At<u64>((void*)t13, 0x0);  // warm 1
            m48 = v41;  // warm 1
        }
        ((void (*)(u64, u64, void*, f32))m48)(t12, a1, (u8*)self + 0x1E8, f0);  // warm 2
    } else {
        u64 t14 = (u64)(v39 & 0x1ull);
        u64 t15 = (u64)(t14 | v38);
        u32 t16 = (u32)(((v39 != 0x0ull) ? t15 == 0x0ull : 1) ? 1 : 0);
        if (v38 != 0) {
            u64 t17 = (u64)(v37 + (u64)((s64)v39 >> 1));  // warm 3
            u64 m50;  // warm 3
            if (t14 == 0) {  // warm 3
                m50 = v38;  // warm 3
            } else {
                u64 v42 = At<u64>((void*)t17, 0x0);  // warm 4
                u64 t18 = (u64)((u8*)v42) + v38;  // warm 4
                u64 v43 = At<u64>((void*)t18, 0x0);  // warm 4
                m50 = v43;  // warm 4
            }
            ((void (*)(u64, u64, void*, f32))m50)(t17, a1, (u8*)self + 0x1E8, f0);  // warm 5
        } else {
            if (t16 == 0) {
                u64 t19 = (u64)(v37 + (u64)((s64)v39 >> 1));  // warm 6
                u64 m52;  // warm 6
                if (t14 == 0) {  // warm 6
                    m52 = v38;  // warm 6
                } else {
                    u64 v44 = At<u64>((void*)t19, 0x0);  // warm 7
                    u64 t20 = (u64)((u8*)v44) + v38;  // warm 7
                    u64 v45 = At<u64>((void*)t20, 0x0);  // warm 7
                    m52 = v45;  // warm 7
                }
                ((void (*)(u64, u64, void*, f32))m52)(t19, a1, (u8*)self + 0x1E8, f0);  // warm 8
            } else {
                u64 v46 = self->mUnk2F8;
                if (v46 != 0) {
                    u64 t21 = (u64)(v37 + (u64)((s64)v39 >> 1));  // warm 9
                    u64 m54;  // warm 9
                    if (t14 == 0) {  // warm 9
                        m54 = v38;  // warm 9
                    } else {
                        u64 v47 = At<u64>((void*)t21, 0x0);  // warm 10
                        u64 t22 = (u64)((u8*)v47) + v38;  // warm 10
                        u64 v48 = At<u64>((void*)t22, 0x0);  // warm 10
                        m54 = v48;  // warm 10
                    }
                    ((void (*)(u64, u64, void*, f32))m54)(t21, a1, (u8*)self + 0x1E8, f0);  // warm 11
                } else {
                    Fn_7100151C60(a1, self, (u8*)self + 0x1E8, 0x0, f0);
                }
            }
        }
    }
    u64 v49 = self->mUnk1D8;
    u64 v50 = At<u64>((void*)v49, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x50);
    f32 r11 = ((f32 (*)(u64))v51)(v49);
    u64 v52 = (u64)(s32)self->mUnk1C0;
    if (!((u32)v52 == 0)) {
        f32 t23 = r11 * f0;
        u64 v53 = self->mUnk1C8;
        u64 t24 = (u64)(v52 << 1);
        u64 l24 = t24;
        u64 l25 = v53;
        for (;;) {
            f32 v54 = self->mUnk180;
            u32 v55 = (u32)At<u16>((void*)l25, 0x0);
            f32 m99;
            f32 m101;
            f32 m100;
            if (v54 > 0.0f) {
                u64 v56 = self->mUnk1F0;  // warm 12
                u64 t25 = (u64)(v56 + (u64)(u64)(u32)v55 * (u64)(u64)(u32)0xCu);  // warm 12
                f32 v57 = At<f32>((void*)t25, 0x0);  // warm 12
                f32 v58 = At<f32>((void*)t25, 0x4);  // warm 12
                f32 t26 = v58 * v58;  // warm 12
                f32 t27 = __builtin_elementwise_fma(v57, v57, t26);  // warm 12
                f32 v59 = At<f32>((void*)t25, 0x8);  // warm 12
                f32 t28 = __builtin_elementwise_fma(v59, v59, t27);  // warm 12
                f32 m87;  // warm 12
                f32 m89;  // warm 12
                f32 m88;  // warm 12
                if (!(t28 < v54)) {  // warm 12
                    u64 v60 = self->mUnk1B8;  // warm 12
                    u64 t29 = (u64)(v60 + (u64)(u64)(u32)v55 * (u64)(u64)(u32)0x30u);  // warm 12
                    u32 v61 = self->mUnk190;  // warm 12
                    u64 t30 = (u64)(((s32)v61 > (s32)v55) ? t29 : (u64)(u64)G_71013C0168);  // warm 12
                    u64 v62 = self->mUnk30;  // warm 12
                    f32 v63 = At<f32>((void*)t30, 0x8);  // warm 12
                    f32 v64 = At<f32>((void*)t30, 0x18);  // warm 12
                    f32 v65 = At<f32>((void*)t30, 0x28);  // warm 12
                    u32 v66 = (u32)At<u8>((void*)v62, 0x72);  // warm 12
                    f32 m83;  // warm 12
                    f32 m85;  // warm 12
                    f32 m84;  // warm 12
                    if (v66 != 0) {  // warm 12
                        u64 v67 = self->mUnk210;  // warm 12
                        u64 t31 = (u64)&((u64*)(v67))[(u64)v55];  // warm 12
                        u64 v68 = At<u64>((void*)t31, 0x0);  // warm 12
                        f32 m80;  // warm 12
                        f32 m82;  // warm 12
                        f32 m81;  // warm 12
                        if (v68 == 0) {  // warm 12
                            m80 = 0.0f;  // warm 12
                            m82 = 0.0f;  // warm 12
                            m81 = 0.0f;  // warm 12
                        } else {
                            f32 v69 = At<f32>((void*)t30, 0x0);  // warm 13
                            f32 v70 = At<f32>((void*)t30, 0x4);  // warm 13
                            f32 v71 = At<f32>((void*)v68, 0x14);  // warm 13
                            f32 v72 = At<f32>((void*)t30, 0x10);  // warm 13
                            f32 v73 = At<f32>((void*)t30, 0x14);  // warm 13
                            f32 v74 = At<f32>((void*)t30, 0x20);  // warm 13
                            f32 v75 = At<f32>((void*)t30, 0x24);  // warm 13
                            f32 v76 = At<f32>((void*)v68, 0xC);  // warm 13
                            f32 v77 = At<f32>((void*)v68, 0x10);  // warm 13
                            f32 t32 = v70 * v77;  // warm 13
                            f32 t33 = __builtin_elementwise_fma(v69, v76, t32);  // warm 13
                            f32 t34 = v73 * v77;  // warm 13
                            f32 t35 = __builtin_elementwise_fma(v72, v76, t34);  // warm 13
                            f32 t36 = v75 * v77;  // warm 13
                            f32 t37 = __builtin_elementwise_fma(v74, v76, t36);  // warm 13
                            f32 t38 = __builtin_elementwise_fma(v63, v71, t33);  // warm 13
                            f32 t39 = __builtin_elementwise_fma(v64, v71, t35);  // warm 13
                            f32 t40 = __builtin_elementwise_fma(v65, v71, t37);  // warm 13
                            m80 = t38;  // warm 13
                            m82 = t39;  // warm 13
                            m81 = t40;  // warm 13
                        }
                        m83 = m80;  // warm 14
                        m85 = m82;  // warm 14
                        m84 = m81;  // warm 14
                    } else {
                        f32 t41 = t23 * v63;  // warm 15
                        f32 t42 = t23 * v64;  // warm 15
                        f32 t43 = t23 * v65;  // warm 15
                        m83 = t41;  // warm 15
                        m85 = t42;  // warm 15
                        m84 = t43;  // warm 15
                    }
                    m87 = m83;  // warm 16
                    m89 = m85;  // warm 16
                    m88 = m84;  // warm 16
                } else {
                    m87 = 0.0f;  // warm 17
                    m89 = 0.0f;  // warm 17
                    m88 = 0.0f;  // warm 17
                }
                m99 = m87;  // warm 18
                m101 = m89;  // warm 18
                m100 = m88;  // warm 18
            } else {
                u64 v78 = self->mUnk1B8;
                u64 t44 = (u64)(v78 + (u64)(u64)(u32)v55 * (u64)(u64)(u32)0x30u);
                u32 v79 = self->mUnk190;
                u64 t45 = (u64)(((s32)v79 > (s32)v55) ? t44 : (u64)(u64)G_71013C0168);
                u64 v80 = self->mUnk30;
                f32 v81 = At<f32>((void*)t45, 0x8);
                f32 v82 = At<f32>((void*)t45, 0x18);
                f32 v83 = At<f32>((void*)t45, 0x28);
                u32 v84 = (u32)At<u8>((void*)v80, 0x72);
                f32 m95;
                f32 m97;
                f32 m96;
                if (v84 != 0) {
                    u64 v85 = self->mUnk210;
                    u64 t46 = (u64)&((u64*)(v85))[(u64)v55];
                    u64 v86 = At<u64>((void*)t46, 0x0);
                    f32 m92;
                    f32 m94;
                    f32 m93;
                    if (v86 == 0) {
                        m92 = 0.0f;  // warm 19
                        m94 = 0.0f;  // warm 19
                        m93 = 0.0f;  // warm 19
                    } else {
                        f32 v87 = At<f32>((void*)t45, 0x0);
                        f32 v88 = At<f32>((void*)t45, 0x4);
                        f32 v89 = At<f32>((void*)v86, 0x14);
                        f32 v90 = At<f32>((void*)t45, 0x10);
                        f32 v91 = At<f32>((void*)t45, 0x14);
                        f32 v92 = At<f32>((void*)t45, 0x20);
                        f32 v93 = At<f32>((void*)t45, 0x24);
                        f32 v94 = At<f32>((void*)v86, 0xC);
                        f32 v95 = At<f32>((void*)v86, 0x10);
                        f32 t47 = v88 * v95;
                        f32 t48 = __builtin_elementwise_fma(v87, v94, t47);
                        f32 t49 = v91 * v95;
                        f32 t50 = __builtin_elementwise_fma(v90, v94, t49);
                        f32 t51 = v93 * v95;
                        f32 t52 = __builtin_elementwise_fma(v92, v94, t51);
                        f32 t53 = __builtin_elementwise_fma(v81, v89, t48);
                        f32 t54 = __builtin_elementwise_fma(v82, v89, t50);
                        f32 t55 = __builtin_elementwise_fma(v83, v89, t52);
                        m92 = t53;
                        m94 = t54;
                        m93 = t55;
                    }
                    m95 = m92;
                    m97 = m94;
                    m96 = m93;
                } else {
                    f32 t56 = t23 * v81;
                    f32 t57 = t23 * v82;
                    f32 t58 = t23 * v83;
                    m95 = t56;
                    m97 = t57;
                    m96 = t58;
                }
                m99 = m95;
                m101 = m97;
                m100 = m96;
            }
            u64 v96 = self->mUnk200;
            u64 t59 = (u64)(l24 - 0x2ull);
            u64 t60 = (u64)(v96 + (u64)(u64)(u32)v55 * (u64)(u64)(u32)0xCu);
            At<f32>((void*)t60, 0x0) = m99;
            At<f32>((void*)t60, 0x4) = m101;
            At<f32>((void*)t60, 0x8) = m100;
            if (l24 != 0x2ull) {
                u64 nl24 = t59;
                u64 nl25 = (u64)((u64)l25 + 0x2);
                l24 = nl24;
                l25 = nl25;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v97 = self->mUnk300;
    u64 v98 = self->mUnk308;
    u64 v99 = self->mUnk310;
    if (v97 != 0) {
        u64 t61 = (u64)(v99 & 0x1ull);  // warm 20
        u64 t62 = (u64)(v97 + (u64)((s64)v99 >> 1));  // warm 20
        u64 m116;  // warm 20
        if (t61 == 0) {  // warm 20
            m116 = v98;  // warm 20
        } else {
            u64 v100 = At<u64>((void*)t62, 0x0);  // warm 21
            u64 t63 = (u64)((u8*)v100) + v98;  // warm 21
            u64 v101 = At<u64>((void*)t63, 0x0);  // warm 21
            m116 = v101;  // warm 21
        }
        ((void (*)(u64, u64, void*))m116)(t62, a1, (u8*)self + 0x1F8);  // warm 22
    } else {
        u64 t64 = (u64)(v99 & 0x1ull);
        u64 t65 = (u64)(t64 | v98);
        u32 t66 = (u32)(((v99 != 0x0ull) ? t65 == 0x0ull : 1) ? 1 : 0);
        if (v98 != 0) {
            u64 t67 = (u64)(v97 + (u64)((s64)v99 >> 1));  // warm 23
            u64 m118;  // warm 23
            if (t64 == 0) {  // warm 23
                m118 = v98;  // warm 23
            } else {
                u64 v102 = At<u64>((void*)t67, 0x0);  // warm 24
                u64 t68 = (u64)((u8*)v102) + v98;  // warm 24
                u64 v103 = At<u64>((void*)t68, 0x0);  // warm 24
                m118 = v103;  // warm 24
            }
            ((void (*)(u64, u64, void*))m118)(t67, a1, (u8*)self + 0x1F8);  // warm 25
        } else {
            if (t66 == 0) {
                u64 t69 = (u64)(v97 + (u64)((s64)v99 >> 1));  // warm 26
                u64 m120;  // warm 26
                if (t64 == 0) {  // warm 26
                    m120 = v98;  // warm 26
                } else {
                    u64 v104 = At<u64>((void*)t69, 0x0);  // warm 27
                    u64 t70 = (u64)((u8*)v104) + v98;  // warm 27
                    u64 v105 = At<u64>((void*)t70, 0x0);  // warm 27
                    m120 = v105;  // warm 27
                }
                ((void (*)(u64, u64, void*))m120)(t69, a1, (u8*)self + 0x1F8);  // warm 28
            } else {
                u64 v106 = self->mUnk318;
                if (v106 != 0) {
                    u64 t71 = (u64)(v97 + (u64)((s64)v99 >> 1));  // warm 29
                    u64 m122;  // warm 29
                    if (t64 == 0) {  // warm 29
                        m122 = v98;  // warm 29
                    } else {
                        u64 v107 = At<u64>((void*)t71, 0x0);  // warm 30
                        u64 t72 = (u64)((u8*)v107) + v98;  // warm 30
                        u64 v108 = At<u64>((void*)t72, 0x0);  // warm 30
                        m122 = v108;  // warm 30
                    }
                    ((void (*)(u64, u64, void*))m122)(t71, a1, (u8*)self + 0x1F8);  // warm 31
                } else {
                    u64 v109 = (u64)(s32)self->mUnk1C0;
                    if (!((u32)v109 == 0)) {
                        u64 v110 = self->mUnk1C8;
                        u64 t73 = (u64)(v109 << 1);
                        u64 l26 = t73;
                        u64 l27 = v110;
                        for (;;) {
                            u32 v111 = (u32)At<u16>((void*)l27, 0x0);
                            u64 v112 = self->mUnk1B8;
                            u64 t74 = (u64)(v112 + (u64)(u64)(u32)v111 * (u64)(u64)(u32)0x30u);
                            u32 v113 = self->mUnk190;
                            u64 t75 = (u64)(((s32)v113 > (s32)v111) ? t74 : (u64)(u64)G_71013C0168);
                            u64 v114 = At<u64>((void*)t75, 0x0);
                            f32 v115 = At<f32>((void*)t75, 0xC);
                            f32 v116 = At<f32>((void*)t75, 0x1C);
                            At<u64>(frame, 0xF8) = v114;
                            u32 v117 = At<u32>((void*)t75, 0x8);
                            At<u32>(frame, 0x100) = v117;
                            u64 v118 = At<u64>((void*)t75, 0x10);
                            At<u64>(frame, 0xE8) = v118;
                            u32 v119 = At<u32>((void*)t75, 0x18);
                            At<u32>(frame, 0xF0) = v119;
                            u64 v120 = At<u64>((void*)t75, 0x20);
                            At<u64>(frame, 0xD8) = v120;
                            u32 v121 = At<u32>((void*)t75, 0x28);
                            At<u32>(frame, 0xE0) = v121;
                            if (!((s32)v113 <= (s32)v111)) {
                                f32 v122 = At<f32>((void*)t75, 0x2C);
                                u64 t76 = (u64)(v112 + (u64)(u64)(u32)v111 * (u64)(u64)(u32)0x30u);
                                u64 v123 = self->mUnk200;
                                u64 t77 = (u64)(v123 + (u64)(u64)(u32)v111 * (u64)(u64)(u32)0xCu);
                                f32 v124 = At<f32>((void*)t76, 0xC);
                                f32 v125 = At<f32>((void*)t77, 0x0);
                                f32 v126 = At<f32>((void*)t77, 0x4);
                                f32 t78 = v116 + v126;
                                f32 v127 = At<f32>((void*)t76, 0x1C);
                                f32 t79 = v115 + v125;
                                f32 v128 = At<f32>((void*)t77, 0x8);
                                f32 t80 = v122 + v128;
                                f32 v129 = At<f32>((void*)t76, 0x2C);
                                u64 v130 = At<u64>(frame, 0xF8);
                                At<f32>(frame, 0xC) = v124;
                                At<f32>(frame, 0x10) = v127;
                                At<f32>(frame, 0x108) = t79;
                                At<f32>(frame, 0x10C) = t78;
                                At<f32>(frame, 0x14) = v129;
                                At<f32>(frame, 0x110) = t80;
                                At<u64>((void*)t74, 0x0) = v130;
                                u32 v131 = At<u32>(frame, 0x100);
                                At<f32>((void*)t74, 0xC) = t79;
                                At<f32>((void*)t74, 0x1C) = t78;
                                At<f32>((void*)t74, 0x2C) = t80;
                                At<u32>((void*)t74, 0x8) = v131;
                                u64 v132 = At<u64>(frame, 0xE8);
                                At<u64>((void*)t74, 0x10) = v132;
                                u32 v133 = At<u32>(frame, 0xF0);
                                At<u32>((void*)t74, 0x18) = v133;
                                u64 v134 = At<u64>(frame, 0xD8);
                                At<u64>((void*)t74, 0x20) = v134;
                                u32 v135 = At<u32>(frame, 0xE0);
                                At<u32>((void*)t74, 0x28) = v135;
                                u64 v136 = self->mUnk198;
                                u64 t81 = (u64)&((f32*)(v136))[(u64)v111];
                                u32 v137 = At<u32>((void*)t81, 0x0);
                                if (!(v137 != 0x1u)) {
                                    if (!(v124 == t79)) {
                                        Fn_7100105FB4((u8*)self + 0xC0, a1, (u64)v111, (frame + 0xC), (frame + 0x108));
                                    } else {
                                        if (!(v127 == t78)) {
                                            Fn_7100105FB4((u8*)self + 0xC0, a1, (u64)v111, (frame + 0xC), (frame + 0x108));
                                        } else {
                                            if (!(v129 == t80)) {
                                                Fn_7100105FB4((u8*)self + 0xC0, a1, (u64)v111, (frame + 0xC), (frame + 0x108));
                                            }
                                        }
                                    }
                                }
                            }
                            u64 t82 = (u64)(l26 - 0x2ull);
                            if (l26 != 0x2ull) {
                                u64 nl26 = t82;
                                u64 nl27 = (u64)((u64)l27 + 0x2);
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v138 = (u64)(s32)self->mUnk320;
    if (!((u32)v138 == 0)) {
        u64 v139 = self->mUnk328;
        u64 t83 = (u64)(v139 + (v138 << 5));
        u64 l28 = v139;
        for (;;) {
            u64 v140 = At<u64>((void*)l28, 0x0);
            u64 v141 = At<u64>((void*)l28, 0x8);
            u64 v142 = At<u64>((void*)l28, 0x10);
            u64 t84 = (u64)(v140 + (u64)((s64)v142 >> 1));
            u64 m165;
            if ((((u32)v142 >> 0) & 1) == 0) {
                m165 = v141;
            } else {
                u64 v143 = At<u64>((void*)t84, 0x0);
                u64 t85 = (u64)((u8*)v143) + v141;
                u64 v144 = At<u64>((void*)t85, 0x0);
                m165 = v144;
            }
            ((void (*)(u64, u64, f32))m165)(t84, a1, f0);
            if ((u64)((u64)l28 + 0x20) != t83) {
                l28 = (u64)((u64)l28 + 0x20);
                continue;
            } else {
                break;
            }
        }
    }
}

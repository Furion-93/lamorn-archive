// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_7101822FA0[] __asm__("g_7101822FA0") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710001E270(void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_710001E270");
Floats4f Fn_71000235F0(void*, void*, void*, u64) __asm__("Fn_71000235F0");
void Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
Floats4f Fn_71000E2D14(void*, void*, void*, f32) __asm__("Fn_71000E2D14");
u64 Fn_71001F5280(void*, void*, void*, void*, u64, u64, u64) __asm__("Fn_71001F5280");
Floats4f Fn_71001F6A80(void*, void*, void*) __asm__("Fn_71001F6A80");
f32 Fn_Get1F6B50(void*) __asm__("_Z9Get1F6B50P9Obj1F6B50");
Result Fn_Init1929A0(void*, void*) __asm__("_Z10Init1929A0P9Obj1929A0Ph");
Floats4f Fn_InitGuidSlotHandle108120(void*, u64, u32) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj1F4530 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0xB3];
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    u8 mPad12C[0x6C];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x54];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x14];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x8];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x4];
    u32 mUnk220;  // 0x220
    u8 mPad224[0xC];
    u64 mUnk230;  // 0x230
    u8 mPad238[0x134];
    u8 mUnk36C;  // 0x36C
    u8 mPad36D[0x3];
    u32 mUnk370;  // 0x370
    u32 mUnk374;  // 0x374
    u8 mUnk378;  // 0x378
    u8 mPad379[0x27];
    f32 mUnk3A0;  // 0x3A0
    u8 mUnk3A4;  // 0x3A4
    u8 mPad3A5[0x33];
    u32 mUnk3D8;  // 0x3D8
    u8 mUnk3DC;  // 0x3DC
    u8 mPad3DD[0x2];
    u8 mUnk3DF;  // 0x3DF
    u8 mPad3E0[0x10];
    u32 mUnk3F0;  // 0x3F0
    u8 mPad3F4[0x4];
    u64 mUnk3F8;  // 0x3F8
    u8 mPad400[0x38];
    u8 mUnk438;  // 0x438
};

u64 Init1F4530(Obj1F4530* self, u8* a1, u8* a2, u8* a3);

// 0x71001F4530
u64 Init1F4530(Obj1F4530* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc60[0x7B0];
    alignas(8) u8 loc18[0x48];
    alignas(16) u8 loc0[0x18];
    u32 v0 = self->mUnk3D8;
    u64 m505;
    if (v0 != 0x5u) {
        m505 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x18);
        u32 v2 = (u32)self->mUnk3DF;
        At<u8>(loc60, 0x328) = 0x0;
        At<u8>(loc60, 0x2A8) = 0x0;
        At<u8>(loc60, 0x260) = 0x0;
        f32 m24;
        if (v2 != 0) {
            u32 v3 = (u32)self->mUnk438;
            f32 m7;
            if (v3 == 0) {
                m7 = 1.0f;
            } else {
                u32 v4 = At<u32>(a3, 0x68);
                u32 v5 = At<u32>(a3, 0x6C);
                u32 v6 = At<u32>(a3, 0x60);
                u32 v7 = At<u32>(a3, 0x64);
                u32 t0 = (u32)(v4 - v6);
                u32 t1 = (u32)(v5 - v7);
                u32 v8 = self->mUnk3F0;
                At<u32>(loc60, 0x514) = v8;
                u32 t2 = (u32)(t1 * t0);
                At<void*>(loc60, 0x520) = (u8*)self + 0x41C;
                At<u32>(loc60, 0x510) = t2;
                At<void*>(loc60, 0x518) = (u8*)self + 0x40C;
                f32 r0 = Fn_Get1F6B50((loc60 + 0x510));
                m7 = r0;
            }
            m24 = m7;
        } else {
            m24 = 1.0f;
        }
        At<u32>(loc60, 0x20) = 0xFFFFFFFE;
        Floats4f r1 = Fn_memset((loc60 + 0x28), 0x0, 0x1F8);
        u32 v9 = (u32)self->mUnk70;
        u32 m249;
        f32 m228;
        f32 m235;
        f32 m236;
        void* m244;
        if (v9 != 0) {
            if (!(v1 == 0)) {
                u32 v10 = (u32)At<u16>((void*)v1, 0x1C);
                if (!(v10 == 0)) {
                    goto tail0;
                }
                {
                    u32 v11 = (u32)At<u16>((void*)v1, 0x1E);
                    if (v11 != 0) {
                        goto tail0;
                    }
                    goto tail1;
                }
                tail0:;
                {
                    u32 v12 = At<u32>((void*)v1, 0x0);
                    At<u32>(loc60, 0x20) = v12;
                    u32 v13 = At<u32>((void*)v1, 0x18);
                    u64 v14 = At<u64>((void*)v1, 0x8);
                    u64 v15 = At<u64>((void*)v1, 0x10);
                    At<u32>(loc60, 0x38) = v13;
                    At<u64>(loc60, 0x28) = v14;
                    At<u64>(loc60, 0x30) = v15;
                    if (!(v10 == 0)) {
                        u32 m35;
                        u64 l0 = 0x20;
                        u64 l1 = 0x2C;
                        for (;;) {
                            u64 t3 = (u64)(v1 + l0);
                            u64 t4 = (u64)((u64)(u64)((loc60 + 0x20)) + l0);
                            u64 v16 = At<u64>((void*)t3, 0x0);
                            u64 v17 = At<u64>((void*)t3, 0x8);
                            At<u64>((void*)t4, 0x0) = v16;
                            At<u64>((void*)t4, 0x8) = v17;
                            u64 t5 = (u64)&((u64*)(v1))[l1];
                            u64 v18 = At<u64>((void*)t5, 0x0);
                            u64 t6 = (u64)((loc60 + 0x20)) + (l1 << 3);
                            At<u64>((void*)t6, 0x0) = v18;
                            u32 v19 = (u32)At<u16>((void*)v1, 0x1C);
                            if ((u64)((u64)l1 - 0x2B) < (u64)v19) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m35 = v19;
                                break;
                            }
                        }
                        At<u16>(loc60, 0x3C) = (u16)m35;
                    }
                    u32 v20 = (u32)At<u16>((void*)v1, 0x1E);
                    if (v20 != 0) {
                        u32 t7 = (u32)(0x14u - v20);
                        u64 l2 = (u64)t7;
                        for (;;) {
                            u64 t8 = (u64)((u64)((u64)v1 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                            u64 v21 = At<u64>((void*)t8, 0x0);
                            u64 v22 = At<u64>((void*)t8, 0x8);
                            u64 t9 = (u64)((u64)(u64)((loc60 + 0x40)) + ((u64)(u32)(u32)l2 << 4));
                            At<u64>((void*)t9, 0x0) = v21;
                            At<u64>((void*)t9, 0x8) = v22;
                            u64 t10 = (u64)((u8*)v1 + 0x160) + ((u64)(u32)(u32)l2 << 3);
                            u64 v23 = At<u64>((void*)t10, 0x0);
                            u64 t11 = (u64)((loc60 + 0x180)) + ((u64)(u32)(u32)l2 << 3);
                            At<u64>((void*)t11, 0x0) = v23;
                            u32 t12 = (u32)((u32)l2 + 0x1u);
                            if (t12 != 0x14u) {
                                l2 = (u64)t12;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v24 = (u32)At<u16>((void*)v1, 0x1E);
                        At<u16>(loc60, 0x3E) = (u16)v24;
                    }
                }
                tail1:;
            }
            u32 v25 = (u32)self->mUnk3DC;
            u64 v26 = At<u64>(G_7101822F90, 0);
            f32 m202;
            f32 m209;
            f32 m210;
            void* m221;
            if (v25 == 0) {
                m202 = r1.f1;
                m209 = r1.f2;
                m210 = r1.f3;
                m221 = a2;
            } else {
                u64 v27 = At<u64>(a1, 0x108);
                u32 v28 = At<u32>((void*)v27, 0x48);
                f32 v29 = At<f32>((void*)v27, 0x38);
                f32 v30 = At<f32>((void*)v27, 0x3C);
                f32 t13 = -(v29);
                f32 v31 = At<f32>((void*)v27, 0x18);
                f32 v32 = At<f32>((void*)v27, 0x1C);
                f32 t14 = -(v31);
                f32 v33 = At<f32>((void*)v27, 0x28);
                f32 v34 = At<f32>((void*)v27, 0x2C);
                f32 t15 = -(v33);
                f32 v35 = At<f32>((void*)v27, 0x20);
                f32 v36 = At<f32>((void*)v27, 0x24);
                f32 t16 = -(v35);
                f32 v37 = At<f32>((void*)v27, 0x30);
                f32 v38 = At<f32>((void*)v27, 0x34);
                f32 t17 = -(v33 * v38);
                f32 v39 = At<f32>((void*)v27, 0x40);
                f32 v40 = At<f32>((void*)v27, 0x44);
                f32 t18 = __builtin_elementwise_fma(-(v36), v31, t17);
                f32 t19 = v34 * v38;
                f32 t20 = __builtin_elementwise_fma(v36, v32, t19);
                f32 t21 = -(v37 * v38);
                f32 t22 = __builtin_elementwise_fma(-(v36), v35, t21);
                f32 t23 = -(v39);
                f32 t24 = -(v37);
                f32 v41 = At<f32>((void*)v27, 0x64);
                f32 v42 = At<f32>((void*)v27, 0x68);
                f32 t25 = __builtin_elementwise_fma(-(v40), t13, -(t18));
                f32 t26 = __builtin_elementwise_fma(-(v40), v30, -(t20));
                f32 t27 = __builtin_elementwise_fma(-(v40), t23, -(t22));
                u64 m136;
                f32 m117;
                f32 m151;
                f32 m152;
                f32 m121;
                f32 m156;
                f32 m114;
                f32 m148;
                f32 m116;
                f32 m150;
                f32 m140;
                f32 m118;
                f32 m153;
                f32 m119;
                f32 m154;
                f32 m120;
                f32 m155;
                if (!(v28 != 0)) {
                    f32 v52 = At<f32>((void*)v27, 0x4C);
                    f32 v53 = At<f32>((void*)v27, 0x50);
                    At<f32>(loc0, 0x10) = v32;
                    At<f32>(loc60, 0x76C) = t15;
                    At<f32>(loc0, 0x8) = t16;
                    At<f32>(loc60, 0x768) = t23;
                    At<f32>(loc0, 0x14) = t27;
                    At<f32>(loc0, 0xC) = t25;
                    At<f32>(loc0, 0x0) = v53;
                    At<f32>(loc0, 0x4) = v30;
                    f32 t60 = v52 * 0.5f;
                    f32 r3 = Fn_tanf(t60);
                    f32 t61 = v41 - v42;
                    At<u64>(loc60, 0x3A4) = 0x0;
                    f32 v54 = At<f32>(loc0, 0x0);
                    f32 v55 = At<f32>(loc0, 0x4);
                    f32 t62 = v42 + v42;
                    f32 v56 = At<f32>(loc0, 0x8);
                    f32 v57 = At<f32>(loc0, 0xC);
                    f32 t63 = 1.0f / r3;
                    f32 v58 = At<f32>(loc0, 0x10);
                    f32 v59 = At<f32>(loc0, 0x14);
                    f32 v60 = At<f32>(loc60, 0x768);
                    f32 v61 = At<f32>(loc60, 0x76C);
                    f32 t64 = v41 * t62;
                    At<u64>(loc60, 0x3AC) = 0x0;
                    At<u64>(loc60, 0x3B8) = 0x0;
                    At<u64>(loc60, 0x3C0) = 0x0;
                    At<f32>(loc60, 0x3B4) = t63;
                    f32 t65 = 1.0f / t61;
                    f32 t66 = v41 + v42;
                    f32 t67 = t66 * t65;
                    At<f32>(loc60, 0x3C8) = t67;
                    f32 t68 = t63 / v54;
                    f32 t69 = t64 * t65;
                    At<f32>(loc60, 0x3CC) = t69;
                    At<f32>(loc60, 0x3A0) = t68;
                    m136 = 0xBF800000;
                    m117 = v61;
                    m121 = v57;
                    m114 = v58;
                    m116 = v55;
                    m118 = v56;
                    m119 = v60;
                    m120 = v59;
                    goto tail2;
                }
                {
                    f32 v43 = At<f32>((void*)v27, 0x54);
                    f32 v44 = At<f32>((void*)v27, 0x58);
                    f32 v45 = At<f32>((void*)v27, 0x5C);
                    f32 v46 = At<f32>((void*)v27, 0x60);
                    if (!(v28 != 0x2u)) {
                        f32 t45 = v43 - v44;
                        f32 t46 = v46 - v45;
                        f32 t47 = v42 - v41;
                        At<u64>(loc60, 0x3A4) = 0x0;
                        f32 t48 = v43 + v44;
                        f32 t49 = v45 + v46;
                        At<u32>(loc60, 0x3B0) = 0x0;
                        At<u32>(loc60, 0x3B8) = 0x0;
                        At<u64>(loc60, 0x3C0) = 0x0;
                        f32 t50 = 1.0f / t45;
                        f32 t51 = t48 * t50;
                        f32 t52 = 1.0f / t46;
                        f32 t53 = t50 + t50;
                        f32 t54 = t52 + t52;
                        f32 t55 = -(t49 * t52);
                        At<f32>(loc60, 0x3AC) = t51;
                        f32 t56 = v41 + v42;
                        At<f32>(loc60, 0x3A0) = t53;
                        At<f32>(loc60, 0x3B4) = t54;
                        At<f32>(loc60, 0x3BC) = t55;
                        f32 t57 = 1.0f / t47;
                        f32 t58 = t57 * -2.0f;
                        At<f32>(loc60, 0x3C8) = t58;
                        f32 t59 = -(t56 * t57);
                        At<f32>(loc60, 0x3CC) = t59;
                        m136 = 0x3F80000000000000;
                        m117 = t15;
                        m121 = t25;
                        m114 = v32;
                        m116 = v30;
                        m118 = t16;
                        m119 = t23;
                        m120 = t27;
                        goto tail2;
                    }
                    At<f32>(loc0, 0xC) = t25;
                    At<f32>(loc0, 0x10) = t26;
                    At<f32>(loc0, 0x14) = t27;
                    At<f32>(loc60, 0x768) = t23;
                    At<f32>(loc60, 0x76C) = t13;
                    if (v28 != 0x1u) {
                        Fn_memcpy((loc60 + 0x3A0), G_71013C2F14, 0x40);
                    } else {
                        f32 t28 = v43 - v44;
                        f32 t29 = v43 + v44;
                        f32 t30 = v41 * v42;
                        f32 t31 = v46 - v45;
                        At<u32>(loc60, 0x3A4) = 0x0;
                        f32 t32 = v45 + v46;
                        f32 t33 = v41 + v42;
                        At<u64>(loc60, 0x3AC) = 0x0;
                        f32 t34 = v42 - v41;
                        At<u64>(loc60, 0x3BC) = 0x0;
                        At<u32>(loc60, 0x3C4) = 0x0;
                        At<u64>(loc60, 0x3D0) = 0x0;
                        f32 t35 = -(t29);
                        f32 t36 = t30 * -2.0f;
                        f32 t37 = v41 + v41;
                        f32 t38 = -(t33);
                        f32 t39 = t32 / t31;
                        At<u64>(loc60, 0x3D8) = 0xBF800000;
                        At<f32>(loc60, 0x3B8) = t39;
                        f32 t40 = t35 / t28;
                        At<f32>(loc60, 0x3A8) = t40;
                        f32 t41 = t38 / t34;
                        At<f32>(loc60, 0x3C8) = t41;
                        f32 t42 = t37 / t28;
                        At<f32>(loc60, 0x3A0) = t42;
                        f32 t43 = t37 / t31;
                        At<f32>(loc60, 0x3B4) = t43;
                        f32 t44 = t36 / t34;
                        At<f32>(loc60, 0x3CC) = t44;
                    }
                    f32 v47 = At<f32>(loc60, 0x768);
                    f32 v48 = At<f32>(loc60, 0x76C);
                    f32 v49 = At<f32>(loc0, 0x10);
                    f32 v50 = At<f32>(loc0, 0x14);
                    f32 v51 = At<f32>(loc0, 0xC);
                    m151 = t15;
                    m152 = v48;
                    m156 = v51;
                    m148 = v32;
                    m150 = v30;
                    m140 = v49;
                    m153 = t16;
                    m154 = v47;
                    m155 = v50;
                    goto tail3;
                }
                tail2:;
                {
                    At<u64>(loc60, 0x3D0) = 0x0;
                    At<u64>(loc60, 0x3D8) = m136;
                    m151 = m117;
                    m152 = t13;
                    m156 = m121;
                    m148 = m114;
                    m150 = m116;
                    m140 = t26;
                    m153 = m118;
                    m154 = m119;
                    m155 = m120;
                }
                tail3:;
                At<f32>(loc60, 0x340) = t14;
                At<u64>(loc60, 0x378) = 0x3F80000000000000;
                At<f32>(loc60, 0x344) = m151;
                At<f32>(loc60, 0x348) = m152;
                At<f32>(loc60, 0x34C) = m156;
                At<f32>(loc60, 0x350) = m148;
                At<f32>(loc60, 0x354) = v34;
                At<f32>(loc60, 0x358) = m150;
                At<f32>(loc60, 0x35C) = m140;
                At<f32>(loc60, 0x360) = m153;
                At<f32>(loc60, 0x364) = t24;
                At<f32>(loc60, 0x368) = m154;
                At<f32>(loc60, 0x36C) = m155;
                At<u64>(loc60, 0x370) = 0x0;
                new ((loc60 + 0x510)) Result(Fn_Init1929A0((loc60 + 0x3A0), (loc60 + 0x340)));
                u64 v62 = self->mUnk00;
                u64 v63 = At<u64>((void*)v62, 0xA8);
                u64 r5 = ((u64 (*)(void*))v63)(self);
                f32 v64 = At<f32>(a3, 0x3E0);
                u64 r6 = Fn_71001F5280((loc60 + 0x2B0), a2, (loc60 + 0x20), (loc60 + 0x510), r5, 0x1F, 0x5);
                f32 m187;
                f32 m189;
                f32 m190;
                void* m197;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m187 = 0.0f;
                    m189 = 0.0f;
                    m190 = 0.0f;
                    m197 = a2;
                } else {
                    u64 v65 = At<u64>(a2, 0x828);
                    u32 v66 = At<u32>((void*)v65, 0x14);
                    u32 v67 = At<u32>((void*)v65, 0x18);
                    u32 v68 = At<u32>((void*)v65, 0xC);
                    u32 v69 = At<u32>((void*)v65, 0x10);
                    u32 t70 = (u32)(v66 - v68);
                    u32 t71 = (u32)(v67 - v69);
                    f32 t72 = (f32)(s32)t70;
                    f32 t73 = (f32)(s32)t71;
                    u32 v70 = (u32)At<u8>(loc60, 0x2A8);
                    f32 t74 = 1.0f / t72;
                    f32 t75 = 1.0f / t73;
                    f32 m175;
                    f32 m176;
                    f32 m177;
                    f32 m178;
                    if (v70 == 0) {
                        m175 = t72;
                        m176 = 1.0f;
                        m177 = t73;
                        m178 = 0.0f;
                    } else {
                        u64 v71 = At<u64>(loc60, 0x268);
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        Floats4f r7 = ((Floats4f (*)(void*, f32, f32, f32))v72)((loc60 + 0x268), t72, 1.0f, t73);
                        m175 = r7.f0;
                        m176 = r7.f1;
                        m177 = r7.f2;
                        m178 = r7.f3;
                    }
                    At<u8>(loc60, 0x2A8) = 0x1;
                    u64 v73 = At<u64>(G_71018231E8, 0);
                    Floats4f r8 = Fn_InitGuidSlotHandle108120((loc60 + 0x268), v73, 0x0);
                    u32 v74 = At<u32>(loc60, 0x20);
                    At<void*>(loc60, 0x288) = (u8*)v26 + 0x10;
                    u64 v75 = At<u64>(loc60, 0x270);
                    At<u64>(loc60, 0x290) = 0x20000002E;
                    u64 v76 = At<u64>(loc60, 0x278);
                    At<f32>(loc60, 0x298) = t74;
                    At<f32>(loc60, 0x29C) = t75;
                    At<u64>(loc60, 0x2A0) = 0x0;
                    u64 t76 = (u64)(v75 | 0x400000000000ull);
                    At<void*>(loc60, 0x268) = G_7101782DE8;
                    At<u64>(loc60, 0x270) = t76;
                    if (!((u32)(v74 + 0x2u) != 0)) {
                        u32 v77 = At<u32>(loc60, 0x284);
                        At<u32>(loc60, 0x20) = v77;
                    }
                    u32 v78 = At<u32>(loc60, 0x280);
                    u32 v79 = At<u32>(loc60, 0x38);
                    u32 t77 = (u32)(v79 | v78);
                    u64 v80 = At<u64>(loc60, 0x28);
                    u64 v81 = At<u64>(loc60, 0x30);
                    At<u32>(loc60, 0x38) = t77;
                    u32 v82 = (u32)At<u16>(loc60, 0x3C);
                    u64 t78 = (u64)(v80 | t76);
                    u64 t79 = (u64)(v81 | v76);
                    At<u64>(loc60, 0x28) = t78;
                    At<u64>(loc60, 0x30) = t79;
                    u64 t80 = (u64)((u64)(u64)((loc60 + 0x20)) + ((u64)v82 << 4));
                    At<u64>((void*)t80, 0x20) = t76;
                    At<u64>((void*)t80, 0x28) = v76;
                    u64 t81 = (u64)((u64)(u64)((loc60 + 0x20)) + ((u64)v82 << 3));
                    At<void*>((void*)t81, 0x160) = (loc60 + 0x268);
                    u32 t82 = (u32)(v82 + 0x1u);
                    At<u16>(loc60, 0x3C) = (u16)t82;
                    m187 = r8.f1;
                    m189 = r8.f2;
                    m190 = r8.f3;
                    m197 = a2;
                }
                m202 = m187;
                m209 = m189;
                m210 = m190;
                m221 = m197;
            }
            f32 v83 = self->mUnk128;
            u64 v84 = At<u64>(self, 0x11C);
            At<u8>(loc60, 0x260) = 0x1;
            f32 v85 = self->mUnk124;
            u64 v86 = At<u64>(G_71018231E8, 0);
            f32 t83 = m24 * v83;
            Floats4f r9 = Fn_InitGuidSlotHandle108120((loc60 + 0x220), v86, 0x0);
            u32 v87 = At<u32>(loc60, 0x20);
            At<void*>(loc60, 0x240) = (u8*)v26 + 0x10;
            u64 v88 = At<u64>(loc60, 0x228);
            At<u64>(loc60, 0x248) = 0x200000021;
            u64 v89 = At<u64>(loc60, 0x230);
            At<u64>(loc60, 0x250) = v84;
            At<f32>(loc60, 0x258) = v85;
            At<f32>(loc60, 0x25C) = t83;
            u64 t84 = (u64)(v88 | 0x200000000ull);
            At<void*>(loc60, 0x220) = G_7101782DE8;
            At<u64>(loc60, 0x228) = t84;
            if (!((u32)(v87 + 0x2u) != 0)) {
                u32 v90 = At<u32>(loc60, 0x23C);
                At<u32>(loc60, 0x20) = v90;
            }
            u64 v91 = At<u64>(loc60, 0x28);
            u64 v92 = At<u64>(loc60, 0x30);
            u64 t85 = (u64)(v91 | t84);
            u64 t86 = (u64)(v92 | v89);
            u32 v93 = At<u32>(loc60, 0x38);
            At<u64>(loc60, 0x28) = t85;
            At<u64>(loc60, 0x30) = t86;
            u32 v94 = (u32)At<u16>(loc60, 0x3C);
            u32 v95 = At<u32>(loc60, 0x238);
            u32 t87 = (u32)(v93 | v95);
            u32 t88 = (u32)(v94 + 0x1u);
            At<u32>(loc60, 0x38) = t87;
            At<u16>(loc60, 0x3C) = (u16)t88;
            u32 v96 = (u32)At<u8>(loc60, 0x260);
            u64 t89 = (u64)((u64)(u64)((loc60 + 0x20)) + ((u64)v94 << 4));
            At<void*>(a3, 0x18) = (loc60 + 0x20);
            At<u64>((void*)t89, 0x20) = t84;
            At<u64>((void*)t89, 0x28) = v89;
            u64 t90 = (u64)((u64)(u64)((loc60 + 0x20)) + ((u64)v94 << 3));
            At<void*>((void*)t90, 0x160) = (loc60 + 0x220);
            u32 t91 = (u32)((v96 != 0x0u) ? 1 : 0);
            m249 = t91;
            m228 = r9.f1;
            m235 = r9.f2;
            m236 = r9.f3;
            m244 = m221;
        } else {
            m249 = 0x0;
            m228 = r1.f1;
            m235 = r1.f2;
            m236 = r1.f3;
            m244 = a2;
        }
        f32 m264;
        f32 m265;
        f32 m266;
        f32 m263;
        if (!(m24 < 1.0f)) {
            m264 = m228;
            m265 = m235;
            m266 = m236;
            m263 = 1.0f;
        } else {
            f32 m252;
            f32 m253;
            f32 m254;
            f32 m251;
            if (((m249 >> 0) & 1) == 0) {
                At<f32>(loc60, 0x51C) = m24;
                At<u32>(loc60, 0x3A0) = 0x2F;
                At<u64>(loc60, 0x510) = 0x3F8000003F800000;
                At<u32>(loc60, 0x518) = 0x3F800000;
                Floats4f r10 = Fn_71001F6A80((loc60 + 0x220), (loc60 + 0x3A0), (loc60 + 0x510));
                m252 = r10.f1;
                m253 = r10.f2;
                m254 = r10.f3;
                m251 = r10.f0;
            } else {
                m252 = m228;
                m253 = m235;
                m254 = m236;
                m251 = 1.0f;
            }
            m264 = m252;
            m265 = m253;
            m266 = m254;
            m263 = m251;
        }
        u64 v97 = At<u64>((void*)m244, 0x9D0);
        At<u8>(loc60, 0x0) = 0x0;
        u64 v98 = At<u64>((void*)m244, 0x9D8);
        At<u64>(loc60, 0x8) = v97;
        At<u64>(loc60, 0x10) = v98;
        u32 v99 = At<u32>((void*)m244, 0x9E0);
        u32 v100 = (u32)self->mUnk3A4;
        At<u32>(loc60, 0x18) = v99;
        f32 m287;
        f32 m288;
        f32 m289;
        f32 m290;
        if (v100 != 0) {
            f32 v101 = self->mUnk3A0;
            f32 m275;
            f32 m276;
            f32 m277;
            f32 m278;
            if (v101 == 0.0f) {
                m275 = v101;
                m276 = m264;
                m277 = m265;
                m278 = m266;
            } else {
                At<u8>(loc60, 0x0) = 0x1;
                Floats4f r11 = Fn_71000E2D14((loc18 + 0x0), m244, (u8*)self + 0x388, v101);
                m275 = r11.f0;
                m276 = r11.f1;
                m277 = r11.f2;
                m278 = r11.f3;
            }
            m287 = m275;
            m288 = m276;
            m289 = m277;
            m290 = m278;
        } else {
            m287 = m263;
            m288 = m264;
            m289 = m265;
            m290 = m266;
        }
        u32 v102 = (u32)self->mUnk3DF;
        f32 m299;
        f32 m300;
        f32 m301;
        f32 m302;
        if (v102 != 0) {
            u64 v103 = self->mUnk3F8;
            u64 v104 = At<u64>((void*)v103, 0x0);
            u64 v105 = At<u64>((void*)v104, 0x10);
            Floats4f r12 = ((Floats4f (*)(u64, void*, f32))v105)(v103, m244, JUNK_S(0));
            m299 = r12.f0;
            m300 = r12.f1;
            m301 = r12.f2;
            m302 = r12.f3;
        } else {
            m299 = m287;
            m300 = m288;
            m301 = m289;
            m302 = m290;
        }
        u32 v106 = (u32)self->mUnk70;
        f32 m428;
        f32 m429;
        f32 m430;
        f32 m431;
        if (v106 != 0) {
            u64 v107 = self->mUnk68;
            u64 v108 = At<u64>((void*)v107, 0x0);
            Floats4f r13 = Fn_71000235F0((u8*)self + 0x158, m244, a3, v108);
            m428 = r13.f0;
            m429 = r13.f1;
            m430 = r13.f2;
            m431 = r13.f3;
        } else {
            u32 v109 = (u32)At<u8>(loc60, 0x260);
            u64 m311;
            if (v109 != 0) {
                m311 = (u64)(u64)(loc60 + 0x220);
            } else {
                m311 = 0x0;
            }
            u32 v110 = (u32)self->mUnk378;
            if (!(v110 == 0)) {
                goto tail4;
            }
            {
                u64 v111 = self->mUnk230;
                if (v111 == 0) {
                    self->mUnk378 = 0x1;
                    goto tail4;
                }
                u64 v112 = At<u64>((void*)v111, 0x0);
                u64 v113 = At<u64>((void*)v112, 0x10);
                u64 r14 = ((u64 (*)(u64, f32))v113)(v111, m299);
                u32 t92 = (u32)((u32)r14 & 0x1u);
                self->mUnk378 = (u8)t92;
                if ((((u32)r14 >> 0) & 1) != 0) {
                    goto tail4;
                }
                goto tail6;
            }
            tail4:;
            {
                Fn_RenderDrawContext_ApplyStates(m244, (u8*)self + 0x240);
                u64 v114 = (u64)(s8)At<u8>((void*)m244, 0xC);
                u64 t93 = (u64)((u64)(u64)m244 + (u64)(s64)(s32)(u32)v114 * (u64)(s64)(s32)0x2CCu);
                u64 t94 = (u64)(t93 + 0x10ull);
                Fn_ViewTransforms_SetView(t94, (u8*)self + 0x160);
                At<u32>(loc60, 0x510) = 0xFFFFFFFE;
                Floats4f r17 = Fn_memset((loc60 + 0x518), 0x0, 0x1F8);
                u64 xj17_0 = JUNK_X(0);
                u32 m322;
                u64 m321;
                u64 m320;
                u32 m324;
                u32 m323;
                if (m311 == 0) {
                    m322 = 0xFFFFFFFE;
                    m321 = 0x0;
                    m320 = 0x0;
                    m324 = 0x0;
                    m323 = 0x0;
                } else {
                    u32 v115 = At<u32>((void*)m311, 0x18);
                    u32 v116 = At<u32>((void*)m311, 0x1C);
                    u64 v117 = At<u64>((void*)m311, 0x8);
                    u64 v118 = At<u64>((void*)m311, 0x10);
                    At<u64>(loc60, 0x670) = m311;
                    At<u16>(loc60, 0x52C) = 0x1;
                    At<u32>(loc60, 0x510) = v116;
                    At<u64>(loc60, 0x518) = v117;
                    At<u64>(loc60, 0x520) = v118;
                    At<u32>(loc60, 0x528) = v115;
                    At<u64>(loc60, 0x530) = v117;
                    At<u64>(loc60, 0x538) = v118;
                    m322 = v116;
                    m321 = v117;
                    m320 = v118;
                    m324 = v115;
                    m323 = 0x1;
                }
                u64 v119 = At<u64>(a3, 0x18);
                u32 m375;
                u64 m367;
                u64 m366;
                u32 m377;
                u32 m376;
                if (v119 == 0) {
                    m375 = m322;
                    m367 = m321;
                    m366 = m320;
                    m377 = m324;
                    m376 = m323;
                } else {
                    u32 v120 = (u32)At<u16>((void*)v119, 0x1C);
                    u32 m361;
                    u64 m353;
                    u64 m352;
                    u32 m363;
                    u32 m362;
                    if (!(v120 == 0)) {
                        goto tail7;
                    }
                    {
                        u32 v121 = (u32)At<u16>((void*)v119, 0x1E);
                        if (v121 != 0) {
                            goto tail7;
                        }
                        m361 = m322;
                        m353 = m321;
                        m352 = m320;
                        m363 = m324;
                        m362 = m323;
                        goto tail8;
                    }
                    tail7:;
                    {
                        u32 m326;
                        if ((u32)(m322 + 0x2u) != 0) {
                            m326 = m322;
                        } else {
                            u32 v122 = At<u32>((void*)v119, 0x0);
                            At<u32>(loc60, 0x510) = v122;
                            m326 = v122;
                        }
                        u64 v123 = At<u64>((void*)v119, 0x8);
                        u64 v124 = At<u64>((void*)v119, 0x10);
                        u64 t95 = (u64)(v123 | m321);
                        u32 v125 = At<u32>((void*)v119, 0x18);
                        u64 t96 = (u64)(v124 | m320);
                        At<u64>(loc60, 0x518) = t95;
                        At<u64>(loc60, 0x520) = t96;
                        u32 t97 = (u32)(v125 | m324);
                        At<u32>(loc60, 0x528) = t97;
                        u64 m329;
                        u32 m336;
                        if (v120 == 0) {
                            m329 = xj17_0;
                            m336 = m323;
                        } else {
                            u64 t98 = (u64)((u64)(u64)((loc60 + 0x510)) + ((u64)(u32)m323 << 3));
                            u64 t99 = (u64)((u64)(u64)((loc60 + 0x510)) + ((u64)(u32)m323 << 4));
                            u32 m328;
                            u64 m327;
                            u64 l3 = 0x20;
                            u64 l4 = 0x2C;
                            for (;;) {
                                u64 t100 = (u64)(v119 + l3);
                                u64 t101 = (u64)(t99 + l3);
                                u64 v126 = At<u64>((void*)t100, 0x0);
                                u64 v127 = At<u64>((void*)t100, 0x8);
                                At<u64>((void*)t101, 0x0) = v126;
                                At<u64>((void*)t101, 0x8) = v127;
                                u64 t102 = (u64)(l4 << 3);
                                u64 t103 = (u64)((u8*)v119) + t102;
                                u64 v128 = At<u64>((void*)t103, 0x0);
                                u64 t104 = (u64)((u8*)t98) + t102;
                                At<u64>((void*)t104, 0x0) = v128;
                                u32 v129 = (u32)At<u16>((void*)v119, 0x1C);
                                if ((u64)((u64)l4 - 0x2B) < (u64)v129) {
                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                    u64 nl4 = (u64)((u64)l4 + 0x1);
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m328 = v129;
                                    m327 = v126;
                                    break;
                                }
                            }
                            u32 t105 = (u32)(m328 + m323);
                            At<u16>(loc60, 0x52C) = (u16)t105;
                            m329 = m327;
                            m336 = t105;
                        }
                        u32 v130 = (u32)At<u16>((void*)v119, 0x1E);
                        if (v130 != 0) {
                            u32 t106 = (u32)(0x14u - v130);
                            u64 l5 = m329;
                            u64 l6 = (u64)t106;
                            for (;;) {
                                u64 t107 = (u64)((u64)((u64)v119 + 0x20) + ((u64)(u32)(u32)l6 << 4));
                                u64 v131 = At<u64>((void*)t107, 0x0);
                                u64 v132 = At<u64>((void*)t107, 0x8);
                                u64 t108 = (u64)((u64)(u64)((loc60 + 0x530)) + ((u64)(u32)(u32)l6 << 4));
                                At<u64>((void*)t108, 0x0) = v131;
                                At<u64>((void*)t108, 0x8) = v132;
                                u64 t109 = (u64)((u8*)v119 + 0x160) + ((u64)(u32)(u32)l6 << 3);
                                u64 v133 = At<u64>((void*)t109, 0x0);
                                u64 t110 = (u64)((loc60 + 0x670)) + ((u64)(u32)(u32)l6 << 3);
                                At<u64>((void*)t110, 0x0) = v133;
                                u32 t111 = (u32)((u32)l6 + 0x1u);
                                if (t111 != 0x14u) {
                                    u64 nl5 = t108;
                                    u64 nl6 = (u64)t111;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v134 = (u32)At<u16>((void*)v119, 0x1E);
                            At<u16>(loc60, 0x52E) = (u16)v134;
                        }
                        m361 = m326;
                        m353 = t95;
                        m352 = t96;
                        m363 = t97;
                        m362 = m336;
                    }
                    tail8:;
                    m375 = m361;
                    m367 = m353;
                    m366 = m352;
                    m377 = m363;
                    m376 = m362;
                }
                u64 v135 = self->mUnk230;
                u32 m383;
                if (v135 == 0) {
                    m383 = m375;
                } else {
                    u32 m378;
                    if ((u32)(m375 + 0x2u) != 0) {
                        m378 = m375;
                    } else {
                        u32 v136 = At<u32>((void*)v135, 0x1C);
                        At<u32>(loc60, 0x510) = v136;
                        m378 = v136;
                    }
                    u64 v137 = At<u64>((void*)v135, 0x8);
                    u64 v138 = At<u64>((void*)v135, 0x10);
                    u64 t112 = (u64)(v137 | m367);
                    u32 v139 = At<u32>((void*)v135, 0x18);
                    u64 t113 = (u64)(v138 | m366);
                    At<u64>(loc60, 0x518) = t112;
                    At<u64>(loc60, 0x520) = t113;
                    u32 t114 = (u32)(v139 | m377);
                    u64 t115 = (u64)((u64)(u64)((loc60 + 0x510)) + ((u64)(u16)m376 << 4));
                    At<u32>(loc60, 0x528) = t114;
                    u64 v140 = At<u64>((void*)v135, 0x8);
                    u64 v141 = At<u64>((void*)v135, 0x10);
                    At<u64>((void*)t115, 0x20) = v140;
                    At<u64>((void*)t115, 0x28) = v141;
                    u64 t116 = (u64)((u64)(u64)((loc60 + 0x510)) + ((u64)(u16)m376 << 3));
                    u32 t117 = (u32)(m376 + 0x1u);
                    At<u16>(loc60, 0x52C) = (u16)t117;
                    At<u64>((void*)t116, 0x160) = v135;
                    m383 = m378;
                }
                u32 v142 = At<u32>(a3, 0x3B4);
                At<void*>(loc60, 0x3A0) = m244;
                At<u64>(loc60, 0x3A8) = 0x0;
                At<u32>(loc60, 0x3B8) = 0x0;
                At<u32>(loc60, 0x3E0) = 0xFFFFFFFF;
                u64 t118 = (u64)((u64)v142 | 0xFFFFFFFF00000000ull);
                At<u64>(loc60, 0x3E8) = 0x1;
                At<u64>(loc60, 0x3F0) = 0x0;
                At<u8>(loc60, 0x50C) = 0x0;
                At<u64>(loc60, 0x3B0) = t118;
                u64 r18 = Fn_710000E460((u64)m383, 0xFFFFFFFF);
                u64 v143 = At<u64>((void*)r18, 0x0);
                At<void*>(loc60, 0x330) = (loc60 + 0x510);
                u64 v144 = At<u64>((void*)v143, 0x0);
                u64 v145 = At<u64>((void*)v144, 0x40);
                u64 r19 = ((u64 (*)(u64, void*, void*, void*))v145)(v143, m244, (loc60 + 0x330), (loc60 + 0x3B0));
                if (!((((u32)r19 >> 0) & 1) == 0)) {
                    goto tail9;
                }
                {
                    u64 v146 = At<u64>(G_710182FB30, 0);
                    if (v146 != 0) {
                        u64 v147 = At<u64>((void*)v143, 0x0);
                        u64 v148 = At<u64>((void*)v147, 0x30);
                        new ((loc60 + 0x340)) Result(((Result (*)(u64, void*, void*))v148)(v143, (loc60 + 0x330), (loc60 + 0x3B0)));
                        u32 v149 = (u32)At<u8>(loc60, 0x358);
                        if (v149 == 0) {
                            goto tail10;
                        } else {
                            u64 v150 = At<u64>(G_710182FB30, 0);
                            u64 r21 = Fn_7100015BC8();
                            u64 v151 = At<u64>((void*)v150, 0x0);
                            u64 v152 = At<u64>((void*)v151, 0x20);
                            u64 r22 = ((u64 (*)(u64, u64, void*, u64))v152)(v150, v143, (loc60 + 0x340), (u64)(u32)r21);
                            if ((((u32)r22 >> 0) & 1) == 0) {
                                goto tail10;
                            } else {
                                u64 v153 = At<u64>((void*)v143, 0x0);
                                u64 v154 = At<u64>((void*)v153, 0x40);
                                u64 r23 = ((u64 (*)(u64, void*, void*, void*))v154)(v143, m244, (loc60 + 0x330), (loc60 + 0x3B0));
                                if ((((u32)r23 >> 0) & 1) == 0) {
                                    goto tail10;
                                } else {
                                    goto tail9;
                                }
                            }
                        }
                    } else {
                        goto tail10;
                    }
                    tail10:;
                    {
                    }
                    goto tail13;
                }
                tail9:;
                {
                    u32 v155 = self->mUnk1F0;
                    At<u64>(loc60, 0x3A8) = v143;
                    At<u32>(loc60, 0x340) = 0x0;
                    At<u32>(loc60, 0x368) = v155;
                    u32 v156 = self->mUnk198;
                    if (!(v156 == 0)) {
                        u64 l7 = (u64)((u64)self + 0x1C0);
                        u64 l8 = 0x0;
                        u64 l9 = (u64)v156;
                        for (;;) {
                            u64 v157 = At<u64>((void*)l7, -0x18);
                            u64 t119 = (u64)((u64)(u64)((loc60 + 0x348)) + ((u64)(s32)(u32)l8 << 4));
                            u64 t120 = (u64)(l9 - 0x1ull);
                            u32 v158 = At<u32>((void*)l7, -0x8);
                            At<u64>((void*)t119, 0x0) = v157;
                            u32 v159 = At<u32>((void*)l7, 0x0);
                            At<u32>((void*)t119, 0x8) = v158;
                            At<u32>((void*)t119, 0xC) = v159;
                            u32 v160 = At<u32>(loc60, 0x340);
                            u32 t121 = (u32)(v160 + 0x1u);
                            At<u32>(loc60, 0x340) = t121;
                            if (l9 != 0x1ull) {
                                u64 nl7 = (u64)((u64)l7 + 0x28);
                                u64 nl8 = (u64)t121;
                                u64 nl9 = t120;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v161 = self->mUnk208;
                    u32 v162 = self->mUnk218;
                    u32 v163 = self->mUnk220;
                    At<u32>(loc60, 0x370) = 0x0;
                    At<u32>(loc60, 0x398) = 0xFFFFFFFF;
                    u32 v164 = self->mUnk370;
                    At<u64>(loc60, 0x330) = v161;
                    u32 v165 = self->mUnk374;
                    At<u32>(loc60, 0x338) = v162;
                    At<u32>(loc60, 0x33C) = v163;
                    u32 v166 = (u32)self->mUnk36C;
                    Fn_710001E270(m244, (loc60 + 0x340), (loc60 + 0x330), (u64)v166, 0x0, (u64)v164, (u64)v165);
                    u64 v167 = At<u64>(loc60, 0x3A8);
                    if (!(v167 == 0)) {
                        u64 v168 = At<u64>((void*)v167, 0x0);
                        u64 v169 = At<u64>(loc60, 0x3A0);
                        u64 v170 = At<u64>((void*)v168, 0x58);
                        ((void (*)(u64, u64, void*))v170)(v167, v169, (loc60 + 0x3B0));
                    }
                }
                tail13:;
            }
            tail6:;
            m428 = 0.0f;
            m429 = 0.0f;
            m430 = 0.0f;
            m431 = 0.0f;
        }
        u32 v171 = (u32)self->mUnk3DF;
        f32 m438;
        f32 m439;
        f32 m440;
        f32 m441;
        if (v171 != 0) {
            u64 v172 = self->mUnk3F8;
            u64 v173 = At<u64>((void*)v172, 0x0);
            u64 v174 = At<u64>((void*)v173, 0x18);
            Floats4f r26 = ((Floats4f (*)(u64, void*))v174)(v172, m244);
            m438 = r26.f0;
            m439 = r26.f1;
            m440 = r26.f2;
            m441 = r26.f3;
        } else {
            m438 = m428;
            m439 = m429;
            m440 = m430;
            m441 = m431;
        }
        u32 v175 = (u32)self->mUnk70;
        if (v175 != 0) {
            At<u64>(a3, 0x18) = v1;
        }
        u32 v176 = (u32)At<u8>(loc60, 0x0);
        if (v176 != 0) {
            u64 v177 = At<u64>(loc18, 0x0);
            u64 v178 = (u64)(s8)At<u8>((void*)v177, 0xC);
            u64 t122 = (u64)(v177 + (u64)(s64)(s32)(u32)v178 * (u64)(s64)(s32)0x2CCu);
            u64 t123 = (u64)(t122 + 0x10ull);
            Fn_710007A420(t123, (loc18 + 0x8));
        }
        At<u64>(loc60, 0x524) = 0x0;
        At<u16>(loc60, 0x514) = 0x2;
        At<u16>(loc60, 0x545) = 0xFFFF;
        At<u64>(loc60, 0x548) = 0x1FFFFFFFF;
        At<u64>(loc60, 0x52C) = 0x0;
        At<u64>(loc60, 0x518) = 0x400000001;
        At<u32>(loc60, 0x520) = 0x1;
        At<u64>(loc60, 0x534) = 0x0;
        At<u64>(loc60, 0x53C) = 0x0;
        At<u8>(loc60, 0x544) = 0x0;
        At<u8>(loc60, 0x547) = 0x0;
        At<u64>(loc60, 0x550) = 0x0;
        At<u64>(loc60, 0x558) = 0x1;
        At<u64>(loc60, 0x560) = 0x100000000;
        u64 v179 = At<u64>(G_71018238A0, 0);
        u64 v180 = At<u64>((void*)v179, 0x0);
        u64 v181 = At<u64>((void*)v179, 0x8);
        At<u32>(loc60, 0x5F8) = 0x1;
        u32 v182 = At<u32>(loc60, 0x18);
        At<u32>(loc60, 0x568) = 0x0;
        At<u32>(loc60, 0x57C) = 0xFFFFFFFF;
        At<u32>(loc60, 0x5B4) = 0x0;
        At<u32>(loc60, 0x540) = v182;
        At<u64>(loc60, 0x574) = v181;
        At<u64>(loc60, 0x56C) = v180;
        At<u16>(loc60, 0x5B0) = 0xFF0F;
        u64 v183 = At<u64>(G_71013C2D30, 0);
        u64 v184 = At<u64>(G_71013C2D30, 0x8);
        At<u64>(loc60, 0x5FC) = v183;
        u32 v185 = At<u32>(G_7101825398, 0);
        At<u64>(loc60, 0x604) = v184;
        At<u64>(loc60, 0x60C) = 0x3F800000;
        At<u32>(loc60, 0x614) = v185;
        u32 v186 = At<u32>(G_710182EFB0, 0);
        At<u32>(loc60, 0x618) = v186;
        At<u64>(loc60, 0x61C) = 0x3F80000000000000;
        At<u32>(loc60, 0x510) = 0x10;
        u64 v187 = At<u64>(loc60, 0x8);
        u64 v188 = At<u64>(loc60, 0x10);
        At<u64>(loc60, 0x538) = v188;
        At<u64>(loc60, 0x530) = v187;
        u64 r28 = Fn_RenderDrawContext_ApplyStates(m244, (loc60 + 0x510));
        u32 v189 = (u32)At<u8>(loc60, 0x260);
        u64 m456;
        if (v189 != 0) {
            u64 v190 = At<u64>(loc60, 0x220);
            u64 v191 = At<u64>((void*)v190, 0x0);
            u64 r29 = ((u64 (*)(void*))v191)((loc60 + 0x220));
            m456 = r29;
        } else {
            m456 = r28;
        }
        u32 v192 = (u32)At<u8>(loc60, 0x2A8);
        u64 m463;
        if (v192 != 0) {
            u64 v193 = At<u64>(loc60, 0x268);
            u64 v194 = At<u64>((void*)v193, 0x0);
            u64 r30 = ((u64 (*)(void*))v194)((loc60 + 0x268));
            m463 = r30;
        } else {
            m463 = m456;
        }
        u32 v195 = (u32)At<u8>(loc60, 0x328);
        u64 m492;
        if (v195 != 0) {
            u64 v196 = At<u64>(G_7101822FA0, 0);
            At<void*>(loc60, 0x2D0) = (u8*)v196 + 0x10;
            u64 v197 = At<u64>(loc60, 0x2F8);
            u32 m467;
            u32 t125 = __atomic_sub_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m467 = t125;
            u64 m472;
            if ((s32)m467 <= (s32)0x0u) {
                u64 v198 = At<u64>(loc60, 0x2F8);
                u64 v199 = At<u64>((void*)v198, 0x0);
                u64 v200 = At<u64>((void*)v199, 0x8);
                u64 r31 = ((u64 (*)(u64))v200)(v198);
                m472 = r31;
            } else {
                m472 = m463;
            }
            u64 v201 = At<u64>(loc60, 0x2E8);
            u32 m478;
            u32 t129 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m478 = t129;
            u64 m483;
            if ((s32)m478 > (s32)0x0u) {
                m483 = m472;
            } else {
                u64 v202 = At<u64>(loc60, 0x2E8);
                u64 v203 = At<u64>((void*)v202, 0x0);
                u64 v204 = At<u64>((void*)v203, 0x8);
                u64 r32 = ((u64 (*)(u64))v204)(v202);
                m483 = r32;
            }
            m492 = m483;
        } else {
            m492 = m463;
        }
        m505 = m492;
    }
    return m505;
}

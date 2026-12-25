// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv EQUAL (100 % / 100 %, 35 inputs, ctorbatch JZE); 7 of 12 mutations differ, 4 weak.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101823908[];  // GOT entry 0x7101823908
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_7100013A74(u64, f32, f32, f32, f32) __asm__("Fn_7100013A74");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710001E270(void*, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
Floats4f Fn_710004A314(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_7100052C54(void*, void*, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_7100060FA0(void*, void*, u32, u32, u32) __asm__("Fn_7100060FA0");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Init13803EC(void*, void*, void*) __asm__("_Z11Init13803ECP10Obj13803ECPhm");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjAB5B3C {
    u8 mData[1];
};

void Fn_7100AB5B3C(ObjAB5B3C* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100AB5B3C");

// 0x7100AB5B3C
void Fn_7100AB5B3C(ObjAB5B3C* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0x740
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x680];
    u32 v0 = At<u32>(a2, 0x4);
    u64 t0 = (u64)(((u32)((u32)a7 & 0x1u) == 0) ? (u64)((u64)self + 0x180) : (u64)((u64)self + 0x188));
    u64 t1 = (u64)(((u32)((u32)a7 & 0x1u) == 0) ? (u64)((u64)self + 0x190) : (u64)((u64)self + 0x198));
    u64 t2 = (u64)((v0 != 0x2u) ? t0 : t1);
    u64 v1 = At<u64>((void*)t2, 0x0);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>(a5, 0x0);
        if (!(v2 == 0)) {
            At<u32>(loc18, 0x370) = 0x3F800000;
            u64 v3 = (u64)(s8)At<u8>(a1, 0xC);
            At<u64>(loc18, 0x368) = 0x2;
            At<u64>(loc18, 0x374) = 0xBF8000003F800000;
            u64 t3 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2CCu);
            At<u32>(loc0, 0xC) = v0;
            At<u64>(loc0, 0x0) = a3;
            At<u64>(loc0, 0x10) = a4;
            At<u64>(loc18, 0x37C) = 0x3F800000BF800000;
            At<u64>(loc18, 0x384) = 0x3F800000BF800000;
            Floats4f r0 = Fn_710004A820(t3, (loc18 + 0x368), f0, f1, f2, f3, f4, f5, f6, f7);
            u64 v4 = (u64)(s8)At<u8>(a1, 0xC);
            u64 t4 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
            Floats4f r1 = Fn_710004A314(t4, G_71013C0168, r0.f0, r0.f1, r0.f2, r0.f3);
            u64 v5 = (u64)(s8)At<u8>(a1, 0xC);
            u64 t5 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu);
            Fn_7100013A74(t5, r1.f0, r1.f1, r1.f2, r1.f3);
            At<u16>(loc18, 0x5A1) = 0xFFFF;
            u64 t6 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(s32)(u32)(u32)(u64)a8 << 4));
            At<u16>(loc18, 0x60C) = 0xFF0F;
            u64 v6 = At<u64>(G_71013C2D30, 0);
            u64 v7 = At<u64>(G_71013C2D30, 0x8);
            At<u8>(loc18, 0x571) = 0x0;
            At<u64>(loc18, 0x580) = 0x0;
            At<u64>(loc18, 0x588) = 0x0;
            At<u64>(loc18, 0x590) = 0x0;
            u64 v8 = At<u64>((void*)t6, 0x4);
            At<u64>(loc18, 0x598) = 0x0;
            u32 v9 = At<u32>((void*)t6, 0xC);
            At<u64>(loc18, 0x658) = v6;
            u32 v10 = At<u32>(G_7101825398, 0);
            At<u64>(loc18, 0x660) = v7;
            At<u64>(loc18, 0x668) = 0x3F800000;
            At<u8>(loc18, 0x5A0) = 0x0;
            At<u8>(loc18, 0x5A3) = 0x0;
            At<u32>(loc18, 0x610) = 0x0;
            At<u32>(loc18, 0x654) = 0x1;
            At<u32>(loc18, 0x57C) = 0x0;
            At<u32>(loc18, 0x670) = v10;
            u32 v11 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc18, 0x674) = v11;
            At<u64>(loc18, 0x678) = 0x3F80000000000000;
            At<u64>(loc18, 0x574) = 0x400000001;
            u64 t7 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(s32)(u32)(u32)(u64)a8 << 4));
            u64 v12 = At<u64>((void*)t7, 0x4);
            u32 v13 = At<u32>((void*)t7, 0xC);
            u64 v14 = At<u64>(G_71018238A0, 0);
            At<u32>(loc18, 0x5AC) = (u32)(u32)(u64)a8;
            At<u64>(loc18, 0x5BC) = v8;
            At<u32>(loc18, 0x5C4) = v9;
            At<u32>(loc18, 0x5D8) = 0xFFFFFFFF;
            At<u32>(loc18, 0x5A4) = 0xFFFFFFFF;
            At<u32>(loc18, 0x5A8) = 0x1;
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v14, 0x8);
            At<u32>(loc18, 0x5B8) = v13;
            At<u64>(loc18, 0x5B0) = v12;
            At<u8>(loc18, 0x570) = 0x0;
            At<u32>(loc18, 0x56C) = 0xB;
            At<u64>(loc18, 0x5C8) = v15;
            At<u64>(loc18, 0x5D0) = v16;
            Fn_RenderDrawContext_ApplyStates(a1, (loc18 + 0x56C));
            f32 v17 = At<f32>(a2, 0x15C);
            f32 v18 = At<f32>(a2, 0x160);
            f32 v19 = At<f32>(a2, 0x164);
            f32 v20 = At<f32>(a6, 0x0);
            f32 v21 = At<f32>(a6, 0x4);
            f32 v22 = At<f32>(a2, 0x168);
            f32 v23 = At<f32>(a6, 0x8);
            f32 v24 = At<f32>(a6, 0xC);
            Fn_memset((loc18 + 0x380), 0x0, 0x1E8);
            u32 v25 = At<u32>((void*)v1, 0x18);
            u32 v26 = At<u32>((void*)v1, 0x1C);
            At<u32>(loc18, 0x368) = v26;
            u64 v27 = At<u64>((void*)v1, 0x8);
            u64 v28 = At<u64>((void*)v1, 0x10);
            At<u32>(loc18, 0x380) = v25;
            At<u64>(loc18, 0x370) = v27;
            At<u64>(loc18, 0x378) = v28;
            u64 v29 = At<u64>((void*)v1, 0x8);
            u64 v30 = At<u64>((void*)v1, 0x10);
            At<u64>(loc18, 0x4C8) = v1;
            At<u16>(loc18, 0x384) = 0x1;
            At<u64>(loc18, 0x388) = v29;
            At<u64>(loc18, 0x390) = v30;
            u64 v31 = At<u64>((void*)v1, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x18);
            u64 r5 = ((u64 (*)(u64, u32))v32)(v1, 0x18);
            u64 v33 = At<u64>((void*)r5, 0x10);
            u64 v34 = At<u64>(a5, 0x0);
            if (!(v33 == v34)) {
                ReleaseRefAtWarm1((u8*)r5 + 0x18);
                u64 v39 = At<u64>(a5, 0x0);
                At<u64>((void*)r5, 0x10) = v39;
                u64 v40 = At<u64>(a5, 0x8);
                At<u64>((void*)r5, 0x18) = v40;
                __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v41 = At<u64>((void*)v1, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x30);
            u64 r7 = ((u64 (*)(u64, u32))v42)(v1, 0x2F);
            if (!(r7 == 0)) {
                f32 t16 = v17 * v20;
                f32 t17 = v18 * v21;
                At<f32>((void*)r7, 0x0) = t16;
                f32 t18 = v19 * v23;
                f32 t19 = v22 * v24;
                At<f32>((void*)r7, 0x4) = t17;
                At<f32>((void*)r7, 0x8) = t18;
                At<f32>((void*)r7, 0xC) = t19;
            }
            u32 v43 = At<u32>(loc0, 0xC);
            u64 v44 = At<u64>(loc0, 0x10);
            if (!(v43 != 0x2u)) {
                u64 v45 = At<u64>((void*)v1, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                u64 r8 = ((u64 (*)(u64, u32, f32, f32, f32))v46)(v1, 0x34, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                if (!(r8 == 0)) {
                    At<u64>((void*)r8, 0x0) = 0x3F0CCCCD40000000;
                    At<u64>((void*)r8, 0x8) = 0x0;
                }
            }
            At<u8>(loc18, 0x360) = 0x0;
            if (!((((u32)a7 >> 0) & 1) == 0)) {
                u64 v47 = (u64)Got_7101823908;
                Fn_AssetRef_C1ERKS_((loc18 + 0x170), v47);
                u64 v48 = At<u64>((void*)v47, 0x10);
                At<u64>(loc18, 0x180) = v48;
                u32 v49 = At<u32>((void*)v48, 0x14);
                u64 v50 = At<u64>((void*)v1, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x30);
                u64 r10 = ((u64 (*)(u64, u32))v51)(v1, 0x2E);
                if (!(r10 == 0)) {
                    f32 t20 = (f32)(u32)v49;
                    v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    At<u64>((void*)r10, 0x8) = 0x0;
                    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t21, 0);
                    v4f t23 = vcombine_f32(vrecpe_f32(vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t28 = 1.0f - vgetq_lane_f32(t27, 0);
                    f32 t29 = 0.5f * vgetq_lane_f32(t27, 0);
                    At<f32>((void*)r10, 0x0) = t29;
                    At<f32>((void*)r10, 0x4) = t28;
                }
                At<u32>(loc18, 0x10) = 0x19;
                At<u8>(loc18, 0x360) = 0x1;
                Fn_Init13803EC((loc18 + 0x2E0), (loc18 + 0x10), (loc18 + 0x170));
                u32 v52 = At<u32>(loc18, 0x368);
                if (!((u32)(v52 + 0x2u) != 0)) {
                    u32 v53 = At<u32>(loc18, 0x2FC);
                    At<u32>(loc18, 0x368) = v53;
                }
                u32 v54 = (u32)At<u16>(loc18, 0x384);
                u64 t30 = (u64)((u64)(u64)((loc18 + 0x388)) + ((u64)v54 << 4));
                u64 v55 = At<u64>(loc18, 0x2E8);
                u64 v56 = At<u64>(loc18, 0x2F0);
                u64 v57 = At<u64>(loc18, 0x378);
                u64 v58 = At<u64>(loc18, 0x370);
                u64 t31 = (u64)(v58 | v55);
                At<u64>(loc18, 0x370) = t31;
                At<u64>((void*)t30, 0x0) = v55;
                At<u64>((void*)t30, 0x8) = v56;
                u64 t32 = (u64)(v57 | v56);
                u32 v59 = At<u32>(loc18, 0x2F8);
                u64 t33 = (u64)((loc18 + 0x4C8)) + ((u64)v54 << 3);
                At<void*>((void*)t33, 0x0) = (loc18 + 0x2E0);
                u32 t34 = (u32)(v54 + 0x1u);
                At<u64>(loc18, 0x378) = t32;
                u32 v60 = At<u32>(loc18, 0x380);
                At<u16>(loc18, 0x384) = (u16)t34;
                u32 t35 = (u32)(v60 | v59);
                At<u32>(loc18, 0x380) = t35;
                Fn_7100019F00((loc18 + 0x170));
            }
            u32 v61 = (u32)At<u8>((void*)v44, 0x28);
            if (v61 == 0) {
                At<u32>(loc18, 0x18) = 0x0;
                At<u32>(loc18, 0x40) = 0xFFFFFFFF;
                At<u64>(loc18, 0x10) = 0xFFFFFFFF00000004;
                At<u8>(loc18, 0x16C) = 0x0;
                At<u64>(loc18, 0x48) = 0x1;
                At<u64>(loc18, 0x50) = 0x0;
                Fn_7100052C54((loc18 + 0x170), a1, (loc18 + 0x368), (loc18 + 0x10), 0xFFFFFFFF);
                u64 v62 = At<u64>(loc18, 0x178);
                if (!(v62 == 0)) {
                    u64 v63 = At<u64>(loc0, 0x0);
                    At<u32>(loc18, 0x10) = 0x0;
                    u32 v64 = At<u32>((void*)v63, 0x58);
                    At<u32>(loc18, 0x38) = v64;
                    u32 v65 = At<u32>((void*)v63, 0x0);
                    if (!(v65 == 0)) {
                        u64 l0 = (u64)((u64)v63 + 0x28);
                        u64 l1 = 0x0;
                        u64 l2 = (u64)v65;
                        for (;;) {
                            u64 v66 = At<u64>((void*)l0, -0x18);
                            u64 t36 = (u64)((u64)(u64)((loc18 + 0x18)) + ((u64)(s32)(u32)l1 << 4));
                            u64 t37 = (u64)(l2 - 0x1ull);
                            u32 v67 = At<u32>((void*)l0, -0x8);
                            At<u64>((void*)t36, 0x0) = v66;
                            u32 v68 = At<u32>((void*)l0, 0x0);
                            At<u32>((void*)t36, 0x8) = v67;
                            At<u32>((void*)t36, 0xC) = v68;
                            u32 v69 = At<u32>(loc18, 0x10);
                            u32 t38 = (u32)(v69 + 0x1u);
                            At<u32>(loc18, 0x10) = t38;
                            if (l2 != 0x1ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x28);
                                u64 nl1 = (u64)t38;
                                u64 nl2 = t37;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    At<u32>(loc18, 0x40) = 0x0;
                    At<u32>(loc18, 0x68) = 0xFFFFFFFF;
                    Fn_7100060FA0(a1, (loc18 + 0x10), 0x4, 0x0, 0x4);
                    u64 v70 = At<u64>(loc18, 0x178);
                    if (!(v70 == 0)) {
                        u64 v71 = At<u64>(loc18, 0x170);
                        u64 v72 = At<u64>((void*)v70, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x58);
                        ((void (*)(u64, u64, void*))v73)(v70, v71, (loc18 + 0x180));
                    }
                }
            } else {
                At<u32>(loc18, 0x18) = 0x0;
                At<u32>(loc18, 0x40) = 0xFFFFFFFF;
                At<u64>(loc18, 0x10) = 0xFFFFFFFF00000004;
                At<u8>(loc18, 0x16C) = 0x0;
                At<u64>(loc18, 0x48) = 0x1;
                At<u64>(loc18, 0x50) = 0x0;
                Fn_7100052C54((loc18 + 0x170), a1, (loc18 + 0x368), (loc18 + 0x10), 0xFFFFFFFF);
                u64 v74 = At<u64>(loc18, 0x178);
                if (!(v74 == 0)) {
                    u64 v75 = At<u64>(loc0, 0x0);
                    At<u32>(loc18, 0x10) = 0x0;
                    u32 v76 = At<u32>((void*)v75, 0x58);
                    At<u32>(loc18, 0x38) = v76;
                    u32 v77 = At<u32>((void*)v75, 0x0);
                    if (!(v77 == 0)) {
                        u64 l3 = (u64)((u64)v75 + 0x28);
                        u64 l4 = 0x0;
                        u64 l5 = (u64)v77;
                        for (;;) {
                            u64 v78 = At<u64>((void*)l3, -0x18);
                            u64 t39 = (u64)((u64)(u64)((loc18 + 0x18)) + ((u64)(s32)(u32)l4 << 4));
                            u64 t40 = (u64)(l5 - 0x1ull);
                            u32 v79 = At<u32>((void*)l3, -0x8);
                            At<u64>((void*)t39, 0x0) = v78;
                            u32 v80 = At<u32>((void*)l3, 0x0);
                            At<u32>((void*)t39, 0x8) = v79;
                            At<u32>((void*)t39, 0xC) = v80;
                            u32 v81 = At<u32>(loc18, 0x10);
                            u32 t41 = (u32)(v81 + 0x1u);
                            At<u32>(loc18, 0x10) = t41;
                            if (l5 != 0x1ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x28);
                                u64 nl4 = (u64)t41;
                                u64 nl5 = t40;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v82 = At<u64>((void*)v44, 0x8);
                    u32 v83 = At<u32>((void*)v44, 0x1C);
                    u32 v84 = At<u32>((void*)v44, 0x20);
                    At<u32>(loc18, 0x40) = 0x0;
                    At<u32>(loc18, 0x68) = 0xFFFFFFFF;
                    At<u64>(loc18, 0x0) = v82;
                    u32 v85 = At<u32>((void*)v44, 0x18);
                    u32 t42 = (u32)(v83 >> (v84 & 31));
                    At<u32>(loc18, 0x8) = v85;
                    At<u32>(loc18, 0xC) = v84;
                    Fn_710001E270(a1, (loc18 + 0x10), (loc18 + 0x0), 0x3, 0x0, 0x0, (u64)t42);
                    u64 v86 = At<u64>(loc18, 0x178);
                    if (!(v86 == 0)) {
                        u64 v87 = At<u64>(loc18, 0x170);
                        u64 v88 = At<u64>((void*)v86, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x58);
                        ((void (*)(u64, u64, void*))v89)(v86, v87, (loc18 + 0x180));
                    }
                }
            }
            u64 v90 = (u64)Got_7101822E08;
            __atomic_add_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v91 = At<u64>((void*)v1, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x18);
            u64 r19 = ((u64 (*)(u64, u32))v92)(v1, 0x18);
            u64 v93 = At<u64>((void*)r19, 0x10);
            if (!(v93 == 0)) {
                u64 v94 = At<u64>((void*)r19, 0x18);
                u32 m75;
                u32 t48 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m75 = t48;
                if ((s32)m75 <= (s32)0x0u) {
                    u64 v95 = At<u64>((void*)r19, 0x18);  // warm 1
                    u64 v96 = At<u64>((void*)v95, 0x0);  // warm 1
                    u64 v97 = At<u64>((void*)v96, 0x8);  // warm 1
                    ((u64 (*)(u64))v97)(v95);  // warm 1
                }
                At<u64>((void*)r19, 0x10) = 0x0;
                At<u64>((void*)r19, 0x18) = v90;
                __atomic_add_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m93;
            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m93 = t56;
            if ((s32)m93 <= (s32)0x0u) {
                u64 v98 = At<u64>((void*)v90, 0x0);  // warm 2
                u64 v99 = At<u64>((void*)v98, 0x8);  // warm 2
                ((u64 (*)(u64))v99)(v90);  // warm 2
            }
            u32 v100 = (u32)At<u8>(loc18, 0x360);
            if (v100 != 0) {
                u64 v101 = At<u64>(loc18, 0x2E0);  // warm 3
                u64 v102 = At<u64>((void*)v101, 0x0);  // warm 3
                ((u64 (*)(void*))v102)((loc18 + 0x2E0));  // warm 3
            }
        }
    }
}

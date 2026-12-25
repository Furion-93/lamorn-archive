// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Sweep694200.py (500, 485 count), 81 % / 72 %
// covered (not covered: the second growth of the id lists, the frees of the local lists' heap buffers); --mutate 24:
// 16 caught (4 of them in what a callee gets on the stack), 8 not executed.
//   tools/synthsnap.py 0x7100694200 tools/synth/Sweep694200.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100694200 --real --no-step-in
//     --native 0x7100F5E46C,0x710125B894,0x7100F52440,0x71010265DC,0x71012165DC,0x710123442C,0x710122CFE4,0x7100695F6C,0x71006960E8,0x7100696280,0x7100696724,0x71006967A4,0x7100697080,0x7100697160 --max-insns 400000 --max-calls 1500
//   MP4_EQUIV_ARITY=0x7100085A70=4:0,0x71000FBF14=1:0,0x710017316C=1:0,0x71006962B4=3:0,0x71006964CC=3:1,0x710055B210=3:0,0x71005FBAF0=1:0,0x71006BC840=1:0,0x710081D224=1:0,0x7100090310=2:0,0x7100696674=3:0,0x7100383750=6:0,0x71006969C8=4:0,0x71006971E8=7:0,0x71000A6F8C=3:0,0x71000227C0=1:0,0x7100002A38=1:0
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710130F3C0[] __asm__("g_710130F3C0");
extern u8 G_710130F518[] __asm__("g_710130F518");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern u8 G_71013CFA08[] __asm__("g_71013CFA08") __attribute__((aligned(8)));
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101A90E74[] __asm__("g_7101A90E74") __attribute__((aligned(4)));
extern u8 G_7101A92B3C[] __asm__("g_7101A92B3C") __attribute__((aligned(4)));
extern u8 G_7101A92B44[] __asm__("g_7101A92B44") __attribute__((aligned(4)));
extern u8 G_7101A92B50[] __asm__("g_7101A92B50") __attribute__((aligned(8)));
extern u8 G_7101A92B54[] __asm__("g_7101A92B54") __attribute__((aligned(4)));
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
Floats4f Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u32 Fn_710055B210(void*, u64, void*) __asm__("Fn_710055B210");
void Fn_7100696280(u64, u32) __asm__("Fn_7100696280");
u64 Fn_71006962B4(void*, u64, u64) __asm__("Fn_71006962B4");
void Fn_71006964CC(void*, u64, u64, f32) __asm__("Fn_71006964CC");
void Fn_7100696674(void*, u64, void*) __asm__("Fn_7100696674");
void Fn_7100696724(void*, u32) __asm__("Fn_7100696724");
u32 Fn_FindLinkedTarget0A6F8C(void*, u64, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats4f Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init383750(u64, void*, void*, u64, u64, void*) __asm__("_Z10Init383750P9Obj383750Phmmmm");
void Fn_Init695F6C(void*, void*, void*, u64) __asm__("_Z10Init695F6CP9Obj695F6Cmmm");
u64 Fn_Init6960E8(void*, void*, void*) __asm__("_Z10Init6960E8P9Obj6960E8PhS1_");
u64 Fn_Init6971E8(void*, u64, u64, u64, void*, void*, void*) __asm__("_Z10Init6971E8P9Obj6971E8PhS1_S1_mmS1_");
Pair2 Fn_SweepBroadphase_QueryChain(u64, u64, u32, void*) __asm__("_ZN15SweepBroadphase10QueryChainEP11ObjectTablePK15SweepQueryOwnerPK9SweepAabb");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj694200 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x50];
u64 mUnk88;  // 0x88
u8 mPad90[0x30];
u64 mUnkC0;  // 0xC0
u8 mPadC8[0x8];
u64 mUnkD0;  // 0xD0
u8 mPadD8[0xD8];
u64 mUnk1B0;  // 0x1B0
u64 mUnk1B8;  // 0x1B8
u8 mPad1C0[0xD4];
u32 mUnk294;  // 0x294
u8 mPad298[0x1DC];
u32 mUnk474;  // 0x474
u8 mPad478[0xC];
f32 mUnk484;  // 0x484
u8 mPad488[0xD];
u8 mUnk495;  // 0x495
u8 mPad496[0x1];
u8 mUnk497;  // 0x497
};

void Fn_7100694200(Obj694200* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100694200");

// 0x7100694200
void Fn_7100694200(Obj694200* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10F0];
    f32 v0 = self->mUnk484;
    f32 t0 = v0 + f0;
    u32 v1 = (u32)self->mUnk495;
    self->mUnk484 = t0;
    if (!(v1 == 0)) {
        u32 v2 = At<u32>(G_7101A92B54, 0);
        u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u64)((u64)a1 + 0x38), (u64)v2);
        f32 m90;
        f32 m91;
        f32 m92;
        f32 m93;
        f32 m94;
        f32 m95;
        f32 m96;
        f32 m97;
        if ((u32)(r0 + 0x1u) == 0) {
            m90 = t0;
            m91 = f1;
            m92 = f2;
            m93 = f3;
            m94 = f4;
            m95 = f5;
            m96 = f6;
            m97 = f7;
        } else {
            u32 t1 = (u32)(r0 & 0x1FFFFu);
            u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            f32 m75;
            f32 m76;
            f32 m77;
            f32 m78;
            f32 m79;
            f32 m80;
            f32 m81;
            f32 m82;
            if (v3 == 0) {
                m75 = t0;
                m76 = f1;
                m77 = f2;
                m78 = f3;
                m79 = f4;
                m80 = f5;
                m81 = f6;
                m82 = f7;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                f32 m60;
                f32 m61;
                f32 m62;
                f32 m63;
                f32 m64;
                f32 m65;
                f32 m66;
                f32 m67;
                if (v4 != r0) {
                    m60 = t0;
                    m61 = f1;
                    m62 = f2;
                    m63 = f3;
                    m64 = f4;
                    m65 = f5;
                    m66 = f6;
                    m67 = f7;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v5 & 0x6u);
                    f32 m45;
                    f32 m46;
                    f32 m47;
                    f32 m48;
                    f32 m49;
                    f32 m50;
                    f32 m51;
                    f32 m52;
                    if (t4 != 0x2u) {
                        m45 = t0;
                        m46 = f1;
                        m47 = f2;
                        m48 = f3;
                        m49 = f4;
                        m50 = f5;
                        m51 = f6;
                        m52 = f7;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x20);
                        f32 m31;
                        f32 m32;
                        f32 m33;
                        f32 m34;
                        f32 m35;
                        f32 m36;
                        f32 m37;
                        f32 m38;
                        if (v6 == 0) {
                            m31 = t0;
                            m32 = f1;
                            m33 = f2;
                            m34 = f3;
                            m35 = f4;
                            m36 = f5;
                            m37 = f6;
                            m38 = f7;
                        } else {
                            u64 v7 = self->mUnk20;
                            u64 v8 = At<u64>((void*)v6, 0x38);
                            u64 v9 = At<u64>((void*)v7, 0x38);
                            f32 v10 = At<f32>((void*)v8, 0x0);
                            f32 v11 = At<f32>((void*)v9, 0x0);
                            f32 t5 = __builtin_fabsf(v11 - v10);
                            f32 m18;
                            f32 m19;
                            f32 m20;
                            f32 m21;
                            f32 m22;
                            f32 m23;
                            f32 m24;
                            f32 m25;
                            if (!(t5 < 1.1920928955078125e-07f)) {
                                goto tail0;
                            }
                            {
                                f32 v12 = At<f32>((void*)v9, 0x4);
                                f32 v13 = At<f32>((void*)v8, 0x4);
                                f32 t6 = __builtin_fabsf(v12 - v13);
                                if (!(t6 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v14 = At<f32>((void*)v9, 0x8);
                                f32 v15 = At<f32>((void*)v8, 0x8);
                                f32 t7 = __builtin_fabsf(v14 - v15);
                                if (!(t7 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v16 = At<f32>((void*)v9, 0xC);
                                f32 v17 = At<f32>((void*)v8, 0xC);
                                f32 t8 = __builtin_fabsf(v16 - v17);
                                if (!(t8 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v18 = At<f32>((void*)v9, 0x10);
                                f32 v19 = At<f32>((void*)v8, 0x10);
                                f32 t9 = __builtin_fabsf(v18 - v19);
                                if (!(t9 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v20 = At<f32>((void*)v9, 0x14);
                                f32 v21 = At<f32>((void*)v8, 0x14);
                                f32 t10 = __builtin_fabsf(v20 - v21);
                                if (!(t10 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v22 = At<f32>((void*)v9, 0x18);
                                f32 v23 = At<f32>((void*)v8, 0x18);
                                f32 t11 = __builtin_fabsf(v22 - v23);
                                if (!(t11 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v24 = At<f32>((void*)v9, 0x1C);
                                f32 v25 = At<f32>((void*)v8, 0x1C);
                                f32 t12 = __builtin_fabsf(v24 - v25);
                                if (!(t12 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v26 = At<f32>((void*)v9, 0x20);
                                f32 v27 = At<f32>((void*)v8, 0x20);
                                f32 t13 = __builtin_fabsf(v26 - v27);
                                if (!(t13 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v28 = At<f32>((void*)v9, 0x24);
                                f32 v29 = At<f32>((void*)v8, 0x24);
                                f32 t14 = __builtin_fabsf(v28 - v29);
                                if (!(t14 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v30 = At<f32>((void*)v9, 0x28);
                                f32 v31 = At<f32>((void*)v8, 0x28);
                                f32 t15 = __builtin_fabsf(v30 - v31);
                                if (!(t15 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 v32 = At<f32>((void*)v9, 0x2C);
                                f32 v33 = At<f32>((void*)v8, 0x2C);
                                f32 t16 = __builtin_fabsf(v32 - v33);
                                if (!(t16 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                m18 = t16;
                                m19 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                                m20 = f2;
                                m21 = f3;
                                m22 = f4;
                                m23 = f5;
                                m24 = f6;
                                m25 = f7;
                                goto tail11;
                            }
                            tail0:;
                            {
                                Floats4f r1 = Fn_memcpy(v8, v9, 0x30);
                                f32 v34 = At<f32>((void*)v9, 0xC);
                                f32 v35 = At<f32>((void*)v9, 0x1C);
                                f32 v36 = At<f32>((void*)v9, 0x2C);
                                u64 v37 = At<u64>((void*)v6, 0x38);
                                At<f32>((void*)v37, 0x3C) = v34;
                                At<f32>((void*)v37, 0x40) = v35;
                                At<f32>((void*)v37, 0x44) = v36;
                                u64 v38 = At<u64>((void*)v6, 0x178);
                                f32 m10;
                                f32 m11;
                                f32 m12;
                                f32 m13;
                                if (v38 != 0) {
                                    f32 m3;
                                    f32 m4;
                                    f32 m5;
                                    f32 m6;
                                    f32 l0 = v34;
                                    u64 l1 = v38;
                                    for (;;) {
                                        u64 v39 = At<u64>((void*)l1, 0x18);
                                        u64 v40 = At<u64>((void*)l1, 0x20);
                                        u64 v41 = At<u64>((void*)l1, 0x28);
                                        u64 t17 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                        u64 m1;
                                        if ((((u32)v41 >> 0) & 1) == 0) {
                                            m1 = v40;
                                        } else {
                                            u64 v42 = At<u64>((void*)t17, 0x0);
                                            u64 t18 = (u64)((u8*)v42) + v40;
                                            u64 v43 = At<u64>((void*)t18, 0x0);
                                            m1 = v43;
                                        }
                                        u64 v44 = At<u64>((void*)l1, 0x10);
                                        Floats4f r2 = ((Floats4f (*)(u64, u64, f32, f32, f32))m1)(t17, v6, l0, JUNK_S(1), JUNK_S(2));
                                        if (v44 == 0) {
                                            m3 = r2.f0;
                                            m4 = r2.f1;
                                            m5 = r2.f2;
                                            m6 = r2.f3;
                                            break;
                                        } else {
                                            f32 nl0 = r2.f0;
                                            u64 nl1 = v44;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                    }
                                    m10 = m3;
                                    m11 = m4;
                                    m12 = m5;
                                    m13 = m6;
                                } else {
                                    m10 = v34;
                                    m11 = v35;
                                    m12 = v36;
                                    m13 = r1.f3;
                                }
                                m18 = m10;
                                m19 = m11;
                                m20 = m12;
                                m21 = m13;
                                m22 = JUNK_S(4);
                                m23 = JUNK_S(5);
                                m24 = JUNK_S(6);
                                m25 = JUNK_S(7);
                            }
                            tail11:;
                            m31 = m18;
                            m32 = m19;
                            m33 = m20;
                            m34 = m21;
                            m35 = m22;
                            m36 = m23;
                            m37 = m24;
                            m38 = m25;
                        }
                        m45 = m31;
                        m46 = m32;
                        m47 = m33;
                        m48 = m34;
                        m49 = m35;
                        m50 = m36;
                        m51 = m37;
                        m52 = m38;
                    }
                    m60 = m45;
                    m61 = m46;
                    m62 = m47;
                    m63 = m48;
                    m64 = m49;
                    m65 = m50;
                    m66 = m51;
                    m67 = m52;
                }
                m75 = m60;
                m76 = m61;
                m77 = m62;
                m78 = m63;
                m79 = m64;
                m80 = m65;
                m81 = m66;
                m82 = m67;
            }
            m90 = m75;
            m91 = m76;
            m92 = m77;
            m93 = m78;
            m94 = m79;
            m95 = m80;
            m96 = m81;
            m97 = m82;
        }
        At<u64>(frame, 0x88) = 0x0;
        At<u32>(frame, 0x90) = 0x47DD70D9;
        u64 v45 = self->mUnk10;
        At<void*>(frame, 0x468) = (frame + 0x60);
        u32 v46 = At<u32>(G_7101A92B50, 0);
        At<void*>(frame, 0x70) = self;
        At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
        u64 v47 = At<u64>((void*)v45, 0x58);
        u64 v48 = (u64)(s32)At<u32>((void*)v45, 0x50);
        At<u64>(frame, 0x98) = 0x0;
        At<u8>(frame, 0x488) = 0x0;
        At<u32>(frame, 0x490) = 0xFFFFFFFF;
        At<u32>(frame, 0x80) = v46;
        At<u64>(frame, 0x498) = 0x0;
        At<u64>(frame, 0x4A0) = 0x0;
        At<u64>(frame, 0x4A8) = 0x0;
        At<u64>(frame, 0x4B0) = 0x0;
        At<u32>(frame, 0x4B8) = 0xFFFFFFFF;
        At<u64>(frame, 0x458) = v47;
        At<void*>(frame, 0x60) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x68) = (u8*)v45 + 0x40;
        u64 t19 = (u64)(v47 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x30u);
        At<u64>(frame, 0x460) = t19;
        if (!((u32)v48 == 0)) {
            Fn_7100085A70((frame + 0x60), (frame + 0x458), t19, (frame + 0x470));
            u64 v49 = At<u64>(frame, 0x458);
            u64 v50 = At<u64>(frame, 0x460);
            if (!(v49 == v50)) {
                u32 v51 = At<u32>(frame, 0x4B8);
                if (!((u32)(v51 + 0x1u) == 0)) {
                    u64 t20 = (u64)((u64)v51 & 0x1FFFFull);
                    u64 t21 = (u64)(t20 << 4);
                    At<void*>(frame, 0x10E8) = (u8*)a1 + 0x570160;
                    u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
                    u64 v52 = At<u64>((void*)t22, 0x0);
                    if (!(v52 == 0)) {
                        u32 v53 = At<u32>((void*)v52, 0x18);
                        if (!(v53 != v51)) {
                            u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                            u32 t23 = (u32)(v54 & 0x6u);
                            if (!(t23 != 0x2u)) {
                                u64 v55 = At<u64>((void*)v52, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x10);
                                u32 r4 = ((u32 (*)(u64))v56)(v52);
                                if (!(r4 != 0x1F969D66u)) {
                                    f32 v57 = self->mUnk484;
                                    if (!(!(v57 >= 0.0f))) {
                                        f32 v58 = At<f32>((void*)v52, 0xED4);
                                        f32 t24 = __builtin_elementwise_fma(f0, -10.0f, v58);
                                        f32 t25 = 0.0f - t24;
                                        f32 t26 = (t25 >= 0.0f) ? 0.0f : t24;
                                        f32 t27 = t26 + -300.0f;
                                        f32 t28 = (t27 >= 0.0f) ? 300.0f : t26;
                                        Fn_71006964CC(self, (u64)(u64)a1, v52, t28);
                                    }
                                    u64 v59 = self->mUnkC0;
                                    At<void*>(frame, 0x30) = (u8*)a1 + 0x6F0268;
                                    At<u64>(frame, 0x48) = v52;
                                    u64 m1162;
                                    u64 m1168;
                                    u64 m1169;
                                    if (v59 == 0) {
                                        m1162 = (u64)((u64)a1 + 0x6F0268);
                                        m1168 = (u64)(u64)a1;
                                        m1169 = (u64)((u64)a1 + 0x38);
                                    } else {
                                        u64 v60 = self->mUnkD0;
                                        u64 m1141;
                                        u64 m1147;
                                        u64 m1148;
                                        if (v60 == 0) {
                                            m1141 = (u64)((u64)a1 + 0x6F0268);
                                            m1147 = (u64)(u64)a1;
                                            m1148 = (u64)((u64)a1 + 0x38);
                                        } else {
                                            At<u64>(frame, 0x490) = 0x0;
                                            u64 v61 = At<u64>(a1, 0x6F02B8);
                                            At<u32>(frame, 0x4A0) = 0x0;
                                            At<void*>(frame, 0x498) = (frame + 0x464);
                                            At<void*>(frame, 0xDC0) = (frame + 0x4AC);
                                            u32 v62 = At<u32>(G_71013CB294, 0);
                                            At<u32>(frame, 0xDC8) = 0x0;
                                            At<u8>(frame, 0x4A4) = 0x0;
                                            At<u32>(frame, 0x4A8) = 0x0;
                                            At<u64>(frame, 0xDB0) = 0x0;
                                            At<u64>(frame, 0xDB8) = 0x0;
                                            At<u8>(frame, 0xDCC) = 0x0;
                                            At<u32>(frame, 0xDD0) = 0x0;
                                            At<u64>(frame, 0x1018) = 0x0;
                                            At<u64>(frame, 0x1020) = 0x0;
                                            At<void*>(frame, 0x1028) = (frame + 0xDD4);
                                            u32 v63 = self->mUnk18;
                                            At<u32>(frame, 0x428) = v62;
                                            At<u32>(frame, 0x42C) = v62;
                                            At<u32>(frame, 0x430) = v62;
                                            At<u64>(frame, 0x448) = 0x40C00000;
                                            u64 v64 = self->mUnk20;
                                            At<u32>(frame, 0x1030) = 0xFFFFFFFF;
                                            At<u8>(frame, 0x450) = 0x0;
                                            u64 v65 = At<u64>((void*)v64, 0x38);
                                            f32 v66 = At<f32>((void*)v65, 0x3C);
                                            f32 v67 = At<f32>((void*)v65, 0x40);
                                            f32 v68 = At<f32>((void*)v65, 0x44);
                                            At<u32>(frame, 0x424) = v63;
                                            At<void*>(frame, 0x418) = G_710179FBD0;
                                            At<u32>(frame, 0x458) = 0x0;
                                            At<u8>(frame, 0x45C) = 0x0;
                                            At<u32>(frame, 0x460) = 0x0;
                                            At<u64>(frame, 0x488) = 0x0;
                                            At<u32>(frame, 0x420) = 0xFFFFFFFF;
                                            At<u64>(frame, 0x434) = 0x0;
                                            At<u64>(frame, 0x43C) = 0x0;
                                            At<u32>(frame, 0x444) = 0x0;
                                            At<u32>(frame, 0x3F0) = 0x0;
                                            At<u64>(frame, 0x3F8) = 0x3F80000000000000;
                                            At<u32>(frame, 0x400) = 0x0;
                                            At<u64>(frame, 0x3E8) = 0x3F800000;
                                            At<u64>(frame, 0x408) = 0x0;
                                            At<u32>(frame, 0x410) = 0x3F800000;
                                            At<f32>(frame, 0x404) = v67;
                                            At<f32>(frame, 0x3F4) = v66;
                                            At<f32>(frame, 0x414) = v68;
                                            u64 m113;
                                            if (v61 == 0) {
                                                Fn_710017316C(a1);  // cold
                                                u64 v69 = At<u64>(a1, 0x6F02B8);  // cold
                                                m113 = v69;  // cold
                                            } else {
                                                m113 = v61;
                                            }
                                            u64 v70 = self->mUnkD0;
                                            u64 v71 = self->mUnkC0;
                                            u64 r7 = Fn_Init383750(m113, (frame + 0x418), (frame + 0x3E8), v70, v71, (frame + 0x458));
                                            u64 m1048;
                                            u64 m1054;
                                            u64 m1055;
                                            if ((((u32)r7 >> 0) & 1) == 0) {
                                                m1048 = (u64)((u64)a1 + 0x6F0268);
                                                m1054 = (u64)(u64)a1;
                                                m1055 = (u64)((u64)a1 + 0x38);
                                            } else {
                                                u32 v72 = At<u32>(frame, 0x458);
                                                At<u32>(frame, 0x60) = 0x0;
                                                At<void*>(frame, 0x38) = (u8*)a1 + 0x38;
                                                At<void*>(frame, 0x40) = a1;
                                                At<u8>(frame, 0x64) = 0x0;
                                                At<u32>(frame, 0x68) = 0x0;
                                                At<u64>(frame, 0x3D0) = 0x0;
                                                At<u64>(frame, 0x3D8) = 0x0;
                                                At<void*>(frame, 0x3E0) = (frame + 0x70);
                                                u64 m913;
                                                if (v72 == 0) {
                                                    m913 = r7;
                                                } else {
                                                    At<void*>(frame, 0x28) = (frame + 0x3D0);
                                                    u64 v73 = At<u64>(frame, 0x498);
                                                    At<void*>(frame, 0x58) = (frame + 0x1040);
                                                    At<void*>(frame, 0x50) = (frame + 0x10B0);
                                                    u64 m687;
                                                    v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                                                    u64 l3 = r7;
                                                    u64 l4 = 0x7FFFFFFE;
                                                    u64 l5 = (u64)((u64)a1 + 0x6F0268);
                                                    u64 l6 = v73;
                                                    u64 l7 = (u64)v72;
                                                    u64 l8 = v73;
                                                    for (;;) {
                                                        u32 v74 = At<u32>((void*)l6, 0x0);
                                                        u32 v75 = At<u32>((void*)l6, 0x4);
                                                        u32 t29 = (u32)(v75 - v74);
                                                        u64 m682;
                                                        u64 m681;
                                                        u64 m671;
                                                        u64 m675;
                                                        u64 m678;
                                                        if (((u32)(v74 + 0x1u) != 0) ? t29 > (u32)l4 : 1) {
                                                            m682 = l8;
                                                            m681 = l7;
                                                            m671 = l3;
                                                            m675 = l4;
                                                            m678 = l5;
                                                        } else {
                                                            u64 m655;
                                                            u32 m662;
                                                            v4f l9 = l2;
                                                            u64 l10 = l3;
                                                            u64 l11 = 0x0;
                                                            for (;;) {
                                                                u32 v76 = At<u32>((void*)l6, 0x0);
                                                                u32 t30 = (u32)(v76 + (u32)l11);
                                                                u64 v77 = At<u64>(frame, 0xDC0);
                                                                u32 v78 = self->mUnk18;
                                                                u64 t31 = (u64)(v77 + (u64)(s64)(s32)t30 * (u64)(s64)(s32)0x90u);
                                                                u32 v79 = At<u32>((void*)t31, 0x34);
                                                                u64 m118;
                                                                u32 m119;
                                                                if (v79 == v78) {
                                                                    u64 t32 = (u64)(s32)t30;  // warm 1
                                                                    u64 t33 = (u64)(v77 + (u64)(s64)(s32)(u32)t32 * (u64)(s64)(s32)0x90u);  // warm 1
                                                                    u64 t34 = (u64)(t33 + 0x48ull);  // warm 1
                                                                    u32 v80 = At<u32>((void*)t33, 0x7C);  // warm 1
                                                                    m118 = t34;  // warm 1
                                                                    m119 = v80;  // warm 1
                                                                } else {
                                                                    m118 = t31;
                                                                    m119 = v79;
                                                                }
                                                                u32 v81 = At<u32>((void*)m118, 0x30);
                                                                At<u32>(frame, 0x10C8) = m119;
                                                                u64 v82 = At<u64>(frame, 0x3E0);
                                                                u64 v83 = (u64)(s32)At<u32>(frame, 0x60);
                                                                u64 m152;
                                                                u64 m641;
                                                                if ((u32)v83 == 0) {
                                                                    m152 = v82;
                                                                    goto tail12;
                                                                }
                                                                {
                                                                    u64 t35 = (u64)&((u64*)(v83))[v83];
                                                                    u64 t36 = (u64)(t35 << 4);
                                                                    u64 m146;
                                                                    u64 l12 = t36;
                                                                    u64 l13 = v82;
                                                                    for (;;) {
                                                                        u32 v84 = At<u32>((void*)l13, 0x0);
                                                                        if (v84 == m119) {
                                                                            m152 = l13;
                                                                            goto tail12;
                                                                        } else {
                                                                            u64 t37 = (u64)(l12 - 0x90ull);
                                                                            if (l12 != 0x90ull) {
                                                                                u64 nl12 = t37;
                                                                                u64 nl13 = (u64)((u64)l13 + 0x90);
                                                                                l12 = nl12;
                                                                                l13 = nl13;
                                                                                continue;
                                                                            } else {
                                                                                u32 v85 = (u32)At<u8>(frame, 0x64);
                                                                                if (v85 != 0) {
                                                                                    u64 v86 = At<u64>(frame, 0x28);
                                                                                    Fn_7100696280(v86, 0x1);
                                                                                    u64 v87 = At<u64>(frame, 0x3D8);
                                                                                    At<u64>(frame, 0x3E0) = v87;
                                                                                } else {
                                                                                    if ((u32)v83 == 0x6u) {
                                                                                        Fn_7100696724((frame + 0x60), 0xC);
                                                                                    }
                                                                                }
                                                                                At<u32>(frame, 0x103C) = v81;
                                                                                At<u32>(frame, 0x1040) = 0x0;
                                                                                At<u8>(frame, 0x1044) = 0x0;
                                                                                u64 v88 = At<u64>(frame, 0x50);
                                                                                u64 v89 = At<u64>(frame, 0x58);
                                                                                At<u32>(frame, 0x1048) = 0x0;
                                                                                At<void*>(frame, 0x10C0) = (frame + 0x104C);
                                                                                At<u64>((void*)v88, 0x0) = 0x0;
                                                                                At<u64>((void*)v88, 0x8) = 0x0;
                                                                                Fn_Init695F6C((frame + 0x1040), (frame + 0x104C), (frame + 0x103C), v89);
                                                                                u64 r11 = Fn_Init6960E8((frame + 0x60), (frame + 0x10C8), (frame + 0x1040));
                                                                                u64 v90 = At<u64>(frame, 0x10B8);
                                                                                if (v90 == 0) {
                                                                                    m146 = r11;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v91 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v92 = At<u64>(G_710182C348, 0);
                                                                                    u64 t38 = (u64)(v90 - v92);
                                                                                    u64 t39 = (u64)(t38 >> 17);
                                                                                    u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t41 = (u64)((u8*)v91) + t40;
                                                                                    u64 v93 = At<u64>((void*)t41, 0x0);
                                                                                    u64 v94 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t42 = (u64)((v93 == 0x0ull) ? v94 : v93);
                                                                                    if (t42 == 0) {
                                                                                        m146 = t42;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v95 = At<u64>((void*)t42, 0x0);
                                                                                        u64 v96 = At<u64>((void*)v95, 0x30);
                                                                                        u64 r12 = ((u64 (*)(u64, u64))v96)(t42, v90);
                                                                                        m146 = r12;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    m641 = m146;
                                                                    goto tail13;
                                                                }
                                                                tail12:;
                                                                {
                                                                    u64 t43 = (u64)(v82 + (u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0x90u);
                                                                    u64 m628;
                                                                    if (m152 == t43) {
                                                                        u32 v97 = (u32)At<u8>(frame, 0x64);
                                                                        if (v97 != 0) {
                                                                            u64 v98 = At<u64>(frame, 0x28);
                                                                            Fn_7100696280(v98, 0x1);
                                                                            u64 v99 = At<u64>(frame, 0x3D8);
                                                                            At<u64>(frame, 0x3E0) = v99;
                                                                        } else {
                                                                            if ((u32)v83 == 0x6u) {
                                                                                Fn_7100696724((frame + 0x60), 0xC);
                                                                            }
                                                                        }
                                                                        At<u32>(frame, 0x103C) = v81;
                                                                        At<u32>(frame, 0x1040) = 0x0;
                                                                        At<u8>(frame, 0x1044) = 0x0;
                                                                        u64 v100 = At<u64>(frame, 0x50);
                                                                        u64 v101 = At<u64>(frame, 0x58);
                                                                        At<u32>(frame, 0x1048) = 0x0;
                                                                        At<void*>(frame, 0x10C0) = (frame + 0x104C);
                                                                        At<u64>((void*)v100, 0x0) = 0x0;
                                                                        At<u64>((void*)v100, 0x8) = 0x0;
                                                                        Fn_Init695F6C((frame + 0x1040), (frame + 0x104C), (frame + 0x103C), v101);
                                                                        u64 r16 = Fn_Init6960E8((frame + 0x60), (frame + 0x10C8), (frame + 0x1040));
                                                                        u64 v102 = At<u64>(frame, 0x10B8);
                                                                        u64 m187;
                                                                        if (v102 == 0) {
                                                                            m187 = r16;
                                                                        } else {
                                                                            u64 v103 = At<u64>(G_710182C348, 0x10);
                                                                            u64 v104 = At<u64>(G_710182C348, 0);
                                                                            u64 t44 = (u64)(v102 - v104);
                                                                            u64 t45 = (u64)(t44 >> 17);
                                                                            u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                                                                            u64 t47 = (u64)((u8*)v103) + t46;
                                                                            u64 v105 = At<u64>((void*)t47, 0x0);
                                                                            u64 v106 = At<u64>(G_710182C348, 0x20);
                                                                            u64 t48 = (u64)((v105 == 0x0ull) ? v106 : v105);
                                                                            u64 m179;
                                                                            if (t48 == 0) {
                                                                                m179 = t48;
                                                                            } else {
                                                                                u64 v107 = At<u64>((void*)t48, 0x0);
                                                                                u64 v108 = At<u64>((void*)v107, 0x30);
                                                                                u64 r17 = ((u64 (*)(u64, u64))v108)(t48, v102);
                                                                                m179 = r17;
                                                                            }
                                                                            m187 = m179;
                                                                        }
                                                                        m628 = m187;
                                                                    } else {
                                                                        u64 v109 = (u64)(s32)At<u32>((void*)m152, 0x8);
                                                                        u32 v110 = (u32)At<u8>((void*)m152, 0xC);
                                                                        u64 v111 = (u64)(s32)At<u32>((void*)m152, 0x7C);
                                                                        u32 t49 = (u32)((v110 == 0x0u) ? 0x19u : (u32)v111);
                                                                        u32 m421;
                                                                        u64 m414;
                                                                        u64 m416;
                                                                        if ((u64)((u64)v109 + 0x1) > (u64)(s32)t49) {
                                                                            u32 t50 = (u32)(t49 << 1);
                                                                            u32 t51 = (u32)((t50 > 0x1u) ? t50 : 0x0u + 1);
                                                                            u64 t52 = (u64)(s32)t51;
                                                                            u64 l14 = t52;
                                                                            for (;;) {
                                                                                u64 t53 = (u64)(l14 << 1);
                                                                                if (l14 < (u64)((u64)v109 + 0x1)) {
                                                                                    l14 = t53;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u32 m339;
                                                                            u64 m338;
                                                                            u64 m332;
                                                                            u64 m334;
                                                                            u32 m326;
                                                                            u64 m325;
                                                                            u64 m319;
                                                                            u64 m321;
                                                                            if ((v110 != 0) || (!(l14 >= 0x1Aull))) {
                                                                                m339 = v110;
                                                                                m338 = l14;
                                                                                m332 = l10;
                                                                                m334 = (u64)((u64)v109 + 0x1);
                                                                            } else {
                                                                                At<u64>(frame, 0x20) = l14;  // warm 1
                                                                                At<u8>((void*)m152, 0xC) = 0x1;  // warm 1
                                                                                u64 m232;  // warm 1
                                                                                u64 m234;  // warm 1
                                                                                if (l14 <= v111) {  // warm 1
                                                                                    m232 = l10;  // warm 1
                                                                                    m234 = (u64)((u64)v109 + 0x1);  // warm 1
                                                                                } else {
                                                                                    u64 v112 = At<u64>(frame, 0x20);  // warm 1
                                                                                    u64 t54 = (u64)(v112 << 2);  // warm 1
                                                                                    u64 m197;  // warm 1
                                                                                    u64 m192;  // warm 1
                                                                                    u64 m194;  // warm 1
                                                                                    if (t54 == 0) {  // warm 1
                                                                                        m197 = 0x0;  // warm 1
                                                                                        m192 = t54;  // warm 1
                                                                                        m194 = (u64)((u64)v109 + 0x1);  // warm 1
                                                                                    } else {
                                                                                        u64 r18 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);  // warm 1
                                                                                        m197 = r18;  // warm 1
                                                                                        m192 = r18;  // warm 1
                                                                                        m194 = 0x0;  // warm 1
                                                                                    }
                                                                                    u64 v113 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                    u64 v114 = (u64)(s32)At<u32>((void*)m152, 0x78);  // warm 1
                                                                                    u64 m202;  // warm 1
                                                                                    u64 m203;  // warm 1
                                                                                    if ((u32)v114 == 0) {  // warm 1
                                                                                        m202 = v113;  // warm 1
                                                                                        m203 = m194;  // warm 1
                                                                                    } else {
                                                                                        u64 t55 = (u64)(v114 << 2);  // warm 1
                                                                                        u32 m200;  // warm 1
                                                                                        u64 l15 = v113;  // warm 1
                                                                                        u64 l16 = t55;  // warm 1
                                                                                        u64 l17 = m197;  // warm 1
                                                                                        for (;;) {  // warm 1
                                                                                            u32 v115 = At<u32>((void*)l15, 0x0);  // warm 1
                                                                                            u64 t56 = (u64)(l16 - 0x4ull);  // warm 1
                                                                                            At<u32>((void*)l17, 0x0) = v115;  // warm 1
                                                                                            if (l16 != 0x4ull) {  // warm 1
                                                                                                u64 nl15 = (u64)((u64)l15 + 0x4);  // warm 1
                                                                                                u64 nl16 = t56;  // warm 1
                                                                                                u64 nl17 = (u64)((u64)l17 + 0x4);  // warm 1
                                                                                                l15 = nl15;  // warm 1
                                                                                                l16 = nl16;  // warm 1
                                                                                                l17 = nl17;  // warm 1
                                                                                                continue;
                                                                                            } else {
                                                                                                m200 = v115;  // warm 1
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v116 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                        m202 = v116;  // warm 1
                                                                                        m203 = (u64)m200;  // warm 1
                                                                                    }
                                                                                    u64 m221;  // warm 1
                                                                                    u64 m223;  // warm 1
                                                                                    if (m202 != 0) {  // warm 1
                                                                                        u64 v117 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                                        u64 v118 = At<u64>(G_710182C348, 0);  // warm 1
                                                                                        u64 t57 = (u64)(m202 - v118);  // warm 1
                                                                                        u64 t58 = (u64)(t57 >> 17);  // warm 1
                                                                                        u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                                        u64 t60 = (u64)((u8*)v117) + t59;  // warm 1
                                                                                        u64 v119 = At<u64>((void*)t60, 0x0);  // warm 1
                                                                                        u64 v120 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                                        u64 t61 = (u64)((v119 == 0x0ull) ? v120 : v119);  // warm 1
                                                                                        u64 m210;  // warm 1
                                                                                        u64 m212;  // warm 1
                                                                                        if (t61 == 0) {  // warm 1
                                                                                            m210 = t61;  // warm 1
                                                                                            m212 = m203;  // warm 1
                                                                                        } else {
                                                                                            u64 v121 = At<u64>((void*)t61, 0x0);  // warm 1
                                                                                            u64 v122 = At<u64>((void*)v121, 0x30);  // warm 1
                                                                                            u64 r19 = ((u64 (*)(u64, u64))v122)(t61, m202);  // warm 1
                                                                                            m210 = r19;  // warm 1
                                                                                            m212 = 0x0;  // warm 1
                                                                                        }
                                                                                        m221 = m210;  // warm 1
                                                                                        m223 = m212;  // warm 1
                                                                                    } else {
                                                                                        m221 = m192;  // warm 1
                                                                                        m223 = m203;  // warm 1
                                                                                    }
                                                                                    u64 v123 = At<u64>(frame, 0x20);  // warm 1
                                                                                    At<u64>((void*)m152, 0x80) = m197;  // warm 1
                                                                                    At<u32>((void*)m152, 0x7C) = (u32)v123;  // warm 1
                                                                                    m232 = m221;  // warm 1
                                                                                    m234 = m223;  // warm 1
                                                                                }
                                                                                u64 v124 = (u64)(s32)At<u32>((void*)m152, 0x10);  // warm 1
                                                                                u64 m306;  // warm 1
                                                                                u64 m308;  // warm 1
                                                                                if ((u32)v124 == 0) {  // warm 1
                                                                                    m306 = m232;  // warm 1
                                                                                    m308 = m234;  // warm 1
                                                                                } else {
                                                                                    u64 t62 = (u64)((u64)((u64)m152 + 0x14) + (v124 << 2));  // warm 1
                                                                                    u64 m293;  // warm 1
                                                                                    u32 m295;  // warm 1
                                                                                    u64 l18 = m232;  // warm 1
                                                                                    u64 l19 = m234;  // warm 1
                                                                                    u64 l20 = (u64)((u64)m152 + 0x14);  // warm 1
                                                                                    u64 l21 = t62;  // warm 1
                                                                                    for (;;) {  // warm 1
                                                                                        u32 v125 = At<u32>((void*)m152, 0x78);  // warm 1
                                                                                        u32 v126 = At<u32>((void*)m152, 0x7C);  // warm 1
                                                                                        u32 m287;  // warm 1
                                                                                        u64 m284;  // warm 1
                                                                                        u64 m285;  // warm 1
                                                                                        u64 m280;  // warm 1
                                                                                        if ((s32)v125 >= (s32)v126) {  // warm 1
                                                                                            u32 t63 = (u32)(v126 << 1);  // warm 1
                                                                                            u32 t64 = (u32)((v126 == 0x0u) ? 0x4u : t63);  // warm 1
                                                                                            u32 m274;  // warm 1
                                                                                            u64 m272;  // warm 1
                                                                                            u64 m273;  // warm 1
                                                                                            u64 m268;  // warm 1
                                                                                            if (v126 >= t64) {  // warm 1
                                                                                                m274 = v125;  // warm 1
                                                                                                m272 = l20;  // warm 1
                                                                                                m273 = l21;  // warm 1
                                                                                                m268 = l18;  // warm 1
                                                                                            } else {
                                                                                                u64 t65 = (u64)((u64)((s64)(u64)((u64)t64 << 32) >> 32) << 2);  // warm 1
                                                                                                At<u64>(frame, 0x8) = l21;  // warm 1
                                                                                                At<u64>(frame, 0x10) = l20;  // warm 1
                                                                                                u64 r20 = Fn__ZnamPKcPv(t65, G_71013B3A56, 0x0);  // warm 1
                                                                                                u64 v127 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                                At<u64>(frame, 0x18) = r20;  // warm 1
                                                                                                u64 v128 = (u64)(s32)At<u32>((void*)m152, 0x78);  // warm 1
                                                                                                u64 m242;  // warm 1
                                                                                                if ((u32)v128 == 0) {  // warm 1
                                                                                                    m242 = v127;  // warm 1
                                                                                                } else {
                                                                                                    u64 v129 = At<u64>(frame, 0x18);  // warm 1
                                                                                                    u64 t66 = (u64)(v128 << 2);  // warm 1
                                                                                                    u64 l22 = v127;  // warm 1
                                                                                                    u64 l23 = t66;  // warm 1
                                                                                                    u64 l24 = v129;  // warm 1
                                                                                                    for (;;) {  // warm 1
                                                                                                        u32 v130 = At<u32>((void*)l22, 0x0);  // warm 1
                                                                                                        u64 t67 = (u64)(l23 - 0x4ull);  // warm 1
                                                                                                        At<u32>((void*)l24, 0x0) = v130;  // warm 1
                                                                                                        if (l23 != 0x4ull) {  // warm 1
                                                                                                            u64 nl22 = (u64)((u64)l22 + 0x4);  // warm 1
                                                                                                            u64 nl23 = t67;  // warm 1
                                                                                                            u64 nl24 = (u64)((u64)l24 + 0x4);  // warm 1
                                                                                                            l22 = nl22;  // warm 1
                                                                                                            l23 = nl23;  // warm 1
                                                                                                            l24 = nl24;  // warm 1
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 v131 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                                    m242 = v131;  // warm 1
                                                                                                }
                                                                                                u64 m259;  // warm 1
                                                                                                if (m242 != 0) {  // warm 1
                                                                                                    u64 v132 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                                                    u64 v133 = At<u64>(G_710182C348, 0);  // warm 1
                                                                                                    u64 t68 = (u64)(m242 - v133);  // warm 1
                                                                                                    u64 t69 = (u64)(t68 >> 17);  // warm 1
                                                                                                    u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                                                    u64 t71 = (u64)((u8*)v132) + t70;  // warm 1
                                                                                                    u64 v134 = At<u64>((void*)t71, 0x0);  // warm 1
                                                                                                    u64 v135 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                                                    u64 t72 = (u64)((v134 == 0x0ull) ? v135 : v134);  // warm 1
                                                                                                    u64 m250;  // warm 1
                                                                                                    if (t72 == 0) {  // warm 1
                                                                                                        m250 = t72;  // warm 1
                                                                                                    } else {
                                                                                                        u64 v136 = At<u64>((void*)t72, 0x0);  // warm 1
                                                                                                        u64 v137 = At<u64>((void*)v136, 0x30);  // warm 1
                                                                                                        u64 r21 = ((u64 (*)(u64, u64))v137)(t72, m242);  // warm 1
                                                                                                        m250 = r21;  // warm 1
                                                                                                    }
                                                                                                    m259 = m250;  // warm 1
                                                                                                } else {
                                                                                                    m259 = r20;  // warm 1
                                                                                                }
                                                                                                u64 v138 = At<u64>(frame, 0x10);  // warm 1
                                                                                                u64 v139 = At<u64>(frame, 0x18);  // warm 1
                                                                                                At<u32>((void*)m152, 0x7C) = t64;  // warm 1
                                                                                                u64 v140 = At<u64>(frame, 0x8);  // warm 1
                                                                                                At<u64>((void*)m152, 0x80) = v139;  // warm 1
                                                                                                u32 v141 = At<u32>((void*)m152, 0x78);  // warm 1
                                                                                                m274 = v141;  // warm 1
                                                                                                m272 = v138;  // warm 1
                                                                                                m273 = v140;  // warm 1
                                                                                                m268 = m259;  // warm 1
                                                                                            }
                                                                                            m287 = m274;  // warm 1
                                                                                            m284 = m272;  // warm 1
                                                                                            m285 = m273;  // warm 1
                                                                                            m280 = m268;  // warm 1
                                                                                        } else {
                                                                                            m287 = v125;  // warm 1
                                                                                            m284 = l20;  // warm 1
                                                                                            m285 = l21;  // warm 1
                                                                                            m280 = l18;  // warm 1
                                                                                        }
                                                                                        u32 t73 = (u32)(m287 + 0x1u);  // warm 1
                                                                                        u64 v142 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                        At<u32>((void*)m152, 0x78) = t73;  // warm 1
                                                                                        u32 v143 = At<u32>((void*)m284, 0x0);  // warm 1
                                                                                        u64 t74 = (u64)&((f32*)(v142))[(u64)(s32)m287];  // warm 1
                                                                                        At<u32>((void*)t74, 0x0) = v143;  // warm 1
                                                                                        if ((u64)((u64)m284 + 0x4) != m285) {  // warm 1
                                                                                            u64 nl18 = m280;  // warm 1
                                                                                            u64 nl19 = (u64)v143;  // warm 1
                                                                                            u64 nl20 = (u64)((u64)m284 + 0x4);  // warm 1
                                                                                            u64 nl21 = m285;  // warm 1
                                                                                            l18 = nl18;  // warm 1
                                                                                            l19 = nl19;  // warm 1
                                                                                            l20 = nl20;  // warm 1
                                                                                            l21 = nl21;  // warm 1
                                                                                            continue;
                                                                                        } else {
                                                                                            m293 = m280;  // warm 1
                                                                                            m295 = v143;  // warm 1
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m306 = m293;  // warm 1
                                                                                    m308 = (u64)m295;  // warm 1
                                                                                }
                                                                                u64 v144 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                At<u64>((void*)m152, 0x88) = v144;  // warm 1
                                                                                u32 v145 = (u32)At<u8>((void*)m152, 0xC);  // warm 1
                                                                                u64 v146 = At<u64>(frame, 0x20);  // warm 1
                                                                                m326 = v145;  // warm 1
                                                                                m325 = v146;  // warm 1
                                                                                m319 = m306;  // warm 1
                                                                                m321 = m308;  // warm 1
                                                                                m339 = m326;
                                                                                m338 = m325;
                                                                                m332 = m319;
                                                                                m334 = m321;
                                                                            }
                                                                            u32 m408;
                                                                            u64 m401;
                                                                            u64 m403;
                                                                            if (m339 == 0) {
                                                                                m408 = m339;
                                                                                m401 = m332;
                                                                                m403 = m334;
                                                                            } else {
                                                                                u64 v147 = (u64)(s32)At<u32>((void*)m152, 0x7C);
                                                                                u64 m388;
                                                                                u32 m395;
                                                                                u64 m390;
                                                                                if (m338 <= v147) {
                                                                                    u64 v148 = At<u64>((void*)m152, 0x80);
                                                                                    m388 = v148;
                                                                                    m395 = m339;
                                                                                    m390 = m334;
                                                                                } else {
                                                                                    u64 t75 = (u64)(m338 << 2);
                                                                                    u64 m344;
                                                                                    u64 m346;
                                                                                    if (t75 == 0) {
                                                                                        m344 = t75;
                                                                                        m346 = m334;
                                                                                    } else {
                                                                                        u64 r22 = Fn__ZnamPKcPv(t75, G_71013B3A56, 0x0);
                                                                                        m344 = r22;
                                                                                        m346 = 0x0;
                                                                                    }
                                                                                    u64 v149 = At<u64>((void*)m152, 0x80);
                                                                                    u64 v150 = (u64)(s32)At<u32>((void*)m152, 0x78);
                                                                                    u64 m354;
                                                                                    u64 m355;
                                                                                    if ((u32)v150 == 0) {
                                                                                        m354 = v149;
                                                                                        m355 = m346;
                                                                                    } else {
                                                                                        u64 t76 = (u64)(v150 << 2);
                                                                                        u32 m352;
                                                                                        u64 l25 = v149;
                                                                                        u64 l26 = t76;
                                                                                        u64 l27 = m344;
                                                                                        for (;;) {
                                                                                            u32 v151 = At<u32>((void*)l25, 0x0);
                                                                                            u64 t77 = (u64)(l26 - 0x4ull);
                                                                                            At<u32>((void*)l27, 0x0) = v151;
                                                                                            if (l26 != 0x4ull) {
                                                                                                u64 nl25 = (u64)((u64)l25 + 0x4);
                                                                                                u64 nl26 = t77;
                                                                                                u64 nl27 = (u64)((u64)l27 + 0x4);
                                                                                                l25 = nl25;
                                                                                                l26 = nl26;
                                                                                                l27 = nl27;
                                                                                                continue;
                                                                                            } else {
                                                                                                m352 = v151;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v152 = At<u64>((void*)m152, 0x80);
                                                                                        m354 = v152;
                                                                                        m355 = (u64)m352;
                                                                                    }
                                                                                    u64 m375;
                                                                                    u64 m381;
                                                                                    u64 m377;
                                                                                    if (m354 != 0) {
                                                                                        u64 v153 = At<u64>(G_710182C348, 0x10);
                                                                                        u64 v154 = At<u64>(G_710182C348, 0);
                                                                                        u64 t78 = (u64)(m354 - v154);
                                                                                        u64 t79 = (u64)(t78 >> 17);
                                                                                        u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
                                                                                        u64 t81 = (u64)((u8*)v153) + t80;
                                                                                        u64 v155 = At<u64>((void*)t81, 0x0);
                                                                                        u64 v156 = At<u64>(G_710182C348, 0x20);
                                                                                        u64 t82 = (u64)((v155 == 0x0ull) ? v156 : v155);
                                                                                        u64 m362;
                                                                                        u64 m368;
                                                                                        u64 m364;
                                                                                        if (t82 == 0) {
                                                                                            m362 = m344;
                                                                                            m368 = m338;
                                                                                            m364 = m355;
                                                                                        } else {
                                                                                            u64 v157 = At<u64>((void*)t82, 0x0);
                                                                                            At<u64>(frame, 0x20) = m338;
                                                                                            u64 v158 = At<u64>((void*)v157, 0x30);
                                                                                            ((void (*)(u64, u64))v158)(t82, m354);
                                                                                            u64 v159 = At<u64>(frame, 0x20);
                                                                                            m362 = m344;
                                                                                            m368 = v159;
                                                                                            m364 = 0x0;
                                                                                        }
                                                                                        m375 = m362;
                                                                                        m381 = m368;
                                                                                        m377 = m364;
                                                                                    } else {
                                                                                        m375 = m344;
                                                                                        m381 = m338;
                                                                                        m377 = m355;
                                                                                    }
                                                                                    u32 v160 = (u32)At<u8>((void*)m152, 0xC);
                                                                                    At<u64>((void*)m152, 0x80) = m375;
                                                                                    At<u32>((void*)m152, 0x7C) = (u32)m381;
                                                                                    m388 = m375;
                                                                                    m395 = v160;
                                                                                    m390 = m377;
                                                                                }
                                                                                At<u64>((void*)m152, 0x88) = m388;
                                                                                m408 = m395;
                                                                                m401 = m388;
                                                                                m403 = m390;
                                                                            }
                                                                            m421 = m408;
                                                                            m414 = m401;
                                                                            m416 = m403;
                                                                        } else {
                                                                            m421 = v110;
                                                                            m414 = l10;
                                                                            m416 = (u64)((u64)v109 + 0x1);
                                                                        }
                                                                        u32 m560;
                                                                        u64 m553;
                                                                        if (m421 != 0) {
                                                                            m560 = m421;
                                                                            m553 = m414;
                                                                        } else {
                                                                            u64 v161 = (u64)(s32)At<u32>((void*)m152, 0x8);
                                                                            u32 m547;
                                                                            u64 m540;
                                                                            if ((u32)(u64)((u64)v161 + 0x1) >= 0x1Au) {
                                                                                At<u8>((void*)m152, 0xC) = 0x1;
                                                                                u32 v162 = At<u32>((void*)m152, 0x7C);
                                                                                u64 m453;
                                                                                u64 m455;
                                                                                if (v162 >= (u32)(u64)((u64)v161 + 0x1)) {
                                                                                    m453 = m414;
                                                                                    m455 = m416;
                                                                                } else {
                                                                                    u64 t83 = (u64)((u64)((u64)v161 + 0x1) << 2);
                                                                                    u64 r24 = Fn__ZnamPKcPv(t83, G_71013B3A56, 0x0);
                                                                                    u64 v163 = At<u64>((void*)m152, 0x80);
                                                                                    u64 v164 = (u64)(s32)At<u32>((void*)m152, 0x78);
                                                                                    u64 m425;
                                                                                    u64 m426;
                                                                                    if ((u32)v164 == 0) {
                                                                                        m425 = v163;
                                                                                        m426 = 0x0;
                                                                                    } else {
                                                                                        u64 t84 = (u64)(v164 << 2);
                                                                                        u32 m423;
                                                                                        u64 l28 = v163;
                                                                                        u64 l29 = t84;
                                                                                        u64 l30 = r24;
                                                                                        for (;;) {
                                                                                            u32 v165 = At<u32>((void*)l28, 0x0);
                                                                                            u64 t85 = (u64)(l29 - 0x4ull);
                                                                                            At<u32>((void*)l30, 0x0) = v165;
                                                                                            if (l29 != 0x4ull) {
                                                                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                                                                u64 nl29 = t85;
                                                                                                u64 nl30 = (u64)((u64)l30 + 0x4);
                                                                                                l28 = nl28;
                                                                                                l29 = nl29;
                                                                                                l30 = nl30;
                                                                                                continue;
                                                                                            } else {
                                                                                                m423 = v165;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v166 = At<u64>((void*)m152, 0x80);
                                                                                        m425 = v166;
                                                                                        m426 = (u64)m423;
                                                                                    }
                                                                                    u64 m446;
                                                                                    u64 m443;
                                                                                    u64 m445;
                                                                                    if (m425 != 0) {
                                                                                        u64 v167 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                                        u64 v168 = At<u64>(G_710182C348, 0);  // warm 1
                                                                                        u64 t86 = (u64)(m425 - v168);  // warm 1
                                                                                        u64 t87 = (u64)(t86 >> 17);  // warm 1
                                                                                        u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                                        u64 t89 = (u64)((u8*)v167) + t88;  // warm 1
                                                                                        u64 v169 = At<u64>((void*)t89, 0x0);  // warm 1
                                                                                        u64 v170 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                                        u64 t90 = (u64)((v169 == 0x0ull) ? v170 : v169);  // warm 1
                                                                                        u64 m436;  // warm 1
                                                                                        u64 m433;  // warm 1
                                                                                        u64 m435;  // warm 1
                                                                                        if (t90 == 0) {  // warm 1
                                                                                            m436 = r24;  // warm 1
                                                                                            m433 = t90;  // warm 1
                                                                                            m435 = m426;  // warm 1
                                                                                        } else {
                                                                                            u64 v171 = At<u64>((void*)t90, 0x0);  // warm 1
                                                                                            At<u64>(frame, 0x20) = r24;  // warm 1
                                                                                            u64 v172 = At<u64>((void*)v171, 0x30);  // warm 1
                                                                                            u64 r25 = ((u64 (*)(u64, u64))v172)(t90, m425);  // warm 1
                                                                                            u64 v173 = At<u64>(frame, 0x20);  // warm 1
                                                                                            m436 = v173;  // warm 1
                                                                                            m433 = r25;  // warm 1
                                                                                            m435 = 0x0;  // warm 1
                                                                                        }
                                                                                        m446 = m436;  // warm 1
                                                                                        m443 = m433;  // warm 1
                                                                                        m445 = m435;  // warm 1
                                                                                    } else {
                                                                                        m446 = r24;
                                                                                        m443 = r24;
                                                                                        m445 = m426;
                                                                                    }
                                                                                    At<u64>((void*)m152, 0x80) = m446;
                                                                                    At<u32>((void*)m152, 0x7C) = (u32)(u64)((u64)v161 + 0x1);
                                                                                    m453 = m443;
                                                                                    m455 = m445;
                                                                                }
                                                                                u64 v174 = (u64)(s32)At<u32>((void*)m152, 0x10);
                                                                                u64 m527;
                                                                                if ((u32)v174 == 0) {
                                                                                    m527 = m453;
                                                                                } else {
                                                                                    u64 t91 = (u64)((u64)((u64)m152 + 0x14) + (v174 << 2));
                                                                                    u64 m514;
                                                                                    u64 l31 = m453;
                                                                                    u64 l32 = m455;
                                                                                    u64 l33 = (u64)((u64)m152 + 0x14);
                                                                                    u64 l34 = t91;
                                                                                    for (;;) {
                                                                                        u32 v175 = At<u32>((void*)m152, 0x78);
                                                                                        u32 v176 = At<u32>((void*)m152, 0x7C);
                                                                                        u32 m508;
                                                                                        u64 m505;
                                                                                        u64 m506;
                                                                                        u64 m501;
                                                                                        if ((s32)v175 >= (s32)v176) {
                                                                                            u32 t92 = (u32)(v176 << 1);  // warm 1
                                                                                            u32 t93 = (u32)((v176 == 0x0u) ? 0x4u : t92);  // warm 1
                                                                                            u32 m495;  // warm 1
                                                                                            u64 m493;  // warm 1
                                                                                            u64 m494;  // warm 1
                                                                                            u64 m489;  // warm 1
                                                                                            if (v176 >= t93) {  // warm 1
                                                                                                m495 = v175;  // warm 1
                                                                                                m493 = l33;  // warm 1
                                                                                                m494 = l34;  // warm 1
                                                                                                m489 = l31;  // warm 1
                                                                                            } else {
                                                                                                u64 t94 = (u64)((u64)((s64)(u64)((u64)t93 << 32) >> 32) << 2);  // warm 1
                                                                                                At<u64>(frame, 0x10) = l34;  // warm 1
                                                                                                At<u64>(frame, 0x18) = l33;  // warm 1
                                                                                                u64 r26 = Fn__ZnamPKcPv(t94, G_71013B3A56, 0x0);  // warm 1
                                                                                                u64 v177 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                                At<u64>(frame, 0x20) = r26;  // warm 1
                                                                                                u64 v178 = (u64)(s32)At<u32>((void*)m152, 0x78);  // warm 1
                                                                                                u64 m463;  // warm 1
                                                                                                if ((u32)v178 == 0) {  // warm 1
                                                                                                    m463 = v177;  // warm 1
                                                                                                } else {
                                                                                                    u64 v179 = At<u64>(frame, 0x20);  // warm 1
                                                                                                    u64 t95 = (u64)(v178 << 2);  // warm 1
                                                                                                    u64 l35 = v177;  // warm 1
                                                                                                    u64 l36 = t95;  // warm 1
                                                                                                    u64 l37 = v179;  // warm 1
                                                                                                    for (;;) {  // warm 1
                                                                                                        u32 v180 = At<u32>((void*)l35, 0x0);  // warm 1
                                                                                                        u64 t96 = (u64)(l36 - 0x4ull);  // warm 1
                                                                                                        At<u32>((void*)l37, 0x0) = v180;  // warm 1
                                                                                                        if (l36 != 0x4ull) {  // warm 1
                                                                                                            u64 nl35 = (u64)((u64)l35 + 0x4);  // warm 1
                                                                                                            u64 nl36 = t96;  // warm 1
                                                                                                            u64 nl37 = (u64)((u64)l37 + 0x4);  // warm 1
                                                                                                            l35 = nl35;  // warm 1
                                                                                                            l36 = nl36;  // warm 1
                                                                                                            l37 = nl37;  // warm 1
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 v181 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                                    m463 = v181;  // warm 1
                                                                                                }
                                                                                                u64 m480;  // warm 1
                                                                                                if (m463 != 0) {  // warm 1
                                                                                                    u64 v182 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                                                    u64 v183 = At<u64>(G_710182C348, 0);  // warm 1
                                                                                                    u64 t97 = (u64)(m463 - v183);  // warm 1
                                                                                                    u64 t98 = (u64)(t97 >> 17);  // warm 1
                                                                                                    u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                                                    u64 t100 = (u64)((u8*)v182) + t99;  // warm 1
                                                                                                    u64 v184 = At<u64>((void*)t100, 0x0);  // warm 1
                                                                                                    u64 v185 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                                                    u64 t101 = (u64)((v184 == 0x0ull) ? v185 : v184);  // warm 1
                                                                                                    u64 m471;  // warm 1
                                                                                                    if (t101 == 0) {  // warm 1
                                                                                                        m471 = t101;  // warm 1
                                                                                                    } else {
                                                                                                        u64 v186 = At<u64>((void*)t101, 0x0);  // warm 1
                                                                                                        u64 v187 = At<u64>((void*)v186, 0x30);  // warm 1
                                                                                                        u64 r27 = ((u64 (*)(u64, u64))v187)(t101, m463);  // warm 1
                                                                                                        m471 = r27;  // warm 1
                                                                                                    }
                                                                                                    m480 = m471;  // warm 1
                                                                                                } else {
                                                                                                    m480 = r26;  // warm 1
                                                                                                }
                                                                                                u64 v188 = At<u64>(frame, 0x18);  // warm 1
                                                                                                u64 v189 = At<u64>(frame, 0x20);  // warm 1
                                                                                                At<u32>((void*)m152, 0x7C) = t93;  // warm 1
                                                                                                u64 v190 = At<u64>(frame, 0x10);  // warm 1
                                                                                                At<u64>((void*)m152, 0x80) = v189;  // warm 1
                                                                                                u32 v191 = At<u32>((void*)m152, 0x78);  // warm 1
                                                                                                m495 = v191;  // warm 1
                                                                                                m493 = v188;  // warm 1
                                                                                                m494 = v190;  // warm 1
                                                                                                m489 = m480;  // warm 1
                                                                                            }
                                                                                            m508 = m495;  // warm 1
                                                                                            m505 = m493;  // warm 1
                                                                                            m506 = m494;  // warm 1
                                                                                            m501 = m489;  // warm 1
                                                                                        } else {
                                                                                            m508 = v175;
                                                                                            m505 = l33;
                                                                                            m506 = l34;
                                                                                            m501 = l31;
                                                                                        }
                                                                                        u32 t102 = (u32)(m508 + 0x1u);
                                                                                        u64 v192 = At<u64>((void*)m152, 0x80);
                                                                                        At<u32>((void*)m152, 0x78) = t102;
                                                                                        u32 v193 = At<u32>((void*)m505, 0x0);
                                                                                        u64 t103 = (u64)&((f32*)(v192))[(u64)(s32)m508];
                                                                                        At<u32>((void*)t103, 0x0) = v193;
                                                                                        if ((u64)((u64)m505 + 0x4) != m506) {
                                                                                            u64 nl31 = m501;
                                                                                            u64 nl32 = (u64)v193;
                                                                                            u64 nl33 = (u64)((u64)m505 + 0x4);
                                                                                            u64 nl34 = m506;
                                                                                            l31 = nl31;
                                                                                            l32 = nl32;
                                                                                            l33 = nl33;
                                                                                            l34 = nl34;
                                                                                            continue;
                                                                                        } else {
                                                                                            m514 = m501;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m527 = m514;
                                                                                }
                                                                                u64 v194 = At<u64>((void*)m152, 0x80);
                                                                                At<u64>((void*)m152, 0x88) = v194;
                                                                                u32 v195 = (u32)At<u8>((void*)m152, 0xC);
                                                                                m547 = v195;
                                                                                m540 = m527;
                                                                            } else {
                                                                                m547 = m421;
                                                                                m540 = m414;
                                                                            }
                                                                            m560 = m547;
                                                                            m553 = m540;
                                                                        }
                                                                        u64 m615;
                                                                        if (m560 != 0) {
                                                                            u32 v196 = At<u32>((void*)m152, 0x78);
                                                                            u32 v197 = At<u32>((void*)m152, 0x7C);
                                                                            u32 m609;
                                                                            u64 m602;
                                                                            if ((s32)v196 >= (s32)v197) {
                                                                                u32 t104 = (u32)(v197 << 1);  // warm 1
                                                                                u32 t105 = (u32)((v197 == 0x0u) ? 0x4u : t104);  // warm 1
                                                                                u32 m596;  // warm 1
                                                                                u64 m590;  // warm 1
                                                                                if (v197 >= t105) {  // warm 1
                                                                                    m596 = v196;  // warm 1
                                                                                    m590 = m553;  // warm 1
                                                                                } else {
                                                                                    u64 t106 = (u64)((u64)((s64)(u64)((u64)t105 << 32) >> 32) << 2);  // warm 1
                                                                                    u64 r28 = Fn__ZnamPKcPv(t106, G_71013B3A56, 0x0);  // warm 1
                                                                                    u64 v198 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                    At<u64>(frame, 0x20) = r28;  // warm 1
                                                                                    u64 v199 = (u64)(s32)At<u32>((void*)m152, 0x78);  // warm 1
                                                                                    u64 m564;  // warm 1
                                                                                    if ((u32)v199 == 0) {  // warm 1
                                                                                        m564 = v198;  // warm 1
                                                                                    } else {
                                                                                        u64 v200 = At<u64>(frame, 0x20);  // warm 1
                                                                                        u64 t107 = (u64)(v199 << 2);  // warm 1
                                                                                        u64 l38 = v198;  // warm 1
                                                                                        u64 l39 = t107;  // warm 1
                                                                                        u64 l40 = v200;  // warm 1
                                                                                        for (;;) {  // warm 1
                                                                                            u32 v201 = At<u32>((void*)l38, 0x0);  // warm 1
                                                                                            u64 t108 = (u64)(l39 - 0x4ull);  // warm 1
                                                                                            At<u32>((void*)l40, 0x0) = v201;  // warm 1
                                                                                            if (l39 != 0x4ull) {  // warm 1
                                                                                                u64 nl38 = (u64)((u64)l38 + 0x4);  // warm 1
                                                                                                u64 nl39 = t108;  // warm 1
                                                                                                u64 nl40 = (u64)((u64)l40 + 0x4);  // warm 1
                                                                                                l38 = nl38;  // warm 1
                                                                                                l39 = nl39;  // warm 1
                                                                                                l40 = nl40;  // warm 1
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v202 = At<u64>((void*)m152, 0x80);  // warm 1
                                                                                        m564 = v202;  // warm 1
                                                                                    }
                                                                                    u64 m581;  // warm 1
                                                                                    if (m564 != 0) {  // warm 1
                                                                                        u64 v203 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                                        u64 v204 = At<u64>(G_710182C348, 0);  // warm 1
                                                                                        u64 t109 = (u64)(m564 - v204);  // warm 1
                                                                                        u64 t110 = (u64)(t109 >> 17);  // warm 1
                                                                                        u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                                        u64 t112 = (u64)((u8*)v203) + t111;  // warm 1
                                                                                        u64 v205 = At<u64>((void*)t112, 0x0);  // warm 1
                                                                                        u64 v206 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                                        u64 t113 = (u64)((v205 == 0x0ull) ? v206 : v205);  // warm 1
                                                                                        u64 m572;  // warm 1
                                                                                        if (t113 == 0) {  // warm 1
                                                                                            m572 = t113;  // warm 1
                                                                                        } else {
                                                                                            u64 v207 = At<u64>((void*)t113, 0x0);  // warm 1
                                                                                            u64 v208 = At<u64>((void*)v207, 0x30);  // warm 1
                                                                                            u64 r29 = ((u64 (*)(u64, u64))v208)(t113, m564);  // warm 1
                                                                                            m572 = r29;  // warm 1
                                                                                        }
                                                                                        m581 = m572;  // warm 1
                                                                                    } else {
                                                                                        m581 = r28;  // warm 1
                                                                                    }
                                                                                    u64 v209 = At<u64>(frame, 0x20);  // warm 1
                                                                                    At<u32>((void*)m152, 0x7C) = t105;  // warm 1
                                                                                    At<u64>((void*)m152, 0x80) = v209;  // warm 1
                                                                                    u32 v210 = At<u32>((void*)m152, 0x78);  // warm 1
                                                                                    m596 = v210;  // warm 1
                                                                                    m590 = m581;  // warm 1
                                                                                }
                                                                                m609 = m596;  // warm 1
                                                                                m602 = m590;  // warm 1
                                                                            } else {
                                                                                m609 = v196;
                                                                                m602 = m553;
                                                                            }
                                                                            u64 v211 = At<u64>((void*)m152, 0x80);
                                                                            u32 t114 = (u32)(m609 + 0x1u);
                                                                            At<u32>((void*)m152, 0x78) = t114;
                                                                            u64 t115 = (u64)&((f32*)(v211))[(u64)(s32)m609];
                                                                            At<u32>((void*)t115, 0x0) = v81;
                                                                            u64 v212 = At<u64>((void*)m152, 0x80);
                                                                            At<u64>((void*)m152, 0x88) = v212;
                                                                            m615 = m602;
                                                                        } else {
                                                                            u64 v213 = (u64)(s32)At<u32>((void*)m152, 0x10);
                                                                            u64 t116 = (u64)((u64)((u64)m152 + 0x10) + (v213 << 2));
                                                                            At<u32>((void*)t116, 0x4) = v81;
                                                                            u32 v214 = At<u32>((void*)m152, 0x10);
                                                                            u32 t117 = (u32)(v214 + 0x1u);
                                                                            At<u32>((void*)m152, 0x10) = t117;
                                                                            m615 = m553;
                                                                        }
                                                                        u32 v215 = At<u32>((void*)m152, 0x8);
                                                                        u32 t118 = (u32)(v215 + 0x1u);
                                                                        At<u32>((void*)m152, 0x8) = t118;
                                                                        m628 = m615;
                                                                    }
                                                                    m641 = m628;
                                                                }
                                                                tail13:;
                                                                u32 t119 = (u32)((u32)l11 + 0x1u);
                                                                if ((u32)l11 != t29) {
                                                                    u64 nl10 = m641;
                                                                    u64 nl11 = (u64)t119;
                                                                    l10 = nl10;
                                                                    l11 = nl11;
                                                                    continue;
                                                                } else {
                                                                    m655 = m641;
                                                                    m662 = v81;
                                                                    break;
                                                                }
                                                            }
                                                            u64 v216 = At<u64>(frame, 0x498);
                                                            u32 v217 = At<u32>(frame, 0x458);
                                                            m682 = v216;
                                                            m681 = (u64)v217;
                                                            m671 = m655;
                                                            m675 = 0x7FFFFFFE;
                                                            m678 = (u64)m662;
                                                        }
                                                        u64 t120 = (u64)&((u64*)(m682))[(u64)(s32)(u32)m681];
                                                        if ((u64)((u64)l6 + 0x8) != t120) {
                                                            u64 nl3 = m671;
                                                            u64 nl4 = m675;
                                                            u64 nl5 = m678;
                                                            u64 nl6 = (u64)((u64)l6 + 0x8);
                                                            u64 nl7 = m681;
                                                            u64 nl8 = m682;
                                                            l3 = nl3;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            l8 = nl8;
                                                            continue;
                                                        } else {
                                                            m687 = m671;
                                                            break;
                                                        }
                                                    }
                                                    u64 v218 = (u64)(s32)At<u32>(frame, 0x60);
                                                    u64 m893;
                                                    if ((u32)v218 == 0) {
                                                        m893 = m687;
                                                    } else {
                                                        u64 v219 = At<u64>(frame, 0x3E0);
                                                        u64 t121 = (u64)(v219 + (u64)(s64)(s32)(u32)v218 * (u64)(s64)(s32)0x90u);
                                                        u64 m881;
                                                        u64 l41 = m687;
                                                        u64 l42 = v219;
                                                        for (;;) {
                                                            u32 v220 = At<u32>((void*)l42, 0x0);
                                                            u64 m869;
                                                            if ((u32)(v220 + 0x1u) == 0) {
                                                                m869 = l41;
                                                            } else {
                                                                u64 v221 = At<u64>(frame, 0x10E8);
                                                                u64 t122 = (u64)((u64)v220 & 0x1FFFFull);
                                                                u64 t123 = (u64)(t122 << 4);
                                                                u64 t124 = (u64)((u8*)v221) + t123;
                                                                u64 v222 = At<u64>((void*)t124, 0x0);
                                                                u64 m857;
                                                                if (v222 == 0) {
                                                                    m857 = l41;
                                                                } else {
                                                                    u32 v223 = At<u32>((void*)v222, 0x18);
                                                                    u64 m845;
                                                                    if (v223 != v220) {
                                                                        m845 = l41;
                                                                    } else {
                                                                        u32 v224 = (u32)At<u8>((void*)v222, 0x1C);
                                                                        u32 t125 = (u32)(v224 & 0x6u);
                                                                        u64 m833;
                                                                        if (t125 != 0x2u) {
                                                                            m833 = l41;
                                                                        } else {
                                                                            u64 v225 = At<u64>((void*)v222, 0x20);
                                                                            u64 m822;
                                                                            if (v225 == 0) {
                                                                                m822 = l41;
                                                                            } else {
                                                                                u64 v226 = At<u64>((void*)v225, 0x20);
                                                                                void* m700;
                                                                                if (v226 != 0) {
                                                                                    m700 = (u8*)v226 + 0x18;  // warm 1
                                                                                } else {
                                                                                    m700 = G_71013CE3C0;
                                                                                }
                                                                                u64 v227 = self->mUnk20;
                                                                                void* m701;
                                                                                if (v227 != 0) {
                                                                                    m701 = (u8*)v227 + 0x18;  // warm 1
                                                                                } else {
                                                                                    m701 = G_71013CE3C0;
                                                                                }
                                                                                u32 v228 = At<u32>((void*)m700, 0x0);
                                                                                u32 v229 = At<u32>((void*)m701, 0x0);
                                                                                u64 m811;
                                                                                if (v228 == v229) {
                                                                                    m811 = l41;
                                                                                } else {
                                                                                    u32 v230 = (u32)At<u8>((void*)v225, 0x1C);
                                                                                    u32 t126 = (u32)(v230 & 0xF8u);
                                                                                    u64 m800;
                                                                                    if (t126 != 0xD8u) {
                                                                                        m800 = l41;
                                                                                    } else {
                                                                                        u32 v231 = At<u32>((void*)v225, 0x18);
                                                                                        u32 v232 = self->mUnk294;
                                                                                        u64 m789;
                                                                                        if (v232 != v231) {
                                                                                            u64 m778;
                                                                                            u64 l43 = 0x29C;
                                                                                            u64 l44 = 0xFFFFFFFFFFFFFFFF;
                                                                                            for (;;) {
                                                                                                if (l44 == 0x3Aull) {
                                                                                                    u64 v233 = At<u64>(frame, 0x40);
                                                                                                    u64 r30 = Fn_71006962B4(self, v233, v225);
                                                                                                    if ((((u32)r30 >> 0) & 1) != 0) {
                                                                                                        m778 = r30;
                                                                                                        break;
                                                                                                    } else {
                                                                                                        u64 v234 = At<u64>((void*)v225, 0xF0);
                                                                                                        u64 v235 = (u64)(s32)At<u32>((void*)v225, 0xE8);
                                                                                                        u64 m704;
                                                                                                        u64 m712;
                                                                                                        if ((u32)v235 == 0) {
                                                                                                            m704 = v234;  // warm 1
                                                                                                            goto tail14;  // warm 1
                                                                                                        }
                                                                                                        {
                                                                                                            u64 t127 = (u64)(v235 << 2);
                                                                                                            u64 l45 = v234;
                                                                                                            u64 l46 = t127;
                                                                                                            for (;;) {
                                                                                                                u32 v236 = At<u32>((void*)l45, 0x0);
                                                                                                                if (v236 == 0x556AF09Au) {
                                                                                                                    m704 = l45;
                                                                                                                    goto tail14;
                                                                                                                } else {
                                                                                                                    u64 t128 = (u64)(l46 - 0x4ull);
                                                                                                                    if (l46 != 0x4ull) {
                                                                                                                        u64 nl45 = (u64)((u64)l45 + 0x4);
                                                                                                                        u64 nl46 = t128;
                                                                                                                        l45 = nl45;
                                                                                                                        l46 = nl46;
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            m712 = (u64)(u64)G_71013CE3C0;
                                                                                                            goto tail15;
                                                                                                        }
                                                                                                        tail14:;
                                                                                                        {
                                                                                                            u64 t129 = (u64)&((f32*)(v234))[v235];
                                                                                                            u64 m707;
                                                                                                            if (m704 == t129) {
                                                                                                                m707 = (u64)(u64)G_71013CE3C0;
                                                                                                            } else {
                                                                                                                u64 v237 = At<u64>((void*)v225, 0xB0);
                                                                                                                u64 t130 = (u64)(m704 - v234);
                                                                                                                u64 t131 = (u64)(v237 + t130);
                                                                                                                m707 = t131;
                                                                                                            }
                                                                                                            m712 = m707;
                                                                                                        }
                                                                                                        tail15:;
                                                                                                        u32 v238 = At<u32>((void*)m712, 0x0);
                                                                                                        if ((u32)(v238 + 0x1u) != 0) {
                                                                                                            m778 = r30;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            u32 v239 = At<u32>((void*)l42, 0x8);
                                                                                                            u64 m714;
                                                                                                            if (v239 == 0) {
                                                                                                                m714 = (u64)(u64)G_71013CE3C4;
                                                                                                            } else {
                                                                                                                u64 v240 = At<u64>((void*)l42, 0x88);
                                                                                                                m714 = v240;
                                                                                                            }
                                                                                                            u32 v241 = At<u32>((void*)m714, 0x0);
                                                                                                            u64 v242 = At<u64>(frame, 0x40);
                                                                                                            u64 v243 = At<u64>(frame, 0x48);
                                                                                                            At<u32>(frame, 0x1040) = v241;
                                                                                                            u64 r31 = Fn_Init6971E8(self, v242, v225, v243, G_71013CE3C0, (frame + 0x1040), (u8*)l42 + 0x8);
                                                                                                            u64 v244 = At<u64>((void*)v225, 0xF0);
                                                                                                            u64 v245 = (u64)(s32)At<u32>((void*)v225, 0xE8);
                                                                                                            u64 m717;
                                                                                                            u64 m725;
                                                                                                            if ((u32)v245 == 0) {
                                                                                                                m717 = v244;  // warm 1
                                                                                                                goto tail16;  // warm 1
                                                                                                            }
                                                                                                            {
                                                                                                                u64 t132 = (u64)(v245 << 2);
                                                                                                                u64 l47 = v244;
                                                                                                                u64 l48 = t132;
                                                                                                                for (;;) {
                                                                                                                    u32 v246 = At<u32>((void*)l47, 0x0);
                                                                                                                    if (v246 == 0x7240E1B9u) {
                                                                                                                        m717 = l47;
                                                                                                                        goto tail16;
                                                                                                                    } else {
                                                                                                                        u64 t133 = (u64)(l48 - 0x4ull);
                                                                                                                        if (l48 != 0x4ull) {
                                                                                                                            u64 nl47 = (u64)((u64)l47 + 0x4);
                                                                                                                            u64 nl48 = t133;
                                                                                                                            l47 = nl47;
                                                                                                                            l48 = nl48;
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                m725 = (u64)(u64)G_71013CE3C0;
                                                                                                                goto tail17;
                                                                                                            }
                                                                                                            tail16:;
                                                                                                            {
                                                                                                                u64 t134 = (u64)&((f32*)(v244))[v245];
                                                                                                                u64 m720;
                                                                                                                if (m717 == t134) {
                                                                                                                    m720 = (u64)(u64)G_71013CE3C0;
                                                                                                                } else {
                                                                                                                    u64 v247 = At<u64>((void*)v225, 0xB0);
                                                                                                                    u64 t135 = (u64)(m717 - v244);
                                                                                                                    u64 t136 = (u64)(v247 + t135);
                                                                                                                    m720 = t136;
                                                                                                                }
                                                                                                                m725 = m720;
                                                                                                            }
                                                                                                            tail17:;
                                                                                                            u32 v248 = At<u32>((void*)m725, 0x0);
                                                                                                            u64 m731;
                                                                                                            if ((u32)(v248 + 0x1u) != 0) {
                                                                                                                u64 v249 = At<u64>(frame, 0x10E8);
                                                                                                                u64 t137 = (u64)((u64)v248 & 0x1FFFFull);
                                                                                                                u64 t138 = (u64)(t137 << 4);
                                                                                                                u64 t139 = (u64)((u8*)v249) + t138;
                                                                                                                u64 v250 = At<u64>((void*)t139, 0x0);
                                                                                                                if (v250 == 0) {
                                                                                                                    m731 = r31;
                                                                                                                    goto tail18;
                                                                                                                } else {
                                                                                                                    u32 v251 = At<u32>((void*)v250, 0x18);
                                                                                                                    if (v251 != v248) {
                                                                                                                        m731 = r31;
                                                                                                                        goto tail18;
                                                                                                                    } else {
                                                                                                                        u32 v252 = (u32)At<u8>((void*)v250, 0x1C);
                                                                                                                        u32 t140 = (u32)(v252 & 0x6u);
                                                                                                                        if (t140 != 0x2u) {
                                                                                                                            m731 = r31;
                                                                                                                            goto tail18;
                                                                                                                        } else {
                                                                                                                            u64 v253 = At<u64>((void*)v250, 0x0);
                                                                                                                            At<u64>(frame, 0x58) = v250;
                                                                                                                            u64 v254 = At<u64>((void*)v253, 0x10);
                                                                                                                            u32 r32 = ((u32 (*)(u64))v254)(v250);
                                                                                                                            u64 v255 = At<u64>(frame, 0x58);
                                                                                                                            if (r32 != 0x7240E1B9u) {
                                                                                                                                m731 = v255;
                                                                                                                                goto tail18;
                                                                                                                            } else {
                                                                                                                                u64 v256 = At<u64>((void*)v255, 0x0);
                                                                                                                                u64 v257 = At<u64>((void*)v256, 0x10);
                                                                                                                                u64 r33 = ((u64 (*)(u64))v257)(v255);
                                                                                                                                if ((u32)r33 == 0x7240E1B9u) {
                                                                                                                                    m778 = r33;
                                                                                                                                    break;
                                                                                                                                } else {
                                                                                                                                    m731 = r33;
                                                                                                                                    goto tail18;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            } else {
                                                                                                                m731 = r31;
                                                                                                                goto tail18;
                                                                                                            }
                                                                                                            tail18:;
                                                                                                            {
                                                                                                                u64 v258 = (u64)(s32)self->mUnk474;
                                                                                                                u64 t141 = (u64)(((unsigned __int128)(u64)(u64)((u64)v258 + 0x1) * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
                                                                                                                u64 t142 = (u64)(t141 >> 5);
                                                                                                                u64 t143 = (u64)((u64)((u64)v258 + 0x1) - t142 * 0x3Cull);
                                                                                                                self->mUnk474 = (u32)t143;
                                                                                                                u64 t144 = (u64)((u64)((u64)self + 0x294) + (t143 << 3));
                                                                                                                u32 v259 = At<u32>((void*)v225, 0x18);
                                                                                                                At<u32>((void*)t144, 0x0) = v259;
                                                                                                                At<u32>((void*)t144, 0x4) = 0x3ECCCCCD;
                                                                                                                m778 = m731;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 t145 = (u64)(self) + l43;
                                                                                                    u32 v260 = At<u32>((void*)t145, 0x0);
                                                                                                    if (v260 != v231) {
                                                                                                        u64 nl43 = (u64)((u64)l43 + 0x8);
                                                                                                        u64 nl44 = (u64)((u64)l44 + 0x1);
                                                                                                        l43 = nl43;
                                                                                                        l44 = nl44;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        if ((u64)((u64)l44 + 0x1) < 0x3Bull) {
                                                                                                            m778 = l41;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            u64 v261 = At<u64>(frame, 0x40);
                                                                                                            u64 r34 = Fn_71006962B4(self, v261, v225);
                                                                                                            if ((((u32)r34 >> 0) & 1) != 0) {
                                                                                                                m778 = r34;
                                                                                                                break;
                                                                                                            } else {
                                                                                                                u64 v262 = At<u64>((void*)v225, 0xF0);
                                                                                                                u64 v263 = (u64)(s32)At<u32>((void*)v225, 0xE8);
                                                                                                                u64 m740;
                                                                                                                u64 m748;
                                                                                                                if ((u32)v263 == 0) {
                                                                                                                    m740 = v262;  // warm 1
                                                                                                                    goto tail24;  // warm 1
                                                                                                                }
                                                                                                                {
                                                                                                                    u64 t146 = (u64)(v263 << 2);
                                                                                                                    u64 l49 = v262;
                                                                                                                    u64 l50 = t146;
                                                                                                                    for (;;) {
                                                                                                                        u32 v264 = At<u32>((void*)l49, 0x0);
                                                                                                                        if (v264 == 0x556AF09Au) {
                                                                                                                            m740 = l49;
                                                                                                                            goto tail24;
                                                                                                                        } else {
                                                                                                                            u64 t147 = (u64)(l50 - 0x4ull);
                                                                                                                            if (l50 != 0x4ull) {
                                                                                                                                u64 nl49 = (u64)((u64)l49 + 0x4);
                                                                                                                                u64 nl50 = t147;
                                                                                                                                l49 = nl49;
                                                                                                                                l50 = nl50;
                                                                                                                                continue;
                                                                                                                            } else {
                                                                                                                                break;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    m748 = (u64)(u64)G_71013CE3C0;
                                                                                                                    goto tail25;
                                                                                                                }
                                                                                                                tail24:;
                                                                                                                {
                                                                                                                    u64 t148 = (u64)&((f32*)(v262))[v263];
                                                                                                                    u64 m743;
                                                                                                                    if (m740 == t148) {
                                                                                                                        m743 = (u64)(u64)G_71013CE3C0;
                                                                                                                    } else {
                                                                                                                        u64 v265 = At<u64>((void*)v225, 0xB0);
                                                                                                                        u64 t149 = (u64)(m740 - v262);
                                                                                                                        u64 t150 = (u64)(v265 + t149);
                                                                                                                        m743 = t150;
                                                                                                                    }
                                                                                                                    m748 = m743;
                                                                                                                }
                                                                                                                tail25:;
                                                                                                                u32 v266 = At<u32>((void*)m748, 0x0);
                                                                                                                if ((u32)(v266 + 0x1u) != 0) {
                                                                                                                    m778 = r34;
                                                                                                                    break;
                                                                                                                } else {
                                                                                                                    u32 v267 = At<u32>((void*)l42, 0x8);
                                                                                                                    u64 m750;
                                                                                                                    if (v267 == 0) {
                                                                                                                        m750 = (u64)(u64)G_71013CE3C4;
                                                                                                                    } else {
                                                                                                                        u64 v268 = At<u64>((void*)l42, 0x88);
                                                                                                                        m750 = v268;
                                                                                                                    }
                                                                                                                    u32 v269 = At<u32>((void*)m750, 0x0);
                                                                                                                    u64 v270 = At<u64>(frame, 0x40);
                                                                                                                    u64 v271 = At<u64>(frame, 0x48);
                                                                                                                    At<u32>(frame, 0x1040) = v269;
                                                                                                                    u64 r35 = Fn_Init6971E8(self, v270, v225, v271, G_71013CE3C0, (frame + 0x1040), (u8*)l42 + 0x8);
                                                                                                                    u64 v272 = At<u64>((void*)v225, 0xF0);
                                                                                                                    u64 v273 = (u64)(s32)At<u32>((void*)v225, 0xE8);
                                                                                                                    u64 m753;
                                                                                                                    u64 m761;
                                                                                                                    if ((u32)v273 == 0) {
                                                                                                                        m753 = v272;  // warm 1
                                                                                                                        goto tail26;  // warm 1
                                                                                                                    }
                                                                                                                    {
                                                                                                                        u64 t151 = (u64)(v273 << 2);
                                                                                                                        u64 l51 = v272;
                                                                                                                        u64 l52 = t151;
                                                                                                                        for (;;) {
                                                                                                                            u32 v274 = At<u32>((void*)l51, 0x0);
                                                                                                                            if (v274 == 0x7240E1B9u) {
                                                                                                                                m753 = l51;
                                                                                                                                goto tail26;
                                                                                                                            } else {
                                                                                                                                u64 t152 = (u64)(l52 - 0x4ull);
                                                                                                                                if (l52 != 0x4ull) {
                                                                                                                                    u64 nl51 = (u64)((u64)l51 + 0x4);
                                                                                                                                    u64 nl52 = t152;
                                                                                                                                    l51 = nl51;
                                                                                                                                    l52 = nl52;
                                                                                                                                    continue;
                                                                                                                                } else {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        m761 = (u64)(u64)G_71013CE3C0;
                                                                                                                        goto tail27;
                                                                                                                    }
                                                                                                                    tail26:;
                                                                                                                    {
                                                                                                                        u64 t153 = (u64)&((f32*)(v272))[v273];
                                                                                                                        u64 m756;
                                                                                                                        if (m753 == t153) {
                                                                                                                            m756 = (u64)(u64)G_71013CE3C0;
                                                                                                                        } else {
                                                                                                                            u64 v275 = At<u64>((void*)v225, 0xB0);
                                                                                                                            u64 t154 = (u64)(m753 - v272);
                                                                                                                            u64 t155 = (u64)(v275 + t154);
                                                                                                                            m756 = t155;
                                                                                                                        }
                                                                                                                        m761 = m756;
                                                                                                                    }
                                                                                                                    tail27:;
                                                                                                                    u32 v276 = At<u32>((void*)m761, 0x0);
                                                                                                                    u64 m767;
                                                                                                                    if ((u32)(v276 + 0x1u) != 0) {
                                                                                                                        u64 v277 = At<u64>(frame, 0x10E8);
                                                                                                                        u64 t156 = (u64)((u64)v276 & 0x1FFFFull);
                                                                                                                        u64 t157 = (u64)(t156 << 4);
                                                                                                                        u64 t158 = (u64)((u8*)v277) + t157;
                                                                                                                        u64 v278 = At<u64>((void*)t158, 0x0);
                                                                                                                        if (v278 == 0) {
                                                                                                                            m767 = r35;
                                                                                                                            goto tail28;
                                                                                                                        } else {
                                                                                                                            u32 v279 = At<u32>((void*)v278, 0x18);
                                                                                                                            if (v279 != v276) {
                                                                                                                                m767 = r35;
                                                                                                                                goto tail28;
                                                                                                                            } else {
                                                                                                                                u32 v280 = (u32)At<u8>((void*)v278, 0x1C);
                                                                                                                                u32 t159 = (u32)(v280 & 0x6u);
                                                                                                                                if (t159 != 0x2u) {
                                                                                                                                    m767 = r35;
                                                                                                                                    goto tail28;
                                                                                                                                } else {
                                                                                                                                    u64 v281 = At<u64>((void*)v278, 0x0);
                                                                                                                                    At<u64>(frame, 0x58) = v278;
                                                                                                                                    u64 v282 = At<u64>((void*)v281, 0x10);
                                                                                                                                    u32 r36 = ((u32 (*)(u64))v282)(v278);
                                                                                                                                    u64 v283 = At<u64>(frame, 0x58);
                                                                                                                                    if (r36 != 0x7240E1B9u) {
                                                                                                                                        m767 = v283;
                                                                                                                                        goto tail28;
                                                                                                                                    } else {
                                                                                                                                        u64 v284 = At<u64>((void*)v283, 0x0);
                                                                                                                                        u64 v285 = At<u64>((void*)v284, 0x10);
                                                                                                                                        u64 r37 = ((u64 (*)(u64))v285)(v283);
                                                                                                                                        if ((u32)r37 == 0x7240E1B9u) {
                                                                                                                                            m778 = r37;
                                                                                                                                            break;
                                                                                                                                        } else {
                                                                                                                                            m767 = r37;
                                                                                                                                            goto tail28;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        m767 = r35;
                                                                                                                        goto tail28;
                                                                                                                    }
                                                                                                                    tail28:;
                                                                                                                    {
                                                                                                                        u64 v286 = (u64)(s32)self->mUnk474;
                                                                                                                        u64 t160 = (u64)(((unsigned __int128)(u64)(u64)((u64)v286 + 0x1) * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
                                                                                                                        u64 t161 = (u64)(t160 >> 5);
                                                                                                                        u64 t162 = (u64)((u64)((u64)v286 + 0x1) - t161 * 0x3Cull);
                                                                                                                        self->mUnk474 = (u32)t162;
                                                                                                                        u64 t163 = (u64)((u64)((u64)self + 0x294) + (t162 << 3));
                                                                                                                        u32 v287 = At<u32>((void*)v225, 0x18);
                                                                                                                        At<u32>((void*)t163, 0x0) = v287;
                                                                                                                        At<u32>((void*)t163, 0x4) = 0x3ECCCCCD;
                                                                                                                        m778 = m767;
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            m789 = m778;
                                                                                        } else {
                                                                                            m789 = l41;
                                                                                        }
                                                                                        m800 = m789;
                                                                                    }
                                                                                    m811 = m800;
                                                                                }
                                                                                m822 = m811;
                                                                            }
                                                                            m833 = m822;
                                                                        }
                                                                        m845 = m833;
                                                                    }
                                                                    m857 = m845;
                                                                }
                                                                m869 = m857;
                                                            }
                                                            if ((u64)((u64)l42 + 0x90) != t121) {
                                                                u64 nl41 = m869;
                                                                u64 nl42 = (u64)((u64)l42 + 0x90);
                                                                l41 = nl41;
                                                                l42 = nl42;
                                                                continue;
                                                            } else {
                                                                m881 = m869;
                                                                break;
                                                            }
                                                        }
                                                        m893 = m881;
                                                    }
                                                    m913 = m893;
                                                }
                                                u64 v288 = At<u64>(frame, 0x3D8);
                                                u64 v289 = (u64)(s32)At<u32>(frame, 0x3D0);
                                                u64 m959;
                                                u64 m958;
                                                if ((u32)v289 != 0) {
                                                    u64 t164 = (u64)&((u64*)(v289))[v289];
                                                    u64 t165 = (u64)(t164 << 4);
                                                    u64 m950;
                                                    v4f l53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                                                    u64 l54 = m913;
                                                    u64 l55 = (u64)((u64)v288 + 0x80);
                                                    u64 l56 = t165;
                                                    for (;;) {
                                                        u64 v290 = At<u64>((void*)l55, 0x0);
                                                        u64 m942;
                                                        if (v290 != 0) {
                                                            u64 v291 = At<u64>(G_710182C348, 0);
                                                            u64 t166 = (u64)(v290 - v291);
                                                            u64 v292 = At<u64>(G_710182C348, 0x10);
                                                            u64 t167 = (u64)(t166 >> 17);
                                                            u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
                                                            u64 t169 = (u64)((u8*)v292) + t168;
                                                            u64 v293 = At<u64>((void*)t169, 0x0);
                                                            u64 v294 = At<u64>(G_710182C348, 0x20);
                                                            u64 t170 = (u64)((v293 == 0x0ull) ? v294 : v293);
                                                            u64 m934;
                                                            if (t170 == 0) {
                                                                m934 = t170;
                                                            } else {
                                                                u64 v295 = At<u64>((void*)t170, 0x0);
                                                                u64 v296 = At<u64>((void*)v295, 0x30);
                                                                u64 r38 = ((u64 (*)(u64, u64))v296)(t170, v290);
                                                                m934 = r38;
                                                            }
                                                            m942 = m934;
                                                        } else {
                                                            m942 = l54;
                                                        }
                                                        u64 t171 = (u64)(l56 - 0x90ull);
                                                        if (l56 == 0x90ull) {
                                                            m950 = m942;
                                                            break;
                                                        } else {
                                                            u64 nl54 = m942;
                                                            u64 nl55 = (u64)((u64)l55 + 0x90);
                                                            u64 nl56 = t171;
                                                            l54 = nl54;
                                                            l55 = nl55;
                                                            l56 = nl56;
                                                            continue;
                                                        }
                                                    }
                                                    u64 v297 = At<u64>(frame, 0x3D8);
                                                    m959 = v297;
                                                    m958 = m950;
                                                } else {
                                                    m959 = v288;
                                                    m958 = m913;
                                                }
                                                u64 m986;
                                                if (m959 != 0) {
                                                    u64 v298 = At<u64>(G_710182C348, 0x10);
                                                    u64 v299 = At<u64>(G_710182C348, 0);
                                                    u64 t172 = (u64)(m959 - v299);
                                                    u64 t173 = (u64)(t172 >> 17);
                                                    u64 t174 = (u64)(t173 & 0x7FFFFFFFFFF8ull);
                                                    u64 t175 = (u64)((u8*)v298) + t174;
                                                    u64 v300 = At<u64>((void*)t175, 0x0);
                                                    u64 v301 = At<u64>(G_710182C348, 0x20);
                                                    u64 t176 = (u64)((v300 == 0x0ull) ? v301 : v300);
                                                    u64 m974;
                                                    if (t176 == 0) {
                                                        m974 = t176;
                                                    } else {
                                                        u64 v302 = At<u64>((void*)t176, 0x0);
                                                        u64 v303 = At<u64>((void*)v302, 0x30);
                                                        u64 r39 = ((u64 (*)(u64, u64))v303)(t176, m959);
                                                        m974 = r39;
                                                    }
                                                    m986 = m974;
                                                } else {
                                                    m986 = m958;
                                                }
                                                u32 v304 = At<u32>(frame, 0x68);
                                                u64 v305 = At<u64>(frame, 0x38);
                                                u64 v306 = At<u64>(frame, 0x40);
                                                if (!((s32)v304 < (s32)0x1u)) {
                                                    u64 l57 = m986;
                                                    u64 l58 = 0x0;
                                                    u64 l59 = (u64)(u64)(frame + 0xF0);
                                                    u64 l60 = (u64)v304;
                                                    for (;;) {
                                                        u64 v307 = At<u64>((void*)l59, 0x0);
                                                        u64 m1010;
                                                        u64 m1007;
                                                        if (v307 != 0) {
                                                            u64 v308 = At<u64>(G_710182C348, 0);
                                                            u64 t177 = (u64)(v307 - v308);
                                                            u64 v309 = At<u64>(G_710182C348, 0x10);
                                                            u64 t178 = (u64)(t177 >> 17);
                                                            u64 t179 = (u64)(t178 & 0x7FFFFFFFFFF8ull);
                                                            u64 t180 = (u64)((u8*)v309) + t179;
                                                            u64 v310 = At<u64>((void*)t180, 0x0);
                                                            u64 v311 = At<u64>(G_710182C348, 0x20);
                                                            u64 t181 = (u64)((v310 == 0x0ull) ? v311 : v310);
                                                            u64 m1001;
                                                            u64 m998;
                                                            if (t181 == 0) {
                                                                m1001 = l60;
                                                                m998 = t181;
                                                            } else {
                                                                u64 v312 = At<u64>((void*)t181, 0x0);
                                                                u64 v313 = At<u64>((void*)v312, 0x30);
                                                                u64 r40 = ((u64 (*)(u64, u64))v313)(t181, v307);
                                                                u32 v314 = At<u32>(frame, 0x68);
                                                                m1001 = (u64)v314;
                                                                m998 = r40;
                                                            }
                                                            m1010 = m1001;
                                                            m1007 = m998;
                                                        } else {
                                                            m1010 = l60;
                                                            m1007 = l57;
                                                        }
                                                        if ((s64)(u64)((u64)l58 + 0x1) < (s64)(u64)(s32)(u32)m1010) {
                                                            u64 nl57 = m1007;
                                                            u64 nl58 = (u64)((u64)l58 + 0x1);
                                                            u64 nl59 = (u64)((u64)l59 + 0x90);
                                                            u64 nl60 = m1010;
                                                            l57 = nl57;
                                                            l58 = nl58;
                                                            l59 = nl59;
                                                            l60 = nl60;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v315 = At<u64>(frame, 0x30);
                                                m1048 = v315;
                                                m1054 = v306;
                                                m1055 = v305;
                                            }
                                            u64 v316 = At<u64>(frame, 0x1020);
                                            if (v316 != 0) {
                                                u64 v317 = At<u64>(G_710182C348, 0x10);
                                                u64 v318 = At<u64>(G_710182C348, 0);
                                                u64 t182 = (u64)(v316 - v318);
                                                u64 t183 = (u64)(t182 >> 17);
                                                u64 t184 = (u64)(t183 & 0x7FFFFFFFFFF8ull);
                                                u64 t185 = (u64)((u8*)v317) + t184;
                                                u64 v319 = At<u64>((void*)t185, 0x0);
                                                u64 v320 = At<u64>(G_710182C348, 0x20);
                                                u64 t186 = (u64)((v319 == 0x0ull) ? v320 : v319);
                                                if (!(t186 == 0)) {
                                                    u64 v321 = At<u64>((void*)t186, 0x0);
                                                    u64 v322 = At<u64>((void*)v321, 0x30);
                                                    ((void (*)(u64, u64))v322)(t186, v316);
                                                }
                                            }
                                            u64 v323 = At<u64>(frame, 0xDB8);
                                            if (v323 != 0) {
                                                u64 v324 = At<u64>(G_710182C348, 0x10);
                                                u64 v325 = At<u64>(G_710182C348, 0);
                                                u64 t187 = (u64)(v323 - v325);
                                                u64 t188 = (u64)(t187 >> 17);
                                                u64 t189 = (u64)(t188 & 0x7FFFFFFFFFF8ull);
                                                u64 t190 = (u64)((u8*)v324) + t189;
                                                u64 v326 = At<u64>((void*)t190, 0x0);
                                                u64 v327 = At<u64>(G_710182C348, 0x20);
                                                u64 t191 = (u64)((v326 == 0x0ull) ? v327 : v326);
                                                if (!(t191 == 0)) {
                                                    u64 v328 = At<u64>((void*)t191, 0x0);
                                                    u64 v329 = At<u64>((void*)v328, 0x30);
                                                    ((void (*)(u64, u64))v329)(t191, v323);
                                                }
                                            }
                                            u64 v330 = At<u64>(frame, 0x490);
                                            if (v330 != 0) {
                                                u64 v331 = At<u64>(G_710182C348, 0x10);
                                                u64 v332 = At<u64>(G_710182C348, 0);
                                                u64 t192 = (u64)(v330 - v332);
                                                u64 t193 = (u64)(t192 >> 17);
                                                u64 t194 = (u64)(t193 & 0x7FFFFFFFFFF8ull);
                                                u64 t195 = (u64)((u8*)v331) + t194;
                                                u64 v333 = At<u64>((void*)t195, 0x0);
                                                u64 v334 = At<u64>(G_710182C348, 0x20);
                                                u64 t196 = (u64)((v333 == 0x0ull) ? v334 : v333);
                                                if (!(t196 == 0)) {
                                                    u64 v335 = At<u64>((void*)t196, 0x0);
                                                    u64 v336 = At<u64>((void*)v335, 0x30);
                                                    ((void (*)(u64, u64))v336)(t196, v330);
                                                }
                                            }
                                            m1141 = m1048;
                                            m1147 = m1054;
                                            m1148 = m1055;
                                        }
                                        m1162 = m1141;
                                        m1168 = m1147;
                                        m1169 = m1148;
                                    }
                                    u64 v337 = self->mUnk20;
                                    u64 v338 = At<u64>((void*)m1162, 0x60);
                                    At<u32>(frame, 0x458) = 0x0;
                                    At<void*>(frame, 0x420) = G_710130F518;
                                    At<u64>(frame, 0x428) = 0x0;
                                    u64 v339 = At<u64>((void*)v337, 0x38);
                                    f32 v340 = At<f32>((void*)v339, 0x44);
                                    f32 v341 = At<f32>((void*)v339, 0x3C);
                                    f32 v342 = At<f32>((void*)v339, 0x40);
                                    At<void*>(frame, 0x418) = (frame + 0x418);
                                    At<void*>(frame, 0x430) = G_710130F3C0;
                                    f32 t197 = v342 + -6.0f;
                                    f32 t198 = v341 + -6.0f;
                                    f32 t199 = v340 + -6.0f;
                                    At<f32>(frame, 0x3EC) = t197;
                                    At<f32>(frame, 0x3E8) = t198;
                                    At<f32>(frame, 0x3F0) = t199;
                                    f32 t200 = v341 + 6.0f;
                                    f32 t201 = v342 + 6.0f;
                                    At<f32>(frame, 0x3F4) = t200;
                                    f32 t202 = v340 + 6.0f;
                                    At<f32>(frame, 0x3F8) = t201;
                                    At<f32>(frame, 0x3FC) = t202;
                                    Pair2 p44 = Fn_SweepBroadphase_QueryChain(v338, m1168, 0x0, (frame + 0x3E8));
                                    u64 r44 = p44.x;
                                    u64 y44 = p44.y;
                                    u32 m1245;
                                    u64 m1238;
                                    u64 m1242;
                                    u64 m1236;
                                    u64 m1239;
                                    if ((u32)r44 == 0x1FFFFu) {
                                        m1245 = 0x1;
                                        m1238 = 0x0;
                                        m1242 = v338;
                                        m1236 = y44;
                                        m1239 = JUNK_X(2);
                                    } else {
                                        u64 m1224;
                                        u64 m1222;
                                        u64 m1225;
                                        u64 l61 = 0x0;
                                        u64 l62 = (u64)(u32)r44;
                                        for (;;) {
                                            u64 t203 = (u64)((u64)((u64)v338 + 0x4) + (u64)(u64)(u32)(u32)l62 * (u64)(u64)(u32)0x38u);
                                            u32 v343 = At<u32>((void*)t203, 0x0);
                                            u64 m1214;
                                            u64 m1212;
                                            u64 m1215;
                                            if ((u32)(v343 + 0x1u) == 0) {
                                                m1214 = l61;
                                                m1212 = JUNK_X(1);
                                                m1215 = JUNK_X(2);
                                            } else {
                                                u64 v344 = At<u64>(frame, 0x10E8);
                                                u64 t204 = (u64)((u64)v343 & 0x1FFFFull);
                                                u64 t205 = (u64)(t204 << 4);
                                                u64 t206 = (u64)((u8*)v344) + t205;
                                                u64 v345 = At<u64>((void*)t206, 0x0);
                                                u64 m1204;
                                                u64 m1202;
                                                u64 m1205;
                                                if (v345 == 0) {
                                                    m1204 = l61;
                                                    m1202 = JUNK_X(1);
                                                    m1205 = v345;
                                                } else {
                                                    u32 v346 = At<u32>((void*)v345, 0x18);
                                                    u64 m1194;
                                                    u64 m1192;
                                                    u64 m1195;
                                                    if (v346 != v343) {
                                                        m1194 = l61;
                                                        m1192 = JUNK_X(1);
                                                        m1195 = v345;
                                                    } else {
                                                        u32 v347 = (u32)At<u8>((void*)v345, 0x1C);
                                                        u32 t207 = (u32)(v347 & 0x6u);
                                                        u64 m1184;
                                                        u64 m1182;
                                                        u64 m1185;
                                                        if (t207 != 0x2u) {
                                                            m1184 = l61;
                                                            m1182 = JUNK_X(1);
                                                            m1185 = v345;
                                                        } else {
                                                            u64 v348 = At<u64>(frame, 0x418);
                                                            u64 v349 = At<u64>(frame, 0x428);
                                                            u64 t208 = (u64)(v348 + (u64)((s64)v349 >> 1));
                                                            u64 v350 = At<u64>(frame, 0x420);
                                                            u64 m1172;
                                                            if ((((u32)v349 >> 0) & 1) == 0) {
                                                                m1172 = v350;
                                                            } else {
                                                                u64 v351 = At<u64>((void*)t208, 0x0);
                                                                u64 t209 = (u64)((u8*)v351) + v350;
                                                                u64 v352 = At<u64>((void*)t209, 0x0);
                                                                m1172 = v352;
                                                            }
                                                            Pair2 p45 = ((Pair2 (*)(u64, u64, u64, void*, u64))m1172)(t208, m1168, v345, (frame + 0x3E8), 0x0);
                                                            u64 r45 = p45.x;
                                                            u64 y45 = p45.y;
                                                            if ((((u32)r45 >> 0) & 1) != 0) {
                                                                u64 v353 = (u64)(s32)At<u32>(frame, 0x458);
                                                                if (!((s32)(u32)v353 > (s32)0x7Fu)) {
                                                                    u32 v354 = At<u32>((void*)t203, 0x0);
                                                                    u64 t210 = (u64)&((f32*)((frame + 0x45C)))[v353];
                                                                    At<u32>((void*)t210, 0x0) = v354;
                                                                    u32 v355 = At<u32>(frame, 0x458);
                                                                    u32 t211 = (u32)(v355 + 0x1u);
                                                                    At<u32>(frame, 0x458) = t211;
                                                                }
                                                            }
                                                            m1184 = 0x0;
                                                            m1182 = y45;
                                                            m1185 = JUNK_X(2);
                                                        }
                                                        m1194 = m1184;
                                                        m1192 = m1182;
                                                        m1195 = m1185;
                                                    }
                                                    m1204 = m1194;
                                                    m1202 = m1192;
                                                    m1205 = m1195;
                                                }
                                                m1214 = m1204;
                                                m1212 = m1202;
                                                m1215 = m1205;
                                            }
                                            u64 t212 = (u64)((u64)((u64)v338 + 0x4) + (u64)(u64)(u32)(u32)l62 * (u64)(u64)(u32)0x38u);
                                            u32 v356 = At<u32>((void*)t212, 0x34);
                                            At<u32>((void*)t212, 0x34) = 0x1FFFF;
                                            if (v356 != 0x1FFFFu) {
                                                u64 nl61 = m1214;
                                                u64 nl62 = (u64)v356;
                                                l61 = nl61;
                                                l62 = nl62;
                                                continue;
                                            } else {
                                                m1224 = m1214;
                                                m1222 = m1212;
                                                m1225 = m1215;
                                                break;
                                            }
                                        }
                                        u32 v357 = At<u32>(frame, 0x458);
                                        u32 t213 = (u32)((v357 == 0x0u) ? 1 : 0);
                                        m1245 = t213;
                                        m1238 = m1224;
                                        m1242 = (u64)(u64)(frame + 0x45C);
                                        m1236 = m1222;
                                        m1239 = m1225;
                                    }
                                    u64 v358 = self->mUnk20;
                                    At<u32>(frame, 0x60) = 0x0;
                                    At<u8>(frame, 0x64) = 0x0;
                                    u64 v359 = At<u64>((void*)v358, 0x38);
                                    At<u32>(frame, 0x68) = 0x0;
                                    u64 v360 = At<u64>((void*)v359, 0x3C);
                                    u32 v361 = At<u32>((void*)v359, 0x44);
                                    At<u64>(frame, 0xD0) = 0x0;
                                    At<u64>(frame, 0xD8) = 0x0;
                                    At<u32>(frame, 0x10D0) = v361;
                                    At<u32>(frame, 0x10D4) = 0x40C00000;
                                    At<u64>(frame, 0x10C8) = v360;
                                    At<void*>(frame, 0xE0) = (frame + 0x6C);
                                    u64 m1528;
                                    u64 m1533;
                                    u64 m1541;
                                    u64 m1542;
                                    if (((m1245 >> 0) & 1) == 0) {
                                        At<u64>(frame, 0x38) = m1169;
                                        At<u64>(frame, 0x40) = m1168;
                                        At<void*>(frame, 0x50) = (frame + 0x1070);
                                        At<void*>(frame, 0x58) = (u8*)self + 0x294;
                                        At<void*>(frame, 0x28) = (frame + 0x107C);
                                        u64 m1495;
                                        u64 m1496;
                                        u64 l63 = m1238;
                                        u64 l64 = (u64)(u64)(frame + 0x45C);
                                        u64 l65 = m1242;
                                        u64 l66 = m1168;
                                        u64 l67 = m1169;
                                        for (;;) {
                                            u32 v362 = At<u32>((void*)l64, 0x0);
                                            u64 m1479;
                                            u64 m1480;
                                            u64 m1483;
                                            u64 m1484;
                                            if ((u32)(v362 + 0x1u) == 0) {
                                                m1479 = l63;
                                                m1480 = l65;
                                                m1483 = l66;
                                                m1484 = l67;
                                            } else {
                                                u64 v363 = At<u64>(frame, 0x10E8);
                                                u64 t214 = (u64)((u64)v362 & 0x1FFFFull);
                                                u64 t215 = (u64)(t214 << 4);
                                                u64 t216 = (u64)((u8*)v363) + t215;
                                                u64 v364 = At<u64>((void*)t216, 0x0);
                                                u64 m1467;
                                                u64 m1468;
                                                u64 m1471;
                                                u64 m1472;
                                                if (v364 == 0) {
                                                    m1467 = l63;
                                                    m1468 = l65;
                                                    m1471 = l66;
                                                    m1472 = l67;
                                                } else {
                                                    u32 v365 = At<u32>((void*)v364, 0x18);
                                                    u64 m1455;
                                                    u64 m1456;
                                                    u64 m1459;
                                                    u64 m1460;
                                                    if (v365 != v362) {
                                                        m1455 = l63;
                                                        m1456 = l65;
                                                        m1459 = l66;
                                                        m1460 = l67;
                                                    } else {
                                                        u32 v366 = (u32)At<u8>((void*)v364, 0x1C);
                                                        u32 t217 = (u32)(v366 & 0x6u);
                                                        u64 m1443;
                                                        u64 m1444;
                                                        u64 m1447;
                                                        u64 m1448;
                                                        if (t217 != 0x2u) {
                                                            m1443 = l63;
                                                            m1444 = l65;
                                                            m1447 = l66;
                                                            m1448 = l67;
                                                        } else {
                                                            u64 v367 = At<u64>((void*)v364, 0x0);
                                                            u64 v368 = At<u64>((void*)v367, 0x18);
                                                            u32 r46 = ((u32 (*)(u64, u64, u64))v368)(v364, JUNK_X(1), JUNK_X(2));
                                                            u64 m1431;
                                                            u64 m1432;
                                                            u64 m1435;
                                                            u64 m1436;
                                                            if (r46 != 0x3F069BE4u) {
                                                                m1431 = 0x0;
                                                                m1432 = l65;
                                                                m1435 = l66;
                                                                m1436 = l67;
                                                            } else {
                                                                u64 v369 = At<u64>((void*)v364, 0x20);
                                                                u64 v370 = At<u64>((void*)v369, 0x20);
                                                                void* m1247;
                                                                if (v370 != 0) {
                                                                    m1247 = (u8*)v370 + 0x18;  // warm 1
                                                                } else {
                                                                    m1247 = G_71013CE3C0;
                                                                }
                                                                u64 v371 = self->mUnk20;
                                                                void* m1248;
                                                                if (v371 != 0) {
                                                                    m1248 = (u8*)v371 + 0x18;  // warm 1
                                                                } else {
                                                                    m1248 = G_71013CE3C0;
                                                                }
                                                                u32 v372 = At<u32>((void*)m1247, 0x0);
                                                                u32 v373 = At<u32>((void*)m1248, 0x0);
                                                                u64 m1420;
                                                                u64 m1423;
                                                                u64 m1424;
                                                                if (v372 == v373) {
                                                                    m1420 = 0x0;
                                                                    m1423 = l66;
                                                                    m1424 = l67;
                                                                } else {
                                                                    u32 v374 = (u32)At<u8>((void*)v369, 0x1C);
                                                                    u32 t218 = (u32)(v374 & 0xF8u);
                                                                    u64 m1409;
                                                                    u64 m1412;
                                                                    u64 m1413;
                                                                    if (t218 != 0xD8u) {
                                                                        m1409 = 0x0;
                                                                        m1412 = l66;
                                                                        m1413 = l67;
                                                                    } else {
                                                                        u64 v375 = At<u64>(frame, 0x58);
                                                                        u32 v376 = At<u32>((void*)v369, 0x18);
                                                                        u32 v377 = At<u32>((void*)v375, 0x0);
                                                                        u64 m1398;
                                                                        u64 m1401;
                                                                        u64 m1402;
                                                                        if (v377 != v376) {
                                                                            u64 m1387;
                                                                            u64 m1390;
                                                                            u64 m1391;
                                                                            u64 l68 = 0x29C;
                                                                            u64 l69 = 0xFFFFFFFFFFFFFFFF;
                                                                            for (;;) {
                                                                                if (l69 == 0x3Aull) {
                                                                                    u64 r47 = Fn_71006962B4(self, l66, v369);
                                                                                    if ((((u32)r47 >> 0) & 1) != 0) {
                                                                                        m1387 = 0x0;
                                                                                        m1390 = l66;
                                                                                        m1391 = l67;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v378 = At<u64>((void*)v369, 0xF0);
                                                                                        u64 v379 = (u64)(s32)At<u32>((void*)v369, 0xE8);
                                                                                        u64 m1251;
                                                                                        u64 m1259;
                                                                                        if ((u32)v379 == 0) {
                                                                                            m1251 = v378;
                                                                                            goto tail34;
                                                                                        }
                                                                                        {
                                                                                            u64 t219 = (u64)(v379 << 2);
                                                                                            u64 l70 = v378;
                                                                                            u64 l71 = t219;
                                                                                            for (;;) {
                                                                                                u32 v380 = At<u32>((void*)l70, 0x0);
                                                                                                if (v380 == 0x556AF09Au) {
                                                                                                    m1251 = l70;
                                                                                                    goto tail34;
                                                                                                } else {
                                                                                                    u64 t220 = (u64)(l71 - 0x4ull);
                                                                                                    if (l71 != 0x4ull) {
                                                                                                        u64 nl70 = (u64)((u64)l70 + 0x4);
                                                                                                        u64 nl71 = t220;
                                                                                                        l70 = nl70;
                                                                                                        l71 = nl71;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            m1259 = (u64)(u64)G_71013CE3C0;
                                                                                            goto tail35;
                                                                                        }
                                                                                        tail34:;
                                                                                        {
                                                                                            u64 t221 = (u64)&((f32*)(v378))[v379];
                                                                                            u64 m1254;
                                                                                            if (m1251 == t221) {
                                                                                                m1254 = (u64)(u64)G_71013CE3C0;
                                                                                            } else {
                                                                                                u64 v381 = At<u64>((void*)v369, 0xB0);
                                                                                                u64 t222 = (u64)(m1251 - v378);
                                                                                                u64 t223 = (u64)(v381 + t222);
                                                                                                m1254 = t223;
                                                                                            }
                                                                                            m1259 = m1254;
                                                                                        }
                                                                                        tail35:;
                                                                                        u32 v382 = At<u32>((void*)m1259, 0x0);
                                                                                        if ((u32)(v382 + 0x1u) != 0) {
                                                                                            m1387 = 0x0;
                                                                                            m1390 = l66;
                                                                                            m1391 = l67;
                                                                                            break;
                                                                                        } else {
                                                                                            u64 v383 = At<u64>((void*)v364, 0x0);
                                                                                            u64 v384 = At<u64>((void*)v383, 0xE0);
                                                                                            u64 r48 = ((u64 (*)(u64))v384)(v364);
                                                                                            u64 v385 = At<u64>((void*)v364, 0x0);
                                                                                            u64 v386 = At<u64>((void*)v385, 0xE8);
                                                                                            u64 r49 = ((u64 (*)(u64))v386)(v364);
                                                                                            Fn_memcpy((u64)(u64)(frame + 0x1040), r48, 0x30);
                                                                                            u32 v387 = At<u32>((void*)r49, 0x8);
                                                                                            u64 v388 = At<u64>(frame, 0x50);
                                                                                            u64 v389 = At<u64>((void*)r49, 0x0);
                                                                                            At<u32>((void*)v388, 0x8) = v387;
                                                                                            u64 v390 = At<u64>(frame, 0x28);
                                                                                            At<u64>((void*)v388, 0x0) = v389;
                                                                                            At<u64>((void*)v390, 0x0) = 0x0;
                                                                                            At<u32>((void*)v390, 0x8) = 0x0;
                                                                                            u64 v391 = At<u64>((void*)v364, 0x0);
                                                                                            u64 v392 = At<u64>((void*)v391, 0x80);
                                                                                            u64 r51 = ((u64 (*)(u64))v392)(v364);
                                                                                            u64 v393 = (u64)(s32)At<u32>((void*)r51, 0x0);
                                                                                            u64 m1312;
                                                                                            if ((u32)v393 == 0) {
                                                                                                m1312 = 0x0;
                                                                                                goto tail36;
                                                                                            } else {
                                                                                                u64 v394 = At<u64>((void*)r51, 0x30);
                                                                                                u64 t224 = (u64)(v393 << 4);
                                                                                                u64 m1301;
                                                                                                u64 m1303;
                                                                                                u64 m1304;
                                                                                                u64 l72 = 0x0;
                                                                                                u64 l73 = v394;
                                                                                                u64 l74 = t224;
                                                                                                for (;;) {
                                                                                                    u64 v395 = At<u64>((void*)l73, 0x0);
                                                                                                    u64 m1291;
                                                                                                    if (v395 == 0) {
                                                                                                        m1291 = l72;
                                                                                                        goto tail37;
                                                                                                    } else {
                                                                                                        u32 r52 = Fn_710055B210((frame + 0x10C8), v395, (frame + 0x1040));
                                                                                                        if (((r52 >> 0) & 1) != 0) {
                                                                                                            u64 v396 = At<u64>(frame, 0x40);
                                                                                                            u64 v397 = At<u64>(frame, 0x48);
                                                                                                            Fn_Init6971E8(self, v396, v369, v397, (u8*)v364 + 0x18, G_71013CE3C4, (frame + 0x60));
                                                                                                            u64 v398 = At<u64>((void*)v369, 0xF0);
                                                                                                            u64 v399 = (u64)(s32)At<u32>((void*)v369, 0xE8);
                                                                                                            u64 m1263;
                                                                                                            u64 m1275;
                                                                                                            u64 m1266;
                                                                                                            u64 m1273;
                                                                                                            u64 m1267;
                                                                                                            u64 m1274;
                                                                                                            if ((u32)v399 == 0) {
                                                                                                                u64 v400 = At<u64>(frame, 0x38);  // warm 1
                                                                                                                m1263 = v398;  // warm 1
                                                                                                                m1266 = 0x0;  // warm 1
                                                                                                                m1267 = v400;  // warm 1
                                                                                                                goto tail38;  // warm 1
                                                                                                            }
                                                                                                            {
                                                                                                                u64 v401 = At<u64>(frame, 0x38);
                                                                                                                u64 t225 = (u64)(v399 << 2);
                                                                                                                u64 l75 = v398;
                                                                                                                u64 l76 = t225;
                                                                                                                for (;;) {
                                                                                                                    u32 v402 = At<u32>((void*)l75, 0x0);
                                                                                                                    if (v402 == 0x7240E1B9u) {
                                                                                                                        m1263 = l75;
                                                                                                                        m1266 = 0x7240E1B9;
                                                                                                                        m1267 = v401;
                                                                                                                        goto tail38;
                                                                                                                    } else {
                                                                                                                        u64 t226 = (u64)(l76 - 0x4ull);
                                                                                                                        if (l76 != 0x4ull) {
                                                                                                                            u64 nl75 = (u64)((u64)l75 + 0x4);
                                                                                                                            u64 nl76 = t226;
                                                                                                                            l75 = nl75;
                                                                                                                            l76 = nl76;
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                m1275 = (u64)(u64)G_71013CE3C0;
                                                                                                                m1273 = 0x7240E1B9;
                                                                                                                m1274 = v401;
                                                                                                                goto tail39;
                                                                                                            }
                                                                                                            tail38:;
                                                                                                            {
                                                                                                                u64 t227 = (u64)&((f32*)(v398))[v399];
                                                                                                                u64 m1268;
                                                                                                                if (m1263 == t227) {
                                                                                                                    m1268 = (u64)(u64)G_71013CE3C0;
                                                                                                                } else {
                                                                                                                    u64 v403 = At<u64>((void*)v369, 0xB0);
                                                                                                                    u64 t228 = (u64)(m1263 - v398);
                                                                                                                    u64 t229 = (u64)(v403 + t228);
                                                                                                                    m1268 = t229;
                                                                                                                }
                                                                                                                m1275 = m1268;
                                                                                                                m1273 = m1266;
                                                                                                                m1274 = m1267;
                                                                                                            }
                                                                                                            tail39:;
                                                                                                            u32 v404 = At<u32>((void*)m1275, 0x0);
                                                                                                            u64 m1286;
                                                                                                            if ((u32)(v404 + 0x1u) != 0) {
                                                                                                                u64 v405 = At<u64>(frame, 0x10E8);
                                                                                                                u64 t230 = (u64)((u64)v404 & 0x1FFFFull);
                                                                                                                u64 t231 = (u64)(t230 << 4);
                                                                                                                u64 t232 = (u64)((u8*)v405) + t231;
                                                                                                                u64 v406 = At<u64>((void*)t232, 0x0);
                                                                                                                if (v406 == 0) {
                                                                                                                    m1286 = m1273;
                                                                                                                    goto tail40;
                                                                                                                } else {
                                                                                                                    u32 v407 = At<u32>((void*)v406, 0x18);
                                                                                                                    if (v407 != v404) {
                                                                                                                        m1286 = m1273;
                                                                                                                        goto tail40;
                                                                                                                    } else {
                                                                                                                        u32 v408 = (u32)At<u8>((void*)v406, 0x1C);
                                                                                                                        u32 t233 = (u32)(v408 & 0x6u);
                                                                                                                        if (t233 != 0x2u) {
                                                                                                                            m1286 = m1273;
                                                                                                                            goto tail40;
                                                                                                                        } else {
                                                                                                                            u64 v409 = At<u64>((void*)v406, 0x0);
                                                                                                                            u64 v410 = At<u64>((void*)v409, 0x10);
                                                                                                                            u32 r54 = ((u32 (*)(u64))v410)(v406);
                                                                                                                            if (r54 != 0x7240E1B9u) {
                                                                                                                                m1286 = 0x0;
                                                                                                                                goto tail40;
                                                                                                                            } else {
                                                                                                                                u64 v411 = At<u64>((void*)v406, 0x0);
                                                                                                                                u64 v412 = At<u64>((void*)v411, 0x10);
                                                                                                                                u32 r55 = ((u32 (*)(u64))v412)(v406);
                                                                                                                                if (r55 == 0x7240E1B9u) {
                                                                                                                                    m1301 = 0x0;
                                                                                                                                    m1303 = v396;
                                                                                                                                    m1304 = m1274;
                                                                                                                                    break;
                                                                                                                                } else {
                                                                                                                                    m1286 = 0x0;
                                                                                                                                    goto tail40;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            } else {
                                                                                                                m1286 = m1273;
                                                                                                                goto tail40;
                                                                                                            }
                                                                                                            tail40:;
                                                                                                            {
                                                                                                                u64 v413 = (u64)(s32)self->mUnk474;
                                                                                                                u64 t234 = (u64)(((unsigned __int128)(u64)(u64)((u64)v413 + 0x1) * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
                                                                                                                u64 t235 = (u64)(t234 >> 5);
                                                                                                                u64 t236 = (u64)((u64)((u64)v413 + 0x1) - t235 * 0x3Cull);
                                                                                                                u64 v414 = At<u64>(frame, 0x58);
                                                                                                                self->mUnk474 = (u32)t236;
                                                                                                                u64 t237 = (u64)&((u64*)(v414))[t236];
                                                                                                                u32 v415 = At<u32>((void*)v369, 0x18);
                                                                                                                At<u32>((void*)t237, 0x0) = v415;
                                                                                                                At<u32>((void*)t237, 0x4) = 0x3ECCCCCD;
                                                                                                                m1301 = m1286;
                                                                                                                m1303 = v396;
                                                                                                                m1304 = m1274;
                                                                                                                break;
                                                                                                            }
                                                                                                        } else {
                                                                                                            m1291 = 0x0;
                                                                                                            goto tail37;
                                                                                                        }
                                                                                                    }
                                                                                                    tail37:;
                                                                                                    {
                                                                                                        u64 t238 = (u64)(l74 - 0x10ull);
                                                                                                        if (l74 != 0x10ull) {
                                                                                                            u64 nl72 = m1291;
                                                                                                            u64 nl73 = (u64)((u64)l73 + 0x10);
                                                                                                            u64 nl74 = t238;
                                                                                                            l72 = nl72;
                                                                                                            l73 = nl73;
                                                                                                            l74 = nl74;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m1312 = m1291;
                                                                                                            goto tail36;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m1387 = m1301;
                                                                                                m1390 = m1303;
                                                                                                m1391 = m1304;
                                                                                                break;
                                                                                            }
                                                                                            tail36:;
                                                                                            {
                                                                                                u64 v416 = At<u64>(frame, 0x38);
                                                                                                u64 v417 = At<u64>(frame, 0x40);
                                                                                                m1387 = m1312;
                                                                                                m1390 = v417;
                                                                                                m1391 = v416;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u64 t239 = (u64)(self) + l68;
                                                                                    u32 v418 = At<u32>((void*)t239, 0x0);
                                                                                    if (v418 != v376) {
                                                                                        u64 nl68 = (u64)((u64)l68 + 0x8);
                                                                                        u64 nl69 = (u64)((u64)l69 + 0x1);
                                                                                        l68 = nl68;
                                                                                        l69 = nl69;
                                                                                        continue;
                                                                                    } else {
                                                                                        if ((u64)((u64)l69 + 0x1) < 0x3Bull) {
                                                                                            m1387 = 0x0;
                                                                                            m1390 = l66;
                                                                                            m1391 = l67;
                                                                                            break;
                                                                                        } else {
                                                                                            u64 r56 = Fn_71006962B4(self, l66, v369);
                                                                                            if ((((u32)r56 >> 0) & 1) != 0) {
                                                                                                m1387 = 0x0;
                                                                                                m1390 = l66;
                                                                                                m1391 = l67;
                                                                                                break;
                                                                                            } else {
                                                                                                u64 v419 = At<u64>((void*)v369, 0xF0);
                                                                                                u64 v420 = (u64)(s32)At<u32>((void*)v369, 0xE8);
                                                                                                u64 m1318;
                                                                                                u64 m1326;
                                                                                                if ((u32)v420 == 0) {
                                                                                                    m1318 = v419;
                                                                                                    goto tail48;
                                                                                                }
                                                                                                {
                                                                                                    u64 t240 = (u64)(v420 << 2);
                                                                                                    u64 l77 = v419;
                                                                                                    u64 l78 = t240;
                                                                                                    for (;;) {
                                                                                                        u32 v421 = At<u32>((void*)l77, 0x0);
                                                                                                        if (v421 == 0x556AF09Au) {
                                                                                                            m1318 = l77;
                                                                                                            goto tail48;
                                                                                                        } else {
                                                                                                            u64 t241 = (u64)(l78 - 0x4ull);
                                                                                                            if (l78 != 0x4ull) {
                                                                                                                u64 nl77 = (u64)((u64)l77 + 0x4);
                                                                                                                u64 nl78 = t241;
                                                                                                                l77 = nl77;
                                                                                                                l78 = nl78;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    m1326 = (u64)(u64)G_71013CE3C0;
                                                                                                    goto tail49;
                                                                                                }
                                                                                                tail48:;
                                                                                                {
                                                                                                    u64 t242 = (u64)&((f32*)(v419))[v420];
                                                                                                    u64 m1321;
                                                                                                    if (m1318 == t242) {
                                                                                                        m1321 = (u64)(u64)G_71013CE3C0;
                                                                                                    } else {
                                                                                                        u64 v422 = At<u64>((void*)v369, 0xB0);
                                                                                                        u64 t243 = (u64)(m1318 - v419);
                                                                                                        u64 t244 = (u64)(v422 + t243);
                                                                                                        m1321 = t244;
                                                                                                    }
                                                                                                    m1326 = m1321;
                                                                                                }
                                                                                                tail49:;
                                                                                                u32 v423 = At<u32>((void*)m1326, 0x0);
                                                                                                if ((u32)(v423 + 0x1u) != 0) {
                                                                                                    m1387 = 0x0;
                                                                                                    m1390 = l66;
                                                                                                    m1391 = l67;
                                                                                                    break;
                                                                                                } else {
                                                                                                    u64 v424 = At<u64>((void*)v364, 0x0);
                                                                                                    u64 v425 = At<u64>((void*)v424, 0xE0);
                                                                                                    u64 r57 = ((u64 (*)(u64))v425)(v364);
                                                                                                    u64 v426 = At<u64>((void*)v364, 0x0);
                                                                                                    u64 v427 = At<u64>((void*)v426, 0xE8);
                                                                                                    u64 r58 = ((u64 (*)(u64))v427)(v364);
                                                                                                    Fn_memcpy((u64)(u64)(frame + 0x1040), r57, 0x30);
                                                                                                    u32 v428 = At<u32>((void*)r58, 0x8);
                                                                                                    u64 v429 = At<u64>(frame, 0x50);
                                                                                                    u64 v430 = At<u64>((void*)r58, 0x0);
                                                                                                    At<u32>((void*)v429, 0x8) = v428;
                                                                                                    u64 v431 = At<u64>(frame, 0x28);
                                                                                                    At<u64>((void*)v429, 0x0) = v430;
                                                                                                    At<u64>((void*)v431, 0x0) = 0x0;
                                                                                                    At<u32>((void*)v431, 0x8) = 0x0;
                                                                                                    u64 v432 = At<u64>((void*)v364, 0x0);
                                                                                                    u64 v433 = At<u64>((void*)v432, 0x80);
                                                                                                    u64 r60 = ((u64 (*)(u64))v433)(v364);
                                                                                                    u64 v434 = (u64)(s32)At<u32>((void*)r60, 0x0);
                                                                                                    u64 m1379;
                                                                                                    if ((u32)v434 == 0) {
                                                                                                        m1379 = 0x0;
                                                                                                        goto tail50;
                                                                                                    } else {
                                                                                                        u64 v435 = At<u64>((void*)r60, 0x30);
                                                                                                        u64 t245 = (u64)(v434 << 4);
                                                                                                        u64 m1368;
                                                                                                        u64 m1370;
                                                                                                        u64 m1371;
                                                                                                        u64 l79 = 0x0;
                                                                                                        u64 l80 = v435;
                                                                                                        u64 l81 = t245;
                                                                                                        for (;;) {
                                                                                                            u64 v436 = At<u64>((void*)l80, 0x0);
                                                                                                            u64 m1358;
                                                                                                            if (v436 == 0) {
                                                                                                                m1358 = l79;
                                                                                                                goto tail51;
                                                                                                            } else {
                                                                                                                u32 r61 = Fn_710055B210((frame + 0x10C8), v436, (frame + 0x1040));
                                                                                                                if (((r61 >> 0) & 1) != 0) {
                                                                                                                    u64 v437 = At<u64>(frame, 0x40);
                                                                                                                    u64 v438 = At<u64>(frame, 0x48);
                                                                                                                    Fn_Init6971E8(self, v437, v369, v438, (u8*)v364 + 0x18, G_71013CE3C4, (frame + 0x60));
                                                                                                                    u64 v439 = At<u64>((void*)v369, 0xF0);
                                                                                                                    u64 v440 = (u64)(s32)At<u32>((void*)v369, 0xE8);
                                                                                                                    u64 m1330;
                                                                                                                    u64 m1342;
                                                                                                                    u64 m1333;
                                                                                                                    u64 m1340;
                                                                                                                    u64 m1334;
                                                                                                                    u64 m1341;
                                                                                                                    if ((u32)v440 == 0) {
                                                                                                                        u64 v441 = At<u64>(frame, 0x38);  // warm 1
                                                                                                                        m1330 = v439;  // warm 1
                                                                                                                        m1333 = 0x0;  // warm 1
                                                                                                                        m1334 = v441;  // warm 1
                                                                                                                        goto tail52;  // warm 1
                                                                                                                    }
                                                                                                                    {
                                                                                                                        u64 v442 = At<u64>(frame, 0x38);
                                                                                                                        u64 t246 = (u64)(v440 << 2);
                                                                                                                        u64 l82 = v439;
                                                                                                                        u64 l83 = t246;
                                                                                                                        for (;;) {
                                                                                                                            u32 v443 = At<u32>((void*)l82, 0x0);
                                                                                                                            if (v443 == 0x7240E1B9u) {
                                                                                                                                m1330 = l82;
                                                                                                                                m1333 = 0x7240E1B9;
                                                                                                                                m1334 = v442;
                                                                                                                                goto tail52;
                                                                                                                            } else {
                                                                                                                                u64 t247 = (u64)(l83 - 0x4ull);
                                                                                                                                if (l83 != 0x4ull) {
                                                                                                                                    u64 nl82 = (u64)((u64)l82 + 0x4);
                                                                                                                                    u64 nl83 = t247;
                                                                                                                                    l82 = nl82;
                                                                                                                                    l83 = nl83;
                                                                                                                                    continue;
                                                                                                                                } else {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        m1342 = (u64)(u64)G_71013CE3C0;
                                                                                                                        m1340 = 0x7240E1B9;
                                                                                                                        m1341 = v442;
                                                                                                                        goto tail53;
                                                                                                                    }
                                                                                                                    tail52:;
                                                                                                                    {
                                                                                                                        u64 t248 = (u64)&((f32*)(v439))[v440];
                                                                                                                        u64 m1335;
                                                                                                                        if (m1330 == t248) {
                                                                                                                            m1335 = (u64)(u64)G_71013CE3C0;
                                                                                                                        } else {
                                                                                                                            u64 v444 = At<u64>((void*)v369, 0xB0);
                                                                                                                            u64 t249 = (u64)(m1330 - v439);
                                                                                                                            u64 t250 = (u64)(v444 + t249);
                                                                                                                            m1335 = t250;
                                                                                                                        }
                                                                                                                        m1342 = m1335;
                                                                                                                        m1340 = m1333;
                                                                                                                        m1341 = m1334;
                                                                                                                    }
                                                                                                                    tail53:;
                                                                                                                    u32 v445 = At<u32>((void*)m1342, 0x0);
                                                                                                                    u64 m1353;
                                                                                                                    if ((u32)(v445 + 0x1u) != 0) {
                                                                                                                        u64 v446 = At<u64>(frame, 0x10E8);
                                                                                                                        u64 t251 = (u64)((u64)v445 & 0x1FFFFull);
                                                                                                                        u64 t252 = (u64)(t251 << 4);
                                                                                                                        u64 t253 = (u64)((u8*)v446) + t252;
                                                                                                                        u64 v447 = At<u64>((void*)t253, 0x0);
                                                                                                                        if (v447 == 0) {
                                                                                                                            m1353 = m1340;
                                                                                                                            goto tail54;
                                                                                                                        } else {
                                                                                                                            u32 v448 = At<u32>((void*)v447, 0x18);
                                                                                                                            if (v448 != v445) {
                                                                                                                                m1353 = m1340;
                                                                                                                                goto tail54;
                                                                                                                            } else {
                                                                                                                                u32 v449 = (u32)At<u8>((void*)v447, 0x1C);
                                                                                                                                u32 t254 = (u32)(v449 & 0x6u);
                                                                                                                                if (t254 != 0x2u) {
                                                                                                                                    m1353 = m1340;
                                                                                                                                    goto tail54;
                                                                                                                                } else {
                                                                                                                                    u64 v450 = At<u64>((void*)v447, 0x0);
                                                                                                                                    u64 v451 = At<u64>((void*)v450, 0x10);
                                                                                                                                    u32 r63 = ((u32 (*)(u64))v451)(v447);
                                                                                                                                    if (r63 != 0x7240E1B9u) {
                                                                                                                                        m1353 = 0x0;
                                                                                                                                        goto tail54;
                                                                                                                                    } else {
                                                                                                                                        u64 v452 = At<u64>((void*)v447, 0x0);
                                                                                                                                        u64 v453 = At<u64>((void*)v452, 0x10);
                                                                                                                                        u32 r64 = ((u32 (*)(u64))v453)(v447);
                                                                                                                                        if (r64 == 0x7240E1B9u) {
                                                                                                                                            m1368 = 0x0;
                                                                                                                                            m1370 = v437;
                                                                                                                                            m1371 = m1341;
                                                                                                                                            break;
                                                                                                                                        } else {
                                                                                                                                            m1353 = 0x0;
                                                                                                                                            goto tail54;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        m1353 = m1340;
                                                                                                                        goto tail54;
                                                                                                                    }
                                                                                                                    tail54:;
                                                                                                                    {
                                                                                                                        u64 v454 = (u64)(s32)self->mUnk474;
                                                                                                                        u64 t255 = (u64)(((unsigned __int128)(u64)(u64)((u64)v454 + 0x1) * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
                                                                                                                        u64 t256 = (u64)(t255 >> 5);
                                                                                                                        u64 t257 = (u64)((u64)((u64)v454 + 0x1) - t256 * 0x3Cull);
                                                                                                                        u64 v455 = At<u64>(frame, 0x58);
                                                                                                                        self->mUnk474 = (u32)t257;
                                                                                                                        u64 t258 = (u64)&((u64*)(v455))[t257];
                                                                                                                        u32 v456 = At<u32>((void*)v369, 0x18);
                                                                                                                        At<u32>((void*)t258, 0x0) = v456;
                                                                                                                        At<u32>((void*)t258, 0x4) = 0x3ECCCCCD;
                                                                                                                        m1368 = m1353;
                                                                                                                        m1370 = v437;
                                                                                                                        m1371 = m1341;
                                                                                                                        break;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    m1358 = 0x0;
                                                                                                                    goto tail51;
                                                                                                                }
                                                                                                            }
                                                                                                            tail51:;
                                                                                                            {
                                                                                                                u64 t259 = (u64)(l81 - 0x10ull);
                                                                                                                if (l81 != 0x10ull) {
                                                                                                                    u64 nl79 = m1358;
                                                                                                                    u64 nl80 = (u64)((u64)l80 + 0x10);
                                                                                                                    u64 nl81 = t259;
                                                                                                                    l79 = nl79;
                                                                                                                    l80 = nl80;
                                                                                                                    l81 = nl81;
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    m1379 = m1358;
                                                                                                                    goto tail50;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        m1387 = m1368;
                                                                                                        m1390 = m1370;
                                                                                                        m1391 = m1371;
                                                                                                        break;
                                                                                                    }
                                                                                                    tail50:;
                                                                                                    {
                                                                                                        u64 v457 = At<u64>(frame, 0x38);
                                                                                                        u64 v458 = At<u64>(frame, 0x40);
                                                                                                        m1387 = m1379;
                                                                                                        m1390 = v458;
                                                                                                        m1391 = v457;
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            m1398 = m1387;
                                                                            m1401 = m1390;
                                                                            m1402 = m1391;
                                                                        } else {
                                                                            m1398 = 0x0;
                                                                            m1401 = l66;
                                                                            m1402 = l67;
                                                                        }
                                                                        m1409 = m1398;
                                                                        m1412 = m1401;
                                                                        m1413 = m1402;
                                                                    }
                                                                    m1420 = m1409;
                                                                    m1423 = m1412;
                                                                    m1424 = m1413;
                                                                }
                                                                m1431 = m1420;
                                                                m1432 = v369;
                                                                m1435 = m1423;
                                                                m1436 = m1424;
                                                            }
                                                            m1443 = m1431;
                                                            m1444 = m1432;
                                                            m1447 = m1435;
                                                            m1448 = m1436;
                                                        }
                                                        m1455 = m1443;
                                                        m1456 = m1444;
                                                        m1459 = m1447;
                                                        m1460 = m1448;
                                                    }
                                                    m1467 = m1455;
                                                    m1468 = m1456;
                                                    m1471 = m1459;
                                                    m1472 = m1460;
                                                }
                                                m1479 = m1467;
                                                m1480 = m1468;
                                                m1483 = m1471;
                                                m1484 = m1472;
                                            }
                                            u64 v459 = (u64)(s32)At<u32>(frame, 0x458);
                                            u64 t260 = (u64)((u64)(u64)((frame + 0x45C)) + (v459 << 2));
                                            if ((u64)((u64)l64 + 0x4) != t260) {
                                                u64 nl63 = m1479;
                                                u64 nl64 = (u64)((u64)l64 + 0x4);
                                                u64 nl65 = m1480;
                                                u64 nl66 = m1483;
                                                u64 nl67 = m1484;
                                                l63 = nl63;
                                                l64 = nl64;
                                                l65 = nl65;
                                                l66 = nl66;
                                                l67 = nl67;
                                                continue;
                                            } else {
                                                m1495 = m1483;
                                                m1496 = m1484;
                                                break;
                                            }
                                        }
                                        u64 v460 = At<u64>(frame, 0xD8);
                                        u64 m1515;
                                        if (v460 == 0) {
                                            m1515 = v460;
                                        } else {
                                            u64 v461 = At<u64>(G_710182C348, 0x10);
                                            u64 v462 = At<u64>(G_710182C348, 0);
                                            u64 t261 = (u64)(v460 - v462);
                                            u64 t262 = (u64)(t261 >> 17);
                                            u64 t263 = (u64)(t262 & 0x7FFFFFFFFFF8ull);
                                            u64 t264 = (u64)((u8*)v461) + t263;
                                            u64 v463 = At<u64>((void*)t264, 0x0);
                                            u64 v464 = At<u64>(G_710182C348, 0x20);
                                            u64 t265 = (u64)((v463 == 0x0ull) ? v464 : v463);
                                            u64 m1504;
                                            if (t265 == 0) {
                                                m1504 = v460;
                                            } else {
                                                u64 v465 = At<u64>((void*)t265, 0x0);
                                                u64 v466 = At<u64>((void*)v465, 0x30);
                                                Pair2 p65 = ((Pair2 (*)(u64, u64, u64))v466)(t265, v460, JUNK_X(2));
                                                u64 r65 = p65.x;
                                                u64 y65 = p65.y;
                                                m1504 = y65;
                                            }
                                            m1515 = m1504;
                                        }
                                        m1528 = m1515;
                                        m1533 = JUNK_X(2);
                                        m1541 = m1495;
                                        m1542 = m1496;
                                    } else {
                                        m1528 = m1236;
                                        m1533 = m1239;
                                        m1541 = m1168;
                                        m1542 = m1169;
                                    }
                                    u64 v467 = self->mUnk20;
                                    u64 v468 = At<u64>((void*)v467, 0xF0);
                                    u64 v469 = (u64)(s32)At<u32>((void*)v467, 0xE8);
                                    u64 m1548;
                                    u64 m1555;
                                    if ((u32)v469 == 0) {
                                        m1548 = v468;
                                        goto tail62;
                                    }
                                    {
                                        u64 t266 = (u64)(v469 << 2);
                                        u64 l84 = v468;
                                        u64 l85 = t266;
                                        for (;;) {
                                            u32 v470 = At<u32>((void*)l84, 0x0);
                                            if (v470 == 0x9007569Fu) {
                                                m1548 = l84;
                                                goto tail62;
                                            } else {
                                                u64 t267 = (u64)(l85 - 0x4ull);
                                                if (l85 != 0x4ull) {
                                                    u64 nl84 = (u64)((u64)l84 + 0x4);
                                                    u64 nl85 = t267;
                                                    l84 = nl84;
                                                    l85 = nl85;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m1555 = (u64)(u64)G_71013CE3C0;
                                        goto tail63;
                                    }
                                    tail62:;
                                    {
                                        u64 t268 = (u64)&((f32*)(v468))[v469];
                                        u64 m1551;
                                        if (m1548 == t268) {
                                            m1551 = (u64)(u64)G_71013CE3C0;  // warm 1
                                        } else {
                                            u64 v471 = At<u64>((void*)v467, 0xB0);
                                            u64 t269 = (u64)(m1548 - v468);
                                            u64 t270 = (u64)(v471 + t269);
                                            m1551 = t270;
                                        }
                                        m1555 = m1551;
                                    }
                                    tail63:;
                                    u32 v472 = At<u32>((void*)m1555, 0x0);
                                    u64 m1568;
                                    u64 m1574;
                                    u64 m1642;
                                    u32 m1641;
                                    if ((u32)(v472 + 0x1u) == 0) {
                                        m1568 = m1528;
                                        m1574 = m1533;
                                        goto tail64;
                                    }
                                    {
                                        u64 v473 = At<u64>(frame, 0x10E8);
                                        u64 t271 = (u64)((u64)v472 & 0x1FFFFull);
                                        u64 t272 = (u64)(t271 << 4);
                                        u64 t273 = (u64)((u8*)v473) + t272;
                                        u64 v474 = At<u64>((void*)t273, 0x0);
                                        if (v474 == 0) {
                                            m1568 = m1528;
                                            m1574 = m1533;
                                            goto tail64;
                                        }
                                        u32 v475 = At<u32>((void*)v474, 0x18);
                                        if (v475 != v472) {
                                            m1568 = m1528;
                                            m1574 = m1533;
                                            goto tail64;
                                        }
                                        u32 v476 = (u32)At<u8>((void*)v474, 0x1C);
                                        u32 t274 = (u32)(v476 & 0x6u);
                                        if (t274 != 0x2u) {
                                            m1568 = m1528;
                                            m1574 = m1533;
                                            goto tail64;
                                        }
                                        u64 v477 = At<u64>((void*)v474, 0x0);
                                        u64 v478 = At<u64>((void*)v477, 0x10);
                                        Pair2 p66 = ((Pair2 (*)(u64, u64, u64))v478)(v474, m1528, m1533);
                                        u64 r66 = p66.x;
                                        u64 y66 = p66.y;
                                        if ((u32)r66 != 0x9007569Fu) {
                                            m1568 = y66;
                                            m1574 = JUNK_X(2);
                                            goto tail64;
                                        }
                                        u64 v479 = At<u64>((void*)v474, 0x0);
                                        u64 v480 = At<u64>((void*)v479, 0x10);
                                        Pair2 p67 = ((Pair2 (*)(u64))v480)(v474);
                                        u64 r67 = p67.x;
                                        u64 y67 = p67.y;
                                        if ((u32)r67 != 0x9007569Fu) {
                                            m1568 = y67;
                                            m1574 = JUNK_X(2);
                                            goto tail64;
                                        }
                                        u32 v481 = At<u32>((void*)v474, 0xF50);
                                        u64 m1561;
                                        if (v481 == 0) {
                                            m1568 = y67;
                                            m1574 = JUNK_X(2);
                                            goto tail64;
                                        } else {
                                            goto tail70;
                                        }
                                        tail70:;
                                        {
                                            u64 v482 = At<u64>(frame, 0x48);
                                            At<u32>((void*)v482, 0xED4) = 0x0;
                                            m1561 = v482;
                                        }
                                        m1642 = m1561;
                                        m1641 = 0x1;
                                        goto tail72;
                                    }
                                    tail64:;
                                    {
                                        u64 v483 = self->mUnk20;
                                        u64 v484 = At<u64>((void*)v483, 0xF0);
                                        u64 v485 = (u64)(s32)At<u32>((void*)v483, 0xE8);
                                        u64 m1581;
                                        u64 m1588;
                                        if ((u32)v485 == 0) {
                                            m1581 = v484;  // warm 1
                                            goto tail73;  // warm 1
                                        }
                                        {
                                            u64 t275 = (u64)(v485 << 2);
                                            u64 l86 = v484;
                                            u64 l87 = t275;
                                            for (;;) {
                                                u32 v486 = At<u32>((void*)l86, 0x0);
                                                if (v486 == 0x387CD84Eu) {
                                                    m1581 = l86;  // warm 1
                                                    goto tail73;  // warm 1
                                                } else {
                                                    u64 t276 = (u64)(l87 - 0x4ull);
                                                    if (l87 != 0x4ull) {
                                                        u64 nl86 = (u64)((u64)l86 + 0x4);
                                                        u64 nl87 = t276;
                                                        l86 = nl86;
                                                        l87 = nl87;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m1588 = (u64)(u64)G_71013CE3C0;
                                            goto tail74;
                                        }
                                        tail73:;
                                        {
                                            u64 t277 = (u64)&((f32*)(v484))[v485];
                                            u64 m1584;
                                            if (m1581 == t277) {
                                                m1584 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v487 = At<u64>((void*)v483, 0xB0);
                                                u64 t278 = (u64)(m1581 - v484);
                                                u64 t279 = (u64)(v487 + t278);
                                                m1584 = t279;
                                            }
                                            m1588 = m1584;
                                        }
                                        tail74:;
                                        u32 v488 = At<u32>((void*)m1588, 0x0);
                                        u64 m1624;
                                        u32 m1623;
                                        if ((u32)(v488 + 0x1u) == 0) {
                                            goto tail75;
                                        }
                                        {
                                            u64 v489 = At<u64>(frame, 0x10E8);
                                            u64 t280 = (u64)((u64)v488 & 0x1FFFFull);
                                            u64 t281 = (u64)(t280 << 4);
                                            u64 t282 = (u64)((u8*)v489) + t281;
                                            u64 v490 = At<u64>((void*)t282, 0x0);
                                            if (v490 == 0) {
                                                goto tail75;
                                            }
                                            u32 v491 = At<u32>((void*)v490, 0x18);
                                            if (v491 != v488) {
                                                goto tail75;
                                            }
                                            u32 v492 = (u32)At<u8>((void*)v490, 0x1C);
                                            u32 t283 = (u32)(v492 & 0x6u);
                                            if (t283 != 0x2u) {
                                                goto tail75;
                                            }
                                            u64 v493 = At<u64>((void*)v490, 0x0);
                                            u64 v494 = At<u64>((void*)v493, 0x10);
                                            u32 r68 = ((u32 (*)(u64, u64, u64))v494)(v490, m1568, m1574);
                                            if (r68 != 0x387CD84Eu) {
                                                goto tail75;
                                            }
                                            u64 v495 = At<u64>((void*)v490, 0x0);
                                            u64 v496 = At<u64>((void*)v495, 0x10);
                                            u32 r69 = ((u32 (*)(u64))v496)(v490);
                                            if (r69 != 0x387CD84Eu) {
                                                goto tail75;
                                            }
                                            u32 v497 = At<u32>((void*)v490, 0x1B0);
                                            if (!(v497 != 0x3u)) {
                                                goto tail75;
                                            }
                                            u64 v498 = At<u64>(frame, 0x48);
                                            At<u32>((void*)v498, 0xED4) = 0x0;
                                            m1624 = v498;
                                            m1623 = 0x1;
                                            goto tail78;
                                        }
                                        tail75:;
                                        {
                                            u64 v499 = At<u64>(frame, 0x48);
                                            m1624 = v499;
                                            m1623 = 0x0;
                                        }
                                        tail78:;
                                        m1642 = m1624;
                                        m1641 = m1623;
                                    }
                                    tail72:;
                                    f32 v500 = At<f32>((void*)m1642, 0xED4);
                                    if (!(!(v500 <= 0.0f))) {
                                        u64 v501 = self->mUnk88;
                                        if (!(v501 == 0)) {
                                            u64 v502 = At<u64>((void*)v501, 0x0);
                                            u64 v503 = At<u64>((void*)v502, 0x10);
                                            ((void (*)(u64, void*, u32, f32))v503)(v501, (u8*)self + 0x80, 0x0, v500);
                                        }
                                        Fn_71006964CC(self, m1541, m1642, 0.0f);
                                        u64 v504 = self->mUnk20;
                                        self->mUnk495 = 0x0;
                                        u32 v505 = At<u32>(G_7101A92B3C, 0);
                                        u32 v506 = self->mUnk18;
                                        At<u32>(frame, 0x458) = v506;
                                        u64 v507 = At<u64>((void*)v504, 0x38);
                                        At<u8>(frame, 0x48C) = 0x1;
                                        Floats4f r72 = Fn_memcpy((u64)(u64)(frame + 0x45C), v507, 0x30);
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v508 = self->mUnk10;
                                        u64 v509 = (u64)(s32)At<u32>((void*)v508, 0x30);
                                        f32 m1677;
                                        f32 m1678;
                                        f32 m1679;
                                        f32 m1680;
                                        if ((u32)v509 == 0) {
                                            m1677 = r72.f0;
                                            m1678 = r72.f1;
                                            m1679 = r72.f2;
                                            m1680 = r72.f3;
                                        } else {
                                            u64 v510 = At<u64>((void*)v508, 0x38);
                                            u64 t288 = (u64)(v509 << 6);
                                            f32 m1670;
                                            f32 m1671;
                                            f32 m1672;
                                            f32 m1673;
                                            u64 l88 = v510;
                                            u64 l89 = t288;
                                            for (;;) {
                                                u32 v511 = At<u32>((void*)l88, 0x0);
                                                f32 m1664;
                                                f32 m1665;
                                                f32 m1666;
                                                f32 m1667;
                                                if (v511 == v505) {
                                                    Floats4f r73 = Fn_FireConnection(self, m1541, l88, (frame + 0x60), (frame + 0x458));
                                                    m1664 = r73.f0;
                                                    m1665 = r73.f1;
                                                    m1666 = r73.f2;
                                                    m1667 = r73.f3;
                                                } else {
                                                    m1664 = JUNK_S(0);
                                                    m1665 = JUNK_S(1);
                                                    m1666 = JUNK_S(2);
                                                    m1667 = JUNK_S(3);
                                                }
                                                u64 t289 = (u64)(l89 - 0x40ull);
                                                if (l89 != 0x40ull) {
                                                    u64 nl88 = (u64)((u64)l88 + 0x40);
                                                    u64 nl89 = t289;
                                                    l88 = nl88;
                                                    l89 = nl89;
                                                    continue;
                                                } else {
                                                    m1670 = m1664;
                                                    m1671 = m1665;
                                                    m1672 = m1666;
                                                    m1673 = m1667;
                                                    break;
                                                }
                                            }
                                            m1677 = m1670;
                                            m1678 = m1671;
                                            m1679 = m1672;
                                            m1680 = m1673;
                                        }
                                        u64 v512 = At<u64>(frame, 0x68);
                                        u32 m1688;
                                        u32 t291 = __atomic_sub_fetch((u32*)((u8*)v512 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m1688 = t291;
                                        f32 m1689;
                                        f32 m1690;
                                        f32 m1691;
                                        f32 m1692;
                                        if ((s32)m1688 <= (s32)0x0u) {
                                            u64 v513 = At<u64>(frame, 0x68);  // warm 1
                                            u64 v514 = At<u64>((void*)v513, 0x0);  // warm 1
                                            u64 v515 = At<u64>((void*)v514, 0x8);  // warm 1
                                            Floats4f r74 = ((Floats4f (*)(u64))v515)(v513);  // warm 1
                                            m1689 = r74.f0;  // warm 1
                                            m1690 = r74.f1;  // warm 1
                                            m1691 = r74.f2;  // warm 1
                                            m1692 = r74.f3;  // warm 1
                                        } else {
                                            m1689 = m1677;
                                            m1690 = m1678;
                                            m1691 = m1679;
                                            m1692 = m1680;
                                        }
                                        f32 m1732;
                                        f32 m1733;
                                        f32 m1734;
                                        f32 m1735;
                                        if (m1641 == 0) {
                                            m1732 = m1689;
                                            m1733 = m1690;
                                            m1734 = m1691;
                                            m1735 = m1692;
                                        } else {
                                            u64 v516 = self->mUnk20;
                                            u32 v517 = At<u32>(G_7101A92B44, 0);
                                            u32 v518 = self->mUnk18;
                                            At<u32>(frame, 0x458) = v518;
                                            u64 v519 = At<u64>((void*)v516, 0x38);
                                            At<u8>(frame, 0x48C) = 0x1;
                                            Floats4f r75 = Fn_memcpy((u64)(u64)(frame + 0x45C), v519, 0x30);
                                            At<u64>(frame, 0x60) = 0x0;
                                            At<void*>(frame, 0x68) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v520 = self->mUnk10;
                                            u64 v521 = (u64)(s32)At<u32>((void*)v520, 0x30);
                                            f32 m1712;
                                            f32 m1713;
                                            f32 m1714;
                                            f32 m1715;
                                            if ((u32)v521 == 0) {
                                                m1712 = r75.f0;
                                                m1713 = r75.f1;
                                                m1714 = r75.f2;
                                                m1715 = r75.f3;
                                            } else {
                                                u64 v522 = At<u64>((void*)v520, 0x38);
                                                u64 t298 = (u64)(v521 << 6);
                                                f32 m1705;
                                                f32 m1706;
                                                f32 m1707;
                                                f32 m1708;
                                                u64 l90 = v522;
                                                u64 l91 = t298;
                                                for (;;) {
                                                    u32 v523 = At<u32>((void*)l90, 0x0);
                                                    f32 m1699;
                                                    f32 m1700;
                                                    f32 m1701;
                                                    f32 m1702;
                                                    if (v523 == v517) {
                                                        Floats4f r76 = Fn_FireConnection(self, m1541, l90, (frame + 0x60), (frame + 0x458));
                                                        m1699 = r76.f0;
                                                        m1700 = r76.f1;
                                                        m1701 = r76.f2;
                                                        m1702 = r76.f3;
                                                    } else {
                                                        m1699 = JUNK_S(0);
                                                        m1700 = JUNK_S(1);
                                                        m1701 = JUNK_S(2);
                                                        m1702 = JUNK_S(3);
                                                    }
                                                    u64 t299 = (u64)(l91 - 0x40ull);
                                                    if (l91 != 0x40ull) {
                                                        u64 nl90 = (u64)((u64)l90 + 0x40);
                                                        u64 nl91 = t299;
                                                        l90 = nl90;
                                                        l91 = nl91;
                                                        continue;
                                                    } else {
                                                        m1705 = m1699;
                                                        m1706 = m1700;
                                                        m1707 = m1701;
                                                        m1708 = m1702;
                                                        break;
                                                    }
                                                }
                                                m1712 = m1705;
                                                m1713 = m1706;
                                                m1714 = m1707;
                                                m1715 = m1708;
                                            }
                                            u64 v524 = At<u64>(frame, 0x68);
                                            u32 m1723;
                                            u32 t301 = __atomic_sub_fetch((u32*)((u8*)v524 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m1723 = t301;
                                            f32 m1724;
                                            f32 m1725;
                                            f32 m1726;
                                            f32 m1727;
                                            if ((s32)m1723 <= (s32)0x0u) {
                                                u64 v525 = At<u64>(frame, 0x68);  // warm 1
                                                u64 v526 = At<u64>((void*)v525, 0x0);  // warm 1
                                                u64 v527 = At<u64>((void*)v526, 0x8);  // warm 1
                                                Floats4f r77 = ((Floats4f (*)(u64))v527)(v525);  // warm 1
                                                m1724 = r77.f0;  // warm 1
                                                m1725 = r77.f1;  // warm 1
                                                m1726 = r77.f2;  // warm 1
                                                m1727 = r77.f3;  // warm 1
                                            } else {
                                                m1724 = m1712;
                                                m1725 = m1713;
                                                m1726 = m1714;
                                                m1727 = m1715;
                                            }
                                            m1732 = m1724;
                                            m1733 = m1725;
                                            m1734 = m1726;
                                            m1735 = m1727;
                                        }
                                        u32 v528 = At<u32>(G_7101A92B54, 0);
                                        u32 r78 = Fn_FindLinkedTarget0A6F8C(self, m1542, (u64)v528);
                                        f32 m1807;
                                        f32 m1808;
                                        f32 m1809;
                                        f32 m1810;
                                        if ((u32)(r78 + 0x1u) == 0) {
                                            m1807 = m1732;
                                            m1808 = m1733;
                                            m1809 = m1734;
                                            m1810 = m1735;
                                        } else {
                                            u64 v529 = At<u64>(frame, 0x10E8);
                                            u32 t304 = (u32)(r78 & 0x1FFFFu);
                                            u64 t305 = (u64)(((u64)t304 & 0xFFFFFFFF) << 4);
                                            u64 t306 = (u64)((u8*)v529) + t305;
                                            u64 v530 = At<u64>((void*)t306, 0x0);
                                            f32 m1798;
                                            f32 m1799;
                                            f32 m1800;
                                            f32 m1801;
                                            if (v530 == 0) {
                                                m1798 = m1732;
                                                m1799 = m1733;
                                                m1800 = m1734;
                                                m1801 = m1735;
                                            } else {
                                                u32 v531 = At<u32>((void*)v530, 0x18);
                                                f32 m1789;
                                                f32 m1790;
                                                f32 m1791;
                                                f32 m1792;
                                                if (v531 != r78) {
                                                    m1789 = m1732;
                                                    m1790 = m1733;
                                                    m1791 = m1734;
                                                    m1792 = m1735;
                                                } else {
                                                    u32 v532 = (u32)At<u8>((void*)v530, 0x1C);
                                                    u32 t307 = (u32)(v532 & 0x6u);
                                                    f32 m1780;
                                                    f32 m1781;
                                                    f32 m1782;
                                                    f32 m1783;
                                                    if (t307 != 0x2u) {
                                                        m1780 = m1732;
                                                        m1781 = m1733;
                                                        m1782 = m1734;
                                                        m1783 = m1735;
                                                    } else {
                                                        u64 v533 = At<u64>((void*)v530, 0x20);
                                                        f32 m1771;
                                                        f32 m1772;
                                                        f32 m1773;
                                                        f32 m1774;
                                                        if (v533 == 0) {
                                                            m1771 = m1732;
                                                            m1772 = m1733;
                                                            m1773 = m1734;
                                                            m1774 = m1735;
                                                        } else {
                                                            u32 v534 = At<u32>(G_7101A90E74, 0);
                                                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                                            u32 v535 = At<u32>((void*)v533, 0x18);
                                                            At<u32>(frame, 0x458) = v535;
                                                            u64 v536 = At<u64>((void*)v533, 0x20);
                                                            u64 v537 = At<u64>((void*)v536, 0x90);
                                                            At<u32>(frame, 0x45C) = v535;
                                                            At<u32>(frame, 0x460) = v535;
                                                            At<u8>(frame, 0x494) = 0x0;
                                                            At<u32>(frame, 0x498) = v534;
                                                            u32 v538 = At<u32>(G_71013CFA08, 0);
                                                            At<u64>(frame, 0x4A0) = 0x0;
                                                            At<void*>(frame, 0x4A8) = G_7101825338;
                                                            At<u32>(frame, 0x49C) = v538;
                                                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v539 = At<u64>((void*)v537, 0x3FF0);
                                                            u64 v540 = At<u64>((void*)v537, 0x3FF8);
                                                            u64 v541 = At<u64>((void*)v537, 0x4000);
                                                            u64 t316 = (u64)(v539 + (u64)((s64)v541 >> 1));
                                                            u64 m1747;
                                                            if ((((u32)v541 >> 0) & 1) == 0) {
                                                                m1747 = v540;
                                                            } else {
                                                                u64 v542 = At<u64>((void*)t316, 0x0);
                                                                u64 t317 = (u64)((u8*)v542) + v540;
                                                                u64 v543 = At<u64>((void*)t317, 0x0);
                                                                m1747 = v543;
                                                            }
                                                            Floats4f r79 = ((Floats4f (*)(u64, void*))m1747)(t316, (frame + 0x458));
                                                            u64 v544 = At<u64>(frame, 0x4A8);
                                                            u32 m1750;
                                                            u32 t319 = __atomic_sub_fetch((u32*)((u8*)v544 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1750 = t319;
                                                            f32 m1751;
                                                            f32 m1752;
                                                            f32 m1753;
                                                            f32 m1754;
                                                            if ((s32)m1750 <= (s32)0x0u) {
                                                                u64 v545 = At<u64>(frame, 0x4A8);  // warm 1
                                                                u64 v546 = At<u64>((void*)v545, 0x0);  // warm 1
                                                                u64 v547 = At<u64>((void*)v546, 0x8);  // warm 1
                                                                Floats4f r80 = ((Floats4f (*)(u64))v547)(v545);  // warm 1
                                                                m1751 = r80.f0;  // warm 1
                                                                m1752 = r80.f1;  // warm 1
                                                                m1753 = r80.f2;  // warm 1
                                                                m1754 = r80.f3;  // warm 1
                                                            } else {
                                                                m1751 = r79.f0;
                                                                m1752 = r79.f1;
                                                                m1753 = r79.f2;
                                                                m1754 = r79.f3;
                                                            }
                                                            u32 m1761;
                                                            u32 t323 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1761 = t323;
                                                            f32 m1762;
                                                            f32 m1763;
                                                            f32 m1764;
                                                            f32 m1765;
                                                            if ((s32)m1761 <= (s32)0x0u) {
                                                                u64 v548 = At<u64>(G_7101825338, 0);  // warm 1
                                                                u64 v549 = At<u64>((void*)v548, 0x8);  // warm 1
                                                                Floats4f r81 = ((Floats4f (*)(void*))v549)(G_7101825338);  // warm 1
                                                                m1762 = r81.f0;  // warm 1
                                                                m1763 = r81.f1;  // warm 1
                                                                m1764 = r81.f2;  // warm 1
                                                                m1765 = r81.f3;  // warm 1
                                                            } else {
                                                                m1762 = m1751;
                                                                m1763 = m1752;
                                                                m1764 = m1753;
                                                                m1765 = m1754;
                                                            }
                                                            m1771 = m1762;
                                                            m1772 = m1763;
                                                            m1773 = m1764;
                                                            m1774 = m1765;
                                                        }
                                                        m1780 = m1771;
                                                        m1781 = m1772;
                                                        m1782 = m1773;
                                                        m1783 = m1774;
                                                    }
                                                    m1789 = m1780;
                                                    m1790 = m1781;
                                                    m1791 = m1782;
                                                    m1792 = m1783;
                                                }
                                                m1798 = m1789;
                                                m1799 = m1790;
                                                m1800 = m1791;
                                                m1801 = m1792;
                                            }
                                            m1807 = m1798;
                                            m1808 = m1799;
                                            m1809 = m1800;
                                            m1810 = m1801;
                                        }
                                        f32 m1890;
                                        f32 m1891;
                                        f32 m1892;
                                        f32 m1893;
                                        if (m1641 == 0) {
                                            goto tail79;
                                        }
                                        {
                                            u64 v550 = self->mUnk1B8;
                                            u32 m1833;
                                            u64 m1828;
                                            f32 m1824;
                                            f32 m1825;
                                            f32 m1826;
                                            f32 m1827;
                                            f32 m1843;
                                            f32 m1844;
                                            f32 m1845;
                                            f32 m1846;
                                            if (v550 == 0) {
                                                goto tail79;
                                            }
                                            {
                                                u64 v551 = At<u64>(frame, 0x30);
                                                u64 v552 = At<u64>((void*)v551, 0x0);
                                                u64 v553 = At<u64>((void*)v552, 0x820);
                                                At<u64>(frame, 0x60) = v553;
                                                u64 m1819;
                                                if (v553 != 0) {
                                                    __atomic_add_fetch((u32*)((u8*)v553 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                    u64 v554 = self->mUnk1B8;  // warm 1
                                                    m1819 = v554;  // warm 1
                                                } else {
                                                    m1819 = v550;
                                                }
                                                At<u8>(frame, 0x488) = 0x1;
                                                Fn_memcpy((u64)(u64)(frame + 0x458), (u64)(u64)G_71013C0168, 0x30);
                                                u64 v555 = At<u64>((void*)m1819, 0x0);
                                                u64 v556 = self->mUnk20;
                                                u64 v557 = At<u64>((void*)v555, 0x28);
                                                Floats4f r83 = ((Floats4f (*)(u64, u64, u64, u32, void*, u32, u32, void*))v557)(m1819, v556, m1541, 0x0, (frame + 0x60), 0x1, 0x0, (frame + 0x458));
                                                u64 v558 = At<u64>(frame, 0x60);
                                                if (!(v558 == 0)) {
                                                    u32 m1823;
                                                    u32 t331 = __atomic_sub_fetch((u32*)((u8*)v558 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
                                                    m1823 = t331;
                                                    m1833 = m1823;
                                                    m1828 = v558;
                                                    m1824 = r83.f0;
                                                    m1825 = r83.f1;
                                                    m1826 = r83.f2;
                                                    m1827 = r83.f3;
                                                    goto tail80;
                                                }
                                                m1843 = r83.f0;
                                                m1844 = r83.f1;
                                                m1845 = r83.f2;
                                                m1846 = r83.f3;
                                                goto tail81;
                                            }
                                            tail80:;
                                            {
                                                f32 m1834;
                                                f32 m1835;
                                                f32 m1836;
                                                f32 m1837;
                                                if ((s32)m1833 <= (s32)0x0u) {
                                                    Floats4f r84 = Fn_71000FBF14(m1828);  // warm 1
                                                    m1834 = r84.f0;  // warm 1
                                                    m1835 = r84.f1;  // warm 1
                                                    m1836 = r84.f2;  // warm 1
                                                    m1837 = r84.f3;  // warm 1
                                                } else {
                                                    m1834 = m1824;
                                                    m1835 = m1825;
                                                    m1836 = m1826;
                                                    m1837 = m1827;
                                                }
                                                m1843 = m1834;
                                                m1844 = m1835;
                                                m1845 = m1836;
                                                m1846 = m1837;
                                            }
                                            tail81:;
                                            m1890 = m1843;
                                            m1891 = m1844;
                                            m1892 = m1845;
                                            m1893 = m1846;
                                            goto tail82;
                                        }
                                        tail79:;
                                        {
                                            u64 v559 = self->mUnk1B0;
                                            f32 m1880;
                                            f32 m1881;
                                            f32 m1882;
                                            f32 m1883;
                                            if (v559 == 0) {
                                                m1880 = m1807;
                                                m1881 = m1808;
                                                m1882 = m1809;
                                                m1883 = m1810;
                                            } else {
                                                u64 v560 = At<u64>(frame, 0x30);
                                                u64 v561 = At<u64>((void*)v560, 0x0);
                                                u64 v562 = At<u64>((void*)v561, 0x820);
                                                At<u64>(frame, 0x60) = v562;
                                                u64 m1857;
                                                if (v562 != 0) {
                                                    __atomic_add_fetch((u32*)((u8*)v562 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                    u64 v563 = self->mUnk1B0;  // warm 1
                                                    m1857 = v563;  // warm 1
                                                } else {
                                                    m1857 = v559;
                                                }
                                                At<u8>(frame, 0x488) = 0x1;
                                                Fn_memcpy((u64)(u64)(frame + 0x458), (u64)(u64)G_71013C0168, 0x30);
                                                u64 v564 = At<u64>((void*)m1857, 0x0);
                                                u64 v565 = self->mUnk20;
                                                u64 v566 = At<u64>((void*)v564, 0x28);
                                                Floats4f r86 = ((Floats4f (*)(u64, u64, u64, u32, void*, u32, u32, void*))v566)(m1857, v565, m1541, 0x0, (frame + 0x60), 0x1, 0x0, (frame + 0x458));
                                                u64 v567 = At<u64>(frame, 0x60);
                                                f32 m1871;
                                                f32 m1872;
                                                f32 m1873;
                                                f32 m1874;
                                                if (v567 == 0) {
                                                    m1871 = r86.f0;
                                                    m1872 = r86.f1;
                                                    m1873 = r86.f2;
                                                    m1874 = r86.f3;
                                                } else {
                                                    u32 m1861;
                                                    u32 t339 = __atomic_sub_fetch((u32*)((u8*)v567 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
                                                    m1861 = t339;
                                                    f32 m1862;
                                                    f32 m1863;
                                                    f32 m1864;
                                                    f32 m1865;
                                                    if ((s32)m1861 <= (s32)0x0u) {
                                                        Floats4f r87 = Fn_71000FBF14(v567);  // warm 1
                                                        m1862 = r87.f0;  // warm 1
                                                        m1863 = r87.f1;  // warm 1
                                                        m1864 = r87.f2;  // warm 1
                                                        m1865 = r87.f3;  // warm 1
                                                    } else {
                                                        m1862 = r86.f0;
                                                        m1863 = r86.f1;
                                                        m1864 = r86.f2;
                                                        m1865 = r86.f3;
                                                    }
                                                    m1871 = m1862;
                                                    m1872 = m1863;
                                                    m1873 = m1864;
                                                    m1874 = m1865;
                                                }
                                                m1880 = m1871;
                                                m1881 = m1872;
                                                m1882 = m1873;
                                                m1883 = m1874;
                                            }
                                            m1890 = m1880;
                                            m1891 = m1881;
                                            m1892 = m1882;
                                            m1893 = m1883;
                                        }
                                        tail82:;
                                        u64 v568 = self->mUnk20;
                                        u32 v569 = (u32)self->mUnk497;
                                        u64 v570 = self->mUnk30;
                                        u64 v571 = At<u64>((void*)v568, 0x38);
                                        u64 t342 = (u64)((v569 == 0x0u) ? (u64)((u64)v570 + 0x17C) : (u64)((u64)v570 + 0x18C));
                                        Fn_7100696674(self, t342, (u8*)v571 + 0x3C);
                                    }
                                    self->mUnk497 = 0x0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

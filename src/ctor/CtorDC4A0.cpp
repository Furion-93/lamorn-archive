// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100B86AD0[] __asm__("g_7100B86AD0");
extern u8 G_7100DBE1E4[] __asm__("g_7100DBE1E4");
extern u8 G_7100DBE260[] __asm__("g_7100DBE260");
Floats4f Fn_71000D2178(u64, u64) __asm__("Fn_71000D2178");
Floats4f Fn_71000D270C(u64, u64) __asm__("Fn_71000D270C");
void Fn_71000D28E8(void*, u64) __asm__("Fn_71000D28E8");
void Fn_71000DCB20(void*, void*) __asm__("Fn_71000DCB20");
void Fn_71000DCDC4(void*, void*) __asm__("Fn_71000DCDC4");
u64 Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDC4A0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x5B];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x18];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x78];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x44];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x44];
    u8 mUnk208;  // 0x208
    u8 mPad209[0x2B];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x4];
    u32 mUnk23C;  // 0x23C
    u8 mPad240[0x48];
    u8 mUnk288;  // 0x288
    u8 mUnk289;  // 0x289
    u8 mPad28A[0x89];
    u8 mUnk313;  // 0x313
};

u64 Fn_71000DC4A0(ObjDC4A0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z9InitDC4A0P8ObjDC4A0PhS1_S1_");  // reads no float registers (0x71000DC4A0)

// 0x71000DC4A0
u64 Fn_71000DC4A0(ObjDC4A0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x3A0];
    u32 v0 = (u32)At<u8>(a1, 0x428);
    void* m202;
    u64 m211;
    if (v0 == 0) {
        m202 = self;
        goto tail0;
    }
    {
        u32 v1 = (u32)self->mUnk313;
        if (((v1 >> 4) & 1) == 0) {
            m202 = self;
            goto tail0;
        }
        u32 v2 = (u32)At<u8>(a2, 0x2);
        if (v2 != 0) {
            m202 = self;
            goto tail0;
        }
        u32 v3 = (u32)self->mUnk90;
        if (v3 == 0) {
            m202 = self;
            goto tail0;
        }
        u64 v4 = self->mUnkA8;
        if (v4 == 0) {
            m202 = self;
            goto tail0;
        }
        u32 v5 = (u32)self->mUnk208;
        if (v5 == 0) {
            self->mUnk1C0 = 0x0;
            self->mUnk208 = 0x1;
            self->mUnk168 = 0x0;
            self->mUnk170 = 0x0;
            self->mUnk178 = 0x0;
            self->mUnk160 = 0x0;
            At<u32>(frame, 0x8) = 0x0;
            At<u32>(frame, 0x1D0) = 0x0;
            At<u32>(frame, 0x2D8) = 0x0;
            At<u32>(frame, 0x320) = 0x0;
            self->mUnk150 = 0x0;
            self->mUnk158 = 0x0;
            Fn_71000DCB20((frame + 0x8), (u8*)self + 0x210);
            u64 v6 = (u64)(s32)At<u32>(frame, 0x2D8);
            u64 t0 = (u64)((frame + 0x2E0)) + (v6 << 3);
            At<void*>((void*)t0, 0x0) = G_7100DBE1E4;
            u32 v7 = At<u32>(frame, 0x2D8);
            u32 t1 = (u32)(v7 + 0x1u);
            At<u32>(frame, 0x2D8) = t1;
            u64 v8 = (u64)(s32)At<u32>(frame, 0x320);
            u64 t2 = (u64)((frame + 0x328)) + (v8 << 3);
            At<void*>((void*)t2, 0x0) = self;
            u32 v9 = At<u32>(frame, 0x320);
            u32 t3 = (u32)(v9 + 0x1u);
            At<u32>(frame, 0x320) = t3;
            u64 v10 = (u64)(s32)self->mUnkC8;
            if ((u32)v10 != 0) {
                u64 v11 = self->mUnkD0;
                u64 t4 = (u64)(v10 << 3);
                f32 l0 = f0;
                u64 l1 = v11;
                u64 l2 = t4;
                for (;;) {
                    u64 v12 = At<u64>((void*)l1, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x30);
                    f32 r1 = ((f32 (*)(u64, void*))v14)(v12, (frame + 0x8));
                    u64 t5 = (u64)(l2 - 0x8ull);
                    if (l2 == 0x8ull) {
                        break;
                    } else {
                        f32 nl0 = r1;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        u64 nl2 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            u32 v15 = (u32)self->mUnk313;
            self->mUnk23C = 0x0;
            if (!(((v15 >> 1) & 1) == 0)) {
                u64 v16 = (u64)(s32)At<u32>(frame, 0x8);
                if ((u32)v16 == 0) {
                    goto tail4;
                }
                {
                    u64 t6 = (u64)(v16 << 5);
                    u64 t7 = (u64)(t6 - (v16 << 2));
                    u64 l3 = (u64)(u64)(frame + 0x14);
                    u64 l4 = t7;
                    for (;;) {
                        u32 v17 = At<u32>((void*)l3, -0x4);
                        if (v17 == 0x18u) {
                            u32 v18 = (u32)At<u8>((void*)l3, 0x0);  // cold
                            u32 t8 = (u32)(v18 | 0xFu);  // cold
                            At<u8>((void*)l3, 0x0) = (u8)t8;  // cold
                            break;
                        } else {
                            u64 t9 = (u64)(l4 - 0x1Cull);
                            if (l4 != 0x1Cull) {
                                u64 nl3 = (u64)((u64)l3 + 0x1C);
                                u64 nl4 = t9;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                goto tail4;
                            }
                        }
                    }
                    goto tail5;
                }
                tail4:;
                {
                    u64 t10 = (u64)((u64)(u64)((frame + 0x8)) | 0x4ull);
                    u64 t11 = (u64)(t10 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t11, 0x0) = 0x0;
                    u64 t12 = (u64)(t10 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t12, 0x4) = 0x18;
                    At<u64>((void*)t12, 0x14) = 0x0;
                    At<u8>((void*)t12, 0x8) = 0xF;
                    At<u64>((void*)t12, 0xC) = 0xFFFFFFFF00000000;
                    u32 v19 = At<u32>(frame, 0x8);
                    u32 t13 = (u32)(v19 + 0x1u);
                    At<u32>(frame, 0x8) = t13;
                }
                tail5:;
                u64 v20 = (u64)(s32)At<u32>(frame, 0x1D0);
                u64 t14 = (u64)((u64)(u64)((frame + 0x1D0)) + (v20 << 4));
                At<void*>((void*)t14, 0x8) = (u8*)self + 0x214;
                At<u32>((void*)t14, 0x10) = 0x18;
                u64 v21 = (u64)(s32)At<u32>(frame, 0x2D8);
                u32 v22 = At<u32>(frame, 0x1D0);
                u32 t15 = (u32)(v22 + 0x1u);
                At<u32>(frame, 0x1D0) = t15;
                u64 t16 = (u64)((frame + 0x2E0)) + (v21 << 3);
                At<void*>((void*)t16, 0x0) = G_7100DBE260;
                u32 v23 = At<u32>(frame, 0x2D8);
                u32 t17 = (u32)(v23 + 0x1u);
                At<u32>(frame, 0x2D8) = t17;
                u64 v24 = (u64)(s32)At<u32>(frame, 0x320);
                u64 t18 = (u64)((frame + 0x328)) + (v24 << 3);
                At<void*>((void*)t18, 0x0) = self;
                u32 v25 = At<u32>(frame, 0x320);
                u32 t19 = (u32)(v25 + 0x1u);
                At<u32>(frame, 0x320) = t19;
                self->mUnk23C = 0x1;
            }
            u32 v26 = self->mUnk234;
            if (!(v26 == 0x402u)) {
                u64 v27 = (u64)(s32)At<u32>(frame, 0x8);
                if ((u32)v27 == 0) {
                    goto tail6;
                }
                {
                    u64 t20 = (u64)(v27 << 5);
                    u64 t21 = (u64)(t20 - (v27 << 2));
                    u64 l5 = (u64)(u64)(frame + 0x14);
                    u64 l6 = t21;
                    for (;;) {
                        u32 v28 = At<u32>((void*)l5, -0x4);
                        if (v28 == 0x18u) {
                            u32 v29 = (u32)At<u8>((void*)l5, 0x0);  // cold
                            u32 t22 = (u32)(v29 | 0x8u);  // cold
                            At<u8>((void*)l5, 0x0) = (u8)t22;  // cold
                            break;
                        } else {
                            u64 t23 = (u64)(l6 - 0x1Cull);
                            if (l6 != 0x1Cull) {
                                u64 nl5 = (u64)((u64)l5 + 0x1C);
                                u64 nl6 = t23;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                goto tail6;
                            }
                        }
                    }
                    goto tail7;
                }
                tail6:;
                {
                    u64 t24 = (u64)((u64)(u64)((frame + 0x8)) | 0x4ull);
                    u64 t25 = (u64)(t24 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t25, 0x0) = 0x0;
                    u64 t26 = (u64)(t24 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x1Cu);
                    At<u32>((void*)t26, 0x4) = 0x18;
                    At<u64>((void*)t26, 0x14) = 0x0;
                    At<u8>((void*)t26, 0x8) = 0x8;
                    At<u64>((void*)t26, 0xC) = 0xFFFFFFFF00000000;
                    u32 v30 = At<u32>(frame, 0x8);
                    u32 t27 = (u32)(v30 + 0x1u);
                    At<u32>(frame, 0x8) = t27;
                }
                tail7:;
                u64 v31 = (u64)(s32)At<u32>(frame, 0x1D0);
                u64 t28 = (u64)((u64)(u64)((frame + 0x1D0)) + (v31 << 4));
                At<void*>((void*)t28, 0x8) = (u8*)self + 0x218;
                At<u32>((void*)t28, 0x10) = 0x18;
                u64 v32 = (u64)(s32)At<u32>(frame, 0x2D8);
                u32 v33 = At<u32>(frame, 0x1D0);
                u32 t29 = (u32)(v33 + 0x1u);
                At<u32>(frame, 0x1D0) = t29;
                u64 t30 = (u64)((frame + 0x2E0)) + (v32 << 3);
                At<void*>((void*)t30, 0x0) = (G_7100DBE260 + 0x20);
                u32 v34 = At<u32>(frame, 0x2D8);
                u32 t31 = (u32)(v34 + 0x1u);
                At<u32>(frame, 0x2D8) = t31;
                u64 v35 = (u64)(s32)At<u32>(frame, 0x320);
                u64 t32 = (u64)((frame + 0x328)) + (v35 << 3);
                At<void*>((void*)t32, 0x0) = self;
                u32 v36 = At<u32>(frame, 0x320);
                u32 t33 = (u32)(v36 + 0x1u);
                At<u32>(frame, 0x320) = t33;
                self->mUnk23C = 0x2;
            }
            Fn_71000DCDC4((frame + 0x8), (u8*)self + 0x150);
        }
        u64 v37 = self->mUnk00;
        u32 v38 = (u32)At<u8>(a2, 0x1);
        u64 v39 = At<u64>((void*)v37, 0xB0);
        u64 r3 = ((u64 (*)(void*))v39)(self);
        f32 v40 = At<f32>((void*)r3, 0x24);
        f32 v41 = At<f32>((void*)r3, 0x28);
        f32 v42 = At<f32>((void*)r3, 0x20);
        f32 v43 = At<f32>((void*)r3, 0x14);
        f32 v44 = At<f32>((void*)r3, 0x18);
        [[gnu::nodebug]] f32 t34 = -(v44 * v40);
        f32 v45 = At<f32>((void*)r3, 0x10);
        [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(v43, v41, t34);
        [[gnu::nodebug]] f32 t36 = -(v45 * v41);
        [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v44, v42, t36);
        f32 v46 = At<f32>((void*)r3, 0x0);
        f32 v47 = At<f32>((void*)r3, 0x4);
        f32 t38 = -(v43 * v42);
        f32 t39 = __builtin_elementwise_fma(v45, v40, t38);
        f32 v48 = At<f32>((void*)r3, 0x8);
        f32 t40 = v47 * t37;
        f32 t41 = __builtin_elementwise_fma(v46, t35, t40);
        u64 v49 = At<u64>(a1, 0x408);
        f32 t42 = __builtin_elementwise_fma(v48, t39, t41);
        u32 t43 = (u32)((t42 < 0.0f) ? 1 : 0);
        u32 m75;
        if (v49 == 0) {
            m75 = t43;
        } else {
            u32 v50 = (u32)self->mUnk313;
            u32 t44 = (u32)(v50 >> 2);
            u32 t45 = (u32)(v50 >> 1);
            u32 t46 = (u32)((t43 & ~((u32)0x1 << 3)) | ((t45 & 0x1) << 3));
            u32 v51 = self->mUnk234;
            u32 t47 = (u32)(t46 | 0x10u);
            u32 t48 = (u32)((v51 == 0x402u) ? t46 : t47);
            u32 t49 = (u32)((t48 & ~((u32)0x1 << 5)) | ((t44 & 0x1) << 5));
            m75 = t49;
        }
        u32 v52 = (u32)self->mUnk289;
        u64 m79;
        if (v52 == 0) {
            m79 = 0x0;
        } else {
            u32 v53 = (u32)At<u8>(self, 0x286);
            u64 t50 = (u64)((u64)v53 << 32);
            u32 v54 = (u32)At<u8>(self, 0x287);
            u32 v55 = (u32)self->mUnk288;
            u64 t51 = (u64)(t50 | ((u64)v54 << 40));
            u64 t52 = (u64)(t51 | ((u64)v55 << 48));
            m79 = t52;
        }
        u64 v56 = (u64)(s32)self->mUnk23C;
        At<u8>(frame, 0x389) = (u8)v38;
        u32 v57 = (u32)self->mUnk34;
        At<u64>(frame, 0x368) = v4;
        At<void*>(frame, 0x370) = (u8*)self + 0xB0;
        u32 v58 = self->mUnk160;
        u32 v59 = At<u32>(a3, 0x168);
        At<void*>(frame, 0x378) = (u8*)self + 0x150;
        At<void*>(frame, 0x380) = G_7100B86AD0;
        u64 t53 = (u64)(m79 | v56);
        At<u8>(frame, 0x388) = (u8)v57;
        At<u8>(frame, 0x38A) = (u8)m75;
        At<u64>(frame, 0x390) = t53;
        u64 m102;
        f32 m85;
        f32 m86;
        f32 m90;
        f32 m91;
        f32 m92;
        f32 m93;
        f32 m94;
        f32 m95;
        u32 m101;
        u64 m157;
        f32 m147;
        f32 m148;
        f32 m149;
        f32 m150;
        if (v59 == 0) {
            u32 v60 = At<u32>(a3, 0x1C8);
            Floats4f r4 = Fn_71000D2178((u64)((u64)a3 + 0x160), (u64)v60);
            u32 v61 = At<u32>(a3, 0x168);
            u64 t54 = (u64)(s32)v61;
            m102 = t54;
            m85 = r4.f0;
            m86 = r4.f1;
            m90 = r4.f2;
            m91 = r4.f3;
            m92 = 0.0f;
            m93 = 0.0f;
            m94 = 0.0f;
            m95 = 0.0f;
            m101 = v61;
            goto tail8;
        }
        {
            u64 v62 = At<u64>(a3, 0x170);
            u64 t55 = (u64)(s32)v59;
            u64 m84;
            u64 l7 = (u64)((u64)v62 + 0x10);
            u64 l8 = t55;
            u64 l9 = 0x0;
            for (;;) {
                u64 v63 = At<u64>((void*)l7, -0x10);
                if (v4 == v63) {
                    u32 v64 = (u32)At<u8>((void*)l7, -0x8);
                    if (v57 != v64) {
                        goto tail9;
                    } else {
                        u32 v65 = (u32)At<u8>((void*)l7, -0x7);
                        if (v38 != v65) {
                            goto tail9;
                        } else {
                            u32 v66 = (u32)At<u8>((void*)l7, -0x6);
                            if (m75 != v66) {
                                goto tail9;
                            } else {
                                u64 v67 = At<u64>((void*)l7, 0x0);
                                if (t53 != v67) {
                                    goto tail9;
                                } else {
                                    u32 v68 = At<u32>((void*)l7, 0x8);
                                    if (v58 != v68) {
                                        goto tail9;
                                    } else {
                                        u64 v69 = At<u64>(a3, 0x188);
                                        if (v69 == 0) {
                                            m102 = t55;
                                            m85 = t42;
                                            m86 = v48;
                                            m90 = t39;
                                            m91 = v42;
                                            m92 = t38;
                                            m93 = v43;
                                            m94 = v45;
                                            m95 = v46;
                                            m101 = v59;
                                            goto tail8;
                                        } else {
                                            u64 t56 = (u64)(v69 - l9);
                                            m84 = t56;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto tail9;
                }
                tail9:;
                {
                    u64 t57 = (u64)(l8 - 0x1ull);
                    if (l8 != 0x1ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x20);
                        u64 nl8 = t57;
                        u64 nl9 = (u64)((u64)l9 - 0x40);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m102 = t55;
                        m85 = t42;
                        m86 = v48;
                        m90 = t39;
                        m91 = v42;
                        m92 = t38;
                        m93 = v43;
                        m94 = v45;
                        m95 = v46;
                        m101 = v59;
                        goto tail8;
                    }
                }
            }
            m157 = m84;
            m147 = t38;
            m148 = v43;
            m149 = v45;
            m150 = v46;
            goto tail14;
        }
        tail8:;
        {
            At<void*>(frame, 0x0) = (u8*)a3 + 0x160;
            u32 v70 = At<u32>(a3, 0x16C);
            u32 m122;
            u32 m121;
            if ((u64)((u64)m102 + 0x1) > (u64)(s32)v70) {
                u64 t58 = (u64)(s32)v70;  // cold
                u64 t59 = (u64)(t58 << 1);  // cold
                u64 t60 = (u64)((t59 > 0x1ull) ? t59 : 0x0ull + 1);  // cold
                u64 l10 = t60;  // cold
                for (;;) {  // cold
                    u64 t61 = (u64)(l10 << 1);  // cold
                    if (l10 < (u64)((u64)m102 + 0x1)) {  // cold
                        l10 = t61;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v71 = At<u64>(frame, 0x0);  // cold
                Fn_71000D2178(v71, l10);  // cold
                u32 v72 = At<u32>(a3, 0x168);  // cold
                u32 v73 = At<u32>(a3, 0x16C);  // cold
                m122 = v72;  // cold
                m121 = v73;  // cold
            } else {
                m122 = m101;
                m121 = v70;
            }
            Floats4f r6 = Fn_memcpy((u64)(u64)(frame + 0x8), (frame + 0x368), 0x30);
            u32 m131;
            f32 m125;
            f32 m126;
            f32 m127;
            f32 m128;
            if ((s32)m122 >= (s32)m121) {
                u64 v74 = At<u64>(frame, 0x0);  // cold
                u32 t62 = (u32)(m121 << 1);  // cold
                u32 t63 = (u32)((m121 == 0x0u) ? 0x4u : t62);  // cold
                u64 t64 = (u64)(s32)t63;  // cold
                Floats4f r7 = Fn_71000D270C(v74, t64);  // cold
                u32 v75 = At<u32>(a3, 0x168);  // cold
                m131 = v75;  // cold
                m125 = r7.f0;  // cold
                m126 = r7.f1;  // cold
                m127 = r7.f2;  // cold
                m128 = r7.f3;  // cold
            } else {
                m131 = m122;
                m125 = r6.f0;
                m126 = r6.f1;
                m127 = r6.f2;
                m128 = r6.f3;
            }
            u64 v76 = At<u64>(a3, 0x170);
            u32 t65 = (u32)(m131 + 0x1u);
            At<u32>(a3, 0x168) = t65;
            u64 t66 = (u64)(s32)m131;
            u64 t67 = (u64)(v76 + (t66 << 5));
            At<u64>((void*)t67, 0x0) = v4;
            At<u8>((void*)t67, 0x8) = (u8)v57;
            At<u8>((void*)t67, 0x9) = (u8)v38;
            At<u8>((void*)t67, 0xA) = (u8)m75;
            At<u64>((void*)t67, 0x10) = t53;
            At<u32>((void*)t67, 0x18) = v58;
            u32 v77 = At<u32>(a3, 0x180);
            u32 v78 = At<u32>(a3, 0x184);
            u32 m138;
            if ((s32)v77 >= (s32)v78) {
                u32 t68 = (u32)(v78 << 1);  // cold
                u32 t69 = (u32)((v78 == 0x0u) ? 0x4u : t68);  // cold
                u64 t70 = (u64)(s32)t69;  // cold
                Fn_71000D28E8((u8*)a3 + 0x178, t70);  // cold
                u32 v79 = At<u32>(a3, 0x180);  // cold
                m138 = v79;  // cold
            } else {
                m138 = v77;
            }
            u64 v80 = At<u64>(a3, 0x188);
            u32 t71 = (u32)(m138 + 0x1u);
            u64 t72 = (u64)(s32)m138;
            At<u32>(a3, 0x180) = t71;
            u64 t73 = (u64)(v80 + (t72 << 6));
            Fn_memcpy(t73, (frame + 0x8), 0x30);
            At<u64>((void*)t73, 0x30) = 0x0;
            At<u32>((void*)t73, 0x38) = 0xFFFFFFFF;
            u64 v81 = At<u64>(a3, 0x188);
            u64 v82 = (u64)(s32)At<u32>(a3, 0x180);
            u64 t74 = (u64)(v81 + (v82 << 6));
            u64 t75 = (u64)(t74 - 0x40ull);
            m157 = t75;
            m147 = 0.0f;
            m148 = 0.0f;
            m149 = 0.0f;
            m150 = 0.0f;
        }
        tail14:;
        u64 v83 = At<u64>((void*)m157, 0x30);
        u64 m191;
        f32 m182;
        f32 m183;
        f32 m184;
        f32 m185;
        if (v83 != 0) {
            m191 = v83;
            m182 = m147;
            m183 = m148;
            m184 = m149;
            m185 = m150;
        } else {
            u64 v84 = At<u64>(frame, 0x380);
            u64 v85 = At<u64>(a3, 0x158);
            u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v84)(v85, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m147, m148, m149, m150);
            u64 v86 = At<u64>((void*)m157, 0x30);
            u64 m174;
            if (v86 == r10) {
                m174 = r10;
            } else {
                At<u64>((void*)m157, 0x30) = r10;
                u64 m167;
                if (v86 == 0) {
                    m167 = r10;
                } else {
                    u64 v87 = At<u64>((void*)v86, 0x0);
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    ((void (*)(u64))v88)(v86);
                    u64 v89 = At<u64>((void*)m157, 0x30);
                    m167 = v89;
                }
                m174 = m167;
            }
            m191 = m174;
            m182 = 0.0f;
            m183 = 0.0f;
            m184 = 0.0f;
            m185 = 0.0f;
        }
        u64 v90 = At<u64>((void*)m191, 0x0);
        u64 v91 = At<u64>((void*)v90, 0x60);
        u64 r12 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v91)(m191, self, (frame + 0x368), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m182, m183, m184, m185);
        u32 v92 = (u32)self->mUnk289;
        if (!(v92 == 0)) {
            if (!((u64)((u64)m191 + 0x3B4) == (u64)((u64)self + 0x286))) {
                u32 v93 = (u32)self->mUnk288;
                u32 v94 = (u32)At<u16>(self, 0x286);
                At<u16>((void*)m191, 0x3B4) = (u16)v94;
                u32 v95 = (u32)At<u8>((void*)m191, 0x3B7);
                At<u8>((void*)m191, 0x3B6) = (u8)v93;
                if (!(v95 != 0)) {
                    At<u8>((void*)m191, 0x3B7) = 0x1;
                }
            }
        }
        m211 = r12;
        goto tail15;
    }
    tail0:;
    {
        u64 v96 = At<u64>((void*)m202, 0x38);
        u64 v97 = At<u64>((void*)m202, 0x40);
        At<u8>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x2C) = 0x0;
        At<void*>(frame, 0x8) = m202;
        At<u64>(frame, 0x10) = v96;
        u64 v98 = At<u64>((void*)m202, 0x48);
        At<u64>(frame, 0x18) = v97;
        At<u64>(frame, 0x20) = v98;
        u64 r13 = Fn_AddScratchRecord((u8*)a3 + 0x58, (frame + 0x8));
        m211 = r13;
    }
    tail15:;
    return m211;
}

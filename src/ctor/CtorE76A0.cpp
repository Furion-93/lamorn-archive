// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017832A8[] __asm__("g_71017832A8");
extern u8 G_7101783440[] __asm__("g_7101783440");
Floats4f Fn_Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
Floats2f Fn_memset(void*, int, u64) __asm__("memset");

struct ObjE76A0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u16 mUnk24;  // 0x24
    u16 mUnk26;  // 0x26
    u8 mPad28[0x1E0];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u16 mUnk224;  // 0x224
    u16 mUnk226;  // 0x226
    u8 mPad228[0x1E0];
    u64 mUnk408;  // 0x408
    void* mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u8 mPad428[0x8];
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    u32 mUnk460;  // 0x460
    u8 mPad464[0x4];
    void* mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u8 mPad478[0x8];
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u64 mUnk490;  // 0x490
    u8 mUnk498;  // 0x498
    u8 mPad499[0x7];
    u32 mUnk4A0;  // 0x4A0
    u8 mPad4A4[0x24];
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u32 mUnk4D0;  // 0x4D0
    u32 mUnk4D4;  // 0x4D4
    u8 mPad4D8[0x8];
    u16 mUnk4E0;  // 0x4E0
    u8 mUnk4E2;  // 0x4E2
    u8 mPad4E3[0x31];
    u8 mUnk514;  // 0x514
};

Floats2f Fn_71000E76A0(ObjE76A0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u32 a7, u32 a8) __asm__("Fn_71000E76A0");

// 0x71000E76A0
Floats2f Fn_71000E76A0(ObjE76A0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u32 a7, u32 a8) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = (u64)(u64)a1;
    self->mUnk08 = 0xFFFFFFFE;
    Fn_memset((u8*)self + 0x10, 0x0, 0x1F8);
    self->mUnk208 = 0xFFFFFFFE;
    Floats2f r1 = Fn_memset((u8*)self + 0x210, 0x0, 0x1F8);
    u64 xj1_0 = JUNK_X(0);
    self->mUnk408 = (u64)(u64)a4;
    self->mUnk418 = 0x0;
    At<u64>(self, 0x428) = 0xFFFFFFFE00000000;
    self->mUnk410 = G_71017832A8;
    self->mUnk420 = 0x0;
    self->mUnk430 = 0x3F8000003F800000;
    self->mUnk438 = 0x3F8000003F800000;
    self->mUnk440 = 0x3F8000003F800000;
    self->mUnk448 = 0x3F8000003F800000;
    self->mUnk450 = 0x3F8000003F800000;
    self->mUnk458 = 0x3F8000003F800000;
    self->mUnk470 = 0x50000006B;
    self->mUnk460 = 0x0;
    self->mUnk468 = G_7101783440;
    self->mUnk498 = 0x0;
    u64 v0 = (u64)(s32)At<u32>(a6, 0x0);
    self->mUnk4A0 = (u32)v0;
    if ((u32)v0 != 0) {
        u64 l0 = (u64)((u64)a6 + 0x8);  // warm 1
        u64 l1 = v0;  // warm 1
        u64 l2 = (u64)((u64)self + 0x4A8);  // warm 1
        for (;;) {  // warm 1
            u64 v1 = At<u64>((void*)l0, 0x0);  // warm 1
            u64 v2 = At<u64>((void*)l0, 0x8);  // warm 1
            u64 t0 = (u64)(l1 - 0x1ull);  // warm 1
            At<u64>((void*)l2, 0x0) = v1;  // warm 1
            At<u64>((void*)l2, 0x8) = v2;  // warm 1
            if (l1 == 0x1ull) {  // warm 1
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                u64 nl1 = t0;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;
            }
        }
    }
    u32 v3 = At<u32>(a6, 0x28);
    self->mUnk4D0 = (u32)a7;
    self->mUnk4D4 = (u32)(u32)(u64)a8;
    At<u64>(self, 0x4D8) = 0x0;
    self->mUnk4E0 = 0x0;
    self->mUnk4C8 = v3;
    u32 v4 = At<u32>(a1, 0x78);
    self->mUnk514 = 0x0;
    u32 t1 = (u32)((v4 >> 13) & 0x1);
    self->mUnk4E2 = (u8)t1;
    u32 v5 = At<u32>(a1, 0x3B4);
    At<u32>(self, 0x4D8) = v5;
    u32 v6 = At<u32>(a1, 0x42C);
    At<u32>(self, 0x4DC) = v6;
    if (!((u64)a2 == 0)) {
        u32 v7 = (u32)At<u16>(a2, 0x1C);
        if (!(v7 == 0)) {
            goto tail0;
        }
        {
            u32 v8 = (u32)At<u16>(a2, 0x1E);
            if (v8 != 0) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u32 v9 = self->mUnk08;
            if (!((u32)(v9 + 0x2u) != 0)) {
                u32 v10 = At<u32>(a2, 0x0);
                self->mUnk08 = v10;
            }
            u64 v11 = At<u64>(a2, 0x8);
            u64 v12 = At<u64>(a2, 0x10);
            u64 v13 = self->mUnk10;
            u64 v14 = self->mUnk18;
            u64 t2 = (u64)(v13 | v11);
            u64 t3 = (u64)(v14 | v12);
            self->mUnk10 = t2;
            self->mUnk18 = t3;
            u32 v15 = self->mUnk20;
            u32 v16 = At<u32>(a2, 0x18);
            u32 t4 = (u32)(v15 | v16);
            self->mUnk20 = t4;
            u32 v17 = (u32)At<u16>(a2, 0x1C);
            if (!(v17 == 0)) {
                u32 v18 = (u32)self->mUnk24;
                u64 t5 = (u64)((u64)(u64)self + ((u64)v18 << 3));
                u64 t6 = (u64)((u64)(u64)self + ((u64)v18 << 4));
                u64 t7 = (u64)(t5 + 0x168ull);
                u64 t8 = (u64)(t6 + 0x28ull);
                u32 m10;
                u64 l3 = (u64)((u64)a2 + 0x20);
                u64 l4 = t8;
                u64 l5 = 0x0;
                for (;;) {
                    u64 v19 = At<u64>((void*)l3, 0x0);
                    u64 v20 = At<u64>((void*)l3, 0x8);
                    At<u64>((void*)l4, 0x0) = v19;
                    At<u64>((void*)l4, 0x8) = v20;
                    u64 t9 = (u64)(l5 << 3);
                    u64 t10 = (u64)((u8*)a2 + 0x160) + t9;
                    u64 v21 = At<u64>((void*)t10, 0x0);
                    u64 t11 = (u64)((u8*)t7) + t9;
                    At<u64>((void*)t11, 0x0) = v21;
                    u32 v22 = (u32)At<u16>(a2, 0x1C);
                    if ((u64)((u64)l5 + 0x1) < (u64)v22) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m10 = v22;
                        break;
                    }
                }
                u32 t12 = (u32)(m10 + v18);
                self->mUnk24 = (u16)t12;
            }
            u32 v23 = (u32)At<u16>(a2, 0x1E);
            if (v23 != 0) {
                u32 t13 = (u32)(0x14u - v23);  // cold
                u32 v24 = (u32)self->mUnk26;  // cold
                u32 t14 = (u32)(-v24);  // cold
                u64 l6 = (u64)t13;  // cold
                for (;;) {  // cold
                    u64 t15 = (u64)((u64)((u64)a2 + 0x20) + ((u64)(u32)(u32)l6 << 4));  // cold
                    u32 t16 = (u32)(t14 + (u32)l6);  // cold
                    u64 t17 = (u64)((u64)((u64)self + 0x28) + ((u64)(u32)t16 << 4));  // cold
                    u64 v25 = At<u64>((void*)t15, 0x0);  // cold
                    u64 v26 = At<u64>((void*)t15, 0x8);  // cold
                    At<u64>((void*)t17, 0x0) = v25;  // cold
                    At<u64>((void*)t17, 0x8) = v26;  // cold
                    u64 t18 = (u64)((u8*)a2 + 0x160) + ((u64)(u32)(u32)l6 << 3);  // cold
                    u64 v27 = At<u64>((void*)t18, 0x0);  // cold
                    u32 t19 = (u32)((u32)l6 + 0x1u);  // cold
                    u64 t20 = (u64)((u8*)self + 0x168) + ((u64)(u32)t16 << 3);  // cold
                    At<u64>((void*)t20, 0x0) = v27;  // cold
                    if (t19 != 0x14u) {  // cold
                        l6 = (u64)t19;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v28 = (u32)At<u16>(a2, 0x1E);  // cold
                u32 t21 = (u32)(v28 + v24);  // cold
                self->mUnk26 = (u16)t21;  // cold
            }
        }
        tail1:;
    }
    u32 v29 = At<u32>(a4, 0x0);
    u64 m120;
    f32 m105;
    f32 m106;
    u64 m109;
    if ((u32)(v29 & 0xFu) != 0) {
        u64 m60;  // cold
        if (((v29 >> 3) & 1) == 0) {  // cold
            m60 = 0x0;  // cold
        } else {
            u64 v30 = At<u64>(a4, 0x8);  // cold
            u64 v31 = At<u64>(a4, 0x10);  // cold
            self->mUnk430 = v30;  // cold
            self->mUnk438 = v31;  // cold
            m60 = 0x200000000;  // cold
        }
        u64 m97;  // cold
        f32 m82;  // cold
        f32 m83;  // cold
        u64 m86;  // cold
        if ((u32)(v29 & 0x3u) == 0) {  // cold
            m97 = m60;  // cold
            m82 = r1.f0;  // cold
            m83 = r1.f1;  // cold
            m86 = xj1_0;  // cold
        } else {
            At<u64>(frame, 0x0) = 0x3F8000003F800000;  // cold
            At<u64>(frame, 0x8) = 0x3F8000003F800000;  // cold
            if (!(((v29 >> 0) & 1) == 0)) {  // cold
                u64 v32 = At<u64>(a4, 0x18);  // cold
                u64 v33 = At<u64>(a4, 0x20);  // cold
                At<u64>(frame, 0x0) = v32;  // cold
                At<u64>(frame, 0x8) = v33;  // cold
            }
            f32 m65;  // cold
            f32 m66;  // cold
            u64 m69;  // cold
            if (((v29 >> 1) & 1) != 0) {  // cold
                Floats4f r2 = Fn_Vec4Mul06C7B8((frame + 0x0), (u8*)a4 + 0x28);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                At<f32>(frame, 0x0) = r2.f0;  // cold
                At<f32>(frame, 0x4) = r2.f1;  // cold
                At<f32>(frame, 0x8) = r2.f2;  // cold
                At<f32>(frame, 0xC) = r2.f3;  // cold
                m65 = r2.f0;  // cold
                m66 = r2.f1;  // cold
                m69 = xj2_0;  // cold
            } else {
                m65 = r1.f0;  // cold
                m66 = r1.f1;  // cold
                m69 = xj1_0;  // cold
            }
            u64 v34 = At<u64>(frame, 0x0);  // cold
            u64 v35 = At<u64>(frame, 0x8);  // cold
            u64 t22 = (u64)(m60 | 0x800000000ull);  // cold
            self->mUnk440 = v34;  // cold
            self->mUnk448 = v35;  // cold
            m97 = t22;  // cold
            m82 = m65;  // cold
            m83 = m66;  // cold
            m86 = m69;  // cold
        }
        u64 m102;  // cold
        if (((v29 >> 2) & 1) == 0) {  // cold
            m102 = m97;  // cold
        } else {
            u64 v36 = At<u64>(a4, 0x38);  // cold
            u64 v37 = At<u64>(a4, 0x40);  // cold
            u64 t23 = (u64)(m97 | 0x1000000000ull);  // cold
            self->mUnk450 = v36;  // cold
            self->mUnk458 = v37;  // cold
            m102 = t23;  // cold
        }
        m120 = m102;  // cold
        m105 = m82;  // cold
        m106 = m83;  // cold
        m109 = m86;  // cold
    } else {
        m120 = 0x0;
        m105 = r1.f0;
        m106 = r1.f1;
        m109 = xj1_0;
    }
    u32 v38 = self->mUnk08;
    u64 t24 = (u64)(m120 | 0x8000000000000000ull);
    self->mUnk420 = 0x0;
    self->mUnk418 = t24;
    if (!((u32)(v38 + 0x2u) != 0)) {
        u32 v39 = At<u32>(self, 0x42C);
        self->mUnk08 = v39;
    }
    u64 v40 = self->mUnk10;
    u64 t25 = (u64)(v40 | t24);
    u32 v41 = At<u32>(self, 0x428);
    u32 v42 = self->mUnk20;
    u32 t26 = (u32)(v42 | v41);
    self->mUnk10 = t25;
    u32 v43 = (u32)self->mUnk24;
    self->mUnk20 = t26;
    u64 t27 = (u64)((u64)((u64)self + 0x8) + ((u64)v43 << 4));
    At<u64>((void*)t27, 0x20) = t24;
    At<u64>((void*)t27, 0x28) = 0x0;
    u64 t28 = (u64)((u64)((u64)self + 0x8) + ((u64)v43 << 3));
    At<void*>((void*)t28, 0x160) = (u8*)self + 0x410;
    u32 t29 = (u32)(v43 + 0x1u);
    self->mUnk24 = (u16)t29;
    if (!((u64)a3 == 0)) {
        u32 v44 = (u32)At<u16>(a3, 0x1C);
        if (!(v44 == 0)) {
            goto tail2;
        }
        {
            u32 v45 = (u32)At<u16>(a3, 0x1E);
            if (v45 != 0) {
                goto tail2;
            }
            goto tail3;
        }
        tail2:;
        {
            u32 v46 = self->mUnk208;
            if (!((u32)(v46 + 0x2u) != 0)) {
                u32 v47 = At<u32>(a3, 0x0);
                self->mUnk208 = v47;
            }
            u64 v48 = At<u64>(a3, 0x8);
            u64 v49 = At<u64>(a3, 0x10);
            u64 v50 = self->mUnk210;
            u64 t30 = (u64)(v50 | v48);
            self->mUnk210 = t30;
            u64 v51 = self->mUnk218;
            u64 t31 = (u64)(v51 | v49);
            u32 v52 = self->mUnk220;
            self->mUnk218 = t31;
            u32 v53 = At<u32>(a3, 0x18);
            u32 t32 = (u32)(v52 | v53);
            self->mUnk220 = t32;
            u32 v54 = (u32)At<u16>(a3, 0x1C);
            if (!(v54 == 0)) {
                u32 v55 = (u32)self->mUnk224;
                u64 t33 = (u64)((u64)(u64)self + ((u64)v55 << 3));
                u64 t34 = (u64)((u64)(u64)self + ((u64)v55 << 4));
                u64 t35 = (u64)(t33 + 0x368ull);
                u64 t36 = (u64)(t34 + 0x228ull);
                u32 m127;
                u64 l7 = (u64)((u64)a3 + 0x20);
                u64 l8 = t36;
                u64 l9 = 0x0;
                for (;;) {
                    u64 v56 = At<u64>((void*)l7, 0x0);
                    u64 v57 = At<u64>((void*)l7, 0x8);
                    At<u64>((void*)l8, 0x0) = v56;
                    At<u64>((void*)l8, 0x8) = v57;
                    u64 t37 = (u64)(l9 << 3);
                    u64 t38 = (u64)((u8*)a3 + 0x160) + t37;
                    u64 v58 = At<u64>((void*)t38, 0x0);
                    u64 t39 = (u64)((u8*)t35) + t37;
                    At<u64>((void*)t39, 0x0) = v58;
                    u32 v59 = (u32)At<u16>(a3, 0x1C);
                    if ((u64)((u64)l9 + 0x1) < (u64)v59) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = (u64)((u64)l8 + 0x10);
                        u64 nl9 = (u64)((u64)l9 + 0x1);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m127 = v59;
                        break;
                    }
                }
                u32 t40 = (u32)(m127 + v55);
                self->mUnk224 = (u16)t40;
            }
            u32 v60 = (u32)At<u16>(a3, 0x1E);
            if (v60 != 0) {
                u32 t41 = (u32)(0x14u - v60);  // cold
                u32 v61 = (u32)self->mUnk226;  // cold
                u32 t42 = (u32)(-v61);  // cold
                u64 l10 = (u64)t41;  // cold
                for (;;) {  // cold
                    u64 t43 = (u64)((u64)((u64)a3 + 0x20) + ((u64)(u32)(u32)l10 << 4));  // cold
                    u32 t44 = (u32)(t42 + (u32)l10);  // cold
                    u64 t45 = (u64)((u64)((u64)self + 0x228) + ((u64)(u32)t44 << 4));  // cold
                    u64 v62 = At<u64>((void*)t43, 0x0);  // cold
                    u64 v63 = At<u64>((void*)t43, 0x8);  // cold
                    At<u64>((void*)t45, 0x0) = v62;  // cold
                    At<u64>((void*)t45, 0x8) = v63;  // cold
                    u64 t46 = (u64)((u8*)a3 + 0x160) + ((u64)(u32)(u32)l10 << 3);  // cold
                    u64 v64 = At<u64>((void*)t46, 0x0);  // cold
                    u32 t47 = (u32)((u32)l10 + 0x1u);  // cold
                    u64 t48 = (u64)((u8*)self + 0x368) + ((u64)(u32)t44 << 3);  // cold
                    At<u64>((void*)t48, 0x0) = v64;  // cold
                    if (t47 != 0x14u) {  // cold
                        l10 = (u64)t47;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v65 = (u32)At<u16>(a3, 0x1E);  // cold
                u32 t49 = (u32)(v65 + v61);  // cold
                self->mUnk226 = (u16)t49;  // cold
            }
        }
        tail3:;
    }
    if ((u64)a5 != 0) {
        u64 v66 = At<u64>(a5, 0x8);  // cold
        u64 v67 = At<u64>(a5, 0x10);  // cold
        u64 v68 = At<u64>(a5, 0x0);  // cold
        self->mUnk480 = v68;  // cold
        self->mUnk488 = v66;  // cold
        u32 v69 = (u32)self->mUnk498;  // cold
        self->mUnk490 = v67;  // cold
        if (!(v69 != 0)) {  // cold
            self->mUnk498 = 0x1;  // cold
        }
    }
    return {m105, m106};
}

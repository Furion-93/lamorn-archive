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

extern u8 G_71017832A8[] __asm__("g_71017832A8");
extern u8 G_7101783440[] __asm__("g_7101783440");
void Fn_CopyListAF66B8(void*, u64) __asm__("_Z14CopyListAF66B8P13DstListAF66B8PK13SrcListAF66B8");
Floats4f Fn_Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6B5D0 {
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
    u8 mPad478[0x20];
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

void Fn_710006B5D0(Obj6B5D0* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u32 a6, u32 a7) __asm__("Fn_710006B5D0");

// 0x710006B5D0
void Fn_710006B5D0(Obj6B5D0* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u32 a6, u32 a7) {
    alignas(16) u8 frame[0x40];
    u32 m11;
    if ((u64)a5 != 0) {
        Fn_CopyListAF66B8((frame + 0x0), a5);  // cold
        u32 v0 = At<u32>(frame, 0x0);  // cold
        m11 = v0;  // cold
    } else {
        At<u32>(frame, 0x0) = 0x0;
        At<u32>(frame, 0x28) = 0xFFFFFFFF;
        m11 = 0x0;
    }
    self->mUnk00 = (u64)(u64)a1;
    self->mUnk08 = 0xFFFFFFFE;
    Fn_memset((u8*)self + 0x10, 0x0, 0x1F8);
    self->mUnk208 = 0xFFFFFFFE;
    u64 r2 = Fn_memset((u8*)self + 0x210, 0x0, 0x1F8);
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
    self->mUnk4A0 = m11;
    u64 m22;
    if (m11 != 0) {
        u64 t0 = (u64)((u64)((s64)(u64)((u64)m11 << 32) >> 32) << 4);  // cold
        u64 r3 = Fn_memcpy((u8*)self + 0x4A8, (frame + 0x8), t0);  // cold
        m22 = r3;  // cold
    } else {
        m22 = r2;
    }
    u32 v1 = At<u32>(frame, 0x28);
    self->mUnk4D0 = (u32)a6;
    self->mUnk4D4 = (u32)a7;
    At<u64>(self, 0x4D8) = 0x0;
    self->mUnk4E0 = 0x0;
    self->mUnk4C8 = v1;
    u32 v2 = At<u32>(a1, 0x78);
    self->mUnk514 = 0x0;
    u32 t1 = (u32)((v2 >> 13) & 0x1);
    self->mUnk4E2 = (u8)t1;
    u32 v3 = At<u32>(a1, 0x3B4);
    At<u32>(self, 0x4D8) = v3;
    u32 v4 = At<u32>(a1, 0x42C);
    At<u32>(self, 0x4DC) = v4;
    if (!((u64)a2 == 0)) {
        u32 v5 = (u32)At<u16>(a2, 0x1C);
        if (!(v5 == 0)) {
            goto tail0;
        }
        {
            u32 v6 = (u32)At<u16>(a2, 0x1E);
            if (v6 != 0) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u32 v7 = At<u32>(a2, 0x0);
            self->mUnk08 = v7;
            u64 v8 = At<u64>(a2, 0x8);
            u64 v9 = At<u64>(a2, 0x10);
            self->mUnk10 = v8;
            self->mUnk18 = v9;
            u32 v10 = At<u32>(a2, 0x18);
            self->mUnk20 = v10;
            u32 v11 = (u32)At<u16>(a2, 0x1C);
            if (!(v11 == 0)) {
                u32 m26;
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t2 = (u64)((u64)(u64)a2 + l0);
                    u64 t3 = (u64)((u64)(u64)self + l0);
                    u64 v12 = At<u64>((void*)t2, 0x20);
                    u64 v13 = At<u64>((void*)t2, 0x28);
                    At<u64>((void*)t3, 0x28) = v12;
                    At<u64>((void*)t3, 0x30) = v13;
                    u64 t4 = (u64)(l1 << 3);
                    u64 t5 = (u64)((u8*)a2 + 0x160) + t4;
                    u64 v14 = At<u64>((void*)t5, 0x0);
                    u64 t6 = (u64)((u64)(u64)self + t4);
                    At<u64>((void*)t6, 0x168) = v14;
                    u32 v15 = (u32)At<u16>(a2, 0x1C);
                    if ((u64)((u64)l1 + 0x1) < (u64)v15) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m26 = v15;
                        break;
                    }
                }
                self->mUnk24 = (u16)m26;
            }
            u32 v16 = (u32)At<u16>(a2, 0x1E);
            if (v16 != 0) {
                u32 t7 = (u32)(0x14u - v16);  // cold
                u64 l2 = (u64)t7;  // cold
                for (;;) {  // cold
                    u64 t8 = (u64)((u64)((u64)a2 + 0x20) + ((u64)(u32)(u32)l2 << 4));  // cold
                    u64 v17 = At<u64>((void*)t8, 0x0);  // cold
                    u64 v18 = At<u64>((void*)t8, 0x8);  // cold
                    u64 t9 = (u64)((u64)((u64)self + 0x28) + ((u64)(u32)(u32)l2 << 4));  // cold
                    At<u64>((void*)t9, 0x0) = v17;  // cold
                    At<u64>((void*)t9, 0x8) = v18;  // cold
                    u64 t10 = (u64)((u8*)a2 + 0x160) + ((u64)(u32)(u32)l2 << 3);  // cold
                    u64 v19 = At<u64>((void*)t10, 0x0);  // cold
                    u64 t11 = (u64)((u8*)self + 0x168) + ((u64)(u32)(u32)l2 << 3);  // cold
                    At<u64>((void*)t11, 0x0) = v19;  // cold
                    u32 t12 = (u32)((u32)l2 + 0x1u);  // cold
                    if (t12 != 0x14u) {  // cold
                        l2 = (u64)t12;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v20 = (u32)At<u16>(a2, 0x1E);  // cold
                self->mUnk26 = (u16)v20;  // cold
            }
        }
        tail1:;
    }
    u32 v21 = At<u32>(a4, 0x0);
    u64 m116;
    u64 m108;
    if ((u32)(v21 & 0xFu) != 0) {
        u64 m65;  // cold
        if (((v21 >> 3) & 1) == 0) {  // cold
            m65 = 0x0;  // cold
        } else {
            u64 v22 = At<u64>(a4, 0x8);  // cold
            u64 v23 = At<u64>(a4, 0x10);  // cold
            self->mUnk430 = v22;  // cold
            self->mUnk438 = v23;  // cold
            m65 = 0x200000000;  // cold
        }
        u64 m96;  // cold
        u64 m88;  // cold
        if ((u32)(v21 & 0x3u) == 0) {  // cold
            m96 = m65;  // cold
            m88 = m22;  // cold
        } else {
            At<u64>(frame, 0x30) = 0x3F8000003F800000;  // cold
            At<u64>(frame, 0x38) = 0x3F8000003F800000;  // cold
            if (!(((v21 >> 0) & 1) == 0)) {  // cold
                u64 v24 = At<u64>(a4, 0x18);  // cold
                u64 v25 = At<u64>(a4, 0x20);  // cold
                At<u64>(frame, 0x30) = v24;  // cold
                At<u64>(frame, 0x38) = v25;  // cold
            }
            u64 m74;  // cold
            if (((v21 >> 1) & 1) != 0) {  // cold
                Floats4f r4 = Fn_Vec4Mul06C7B8((frame + 0x30), (u8*)a4 + 0x28);  // cold
                u64 xj4_0 = JUNK_X(0);  // cold
                At<f32>(frame, 0x30) = r4.f0;  // cold
                At<f32>(frame, 0x34) = r4.f1;  // cold
                At<f32>(frame, 0x38) = r4.f2;  // cold
                At<f32>(frame, 0x3C) = r4.f3;  // cold
                m74 = xj4_0;  // cold
            } else {
                m74 = m22;  // cold
            }
            u64 v26 = At<u64>(frame, 0x30);  // cold
            u64 v27 = At<u64>(frame, 0x38);  // cold
            u64 t13 = (u64)(m65 | 0x800000000ull);  // cold
            self->mUnk440 = v26;  // cold
            self->mUnk448 = v27;  // cold
            m96 = t13;  // cold
            m88 = m74;  // cold
        }
        u64 m101;  // cold
        if (((v21 >> 2) & 1) == 0) {  // cold
            m101 = m96;  // cold
        } else {
            u64 v28 = At<u64>(a4, 0x38);  // cold
            u64 v29 = At<u64>(a4, 0x40);  // cold
            u64 t14 = (u64)(m96 | 0x1000000000ull);  // cold
            self->mUnk450 = v28;  // cold
            self->mUnk458 = v29;  // cold
            m101 = t14;  // cold
        }
        m116 = m101;  // cold
        m108 = m88;  // cold
    } else {
        m116 = 0x0;
        m108 = m22;
    }
    u32 v30 = self->mUnk08;
    u64 t15 = (u64)(m116 | 0x8000000000000000ull);
    self->mUnk420 = 0x0;
    self->mUnk418 = t15;
    if (!((u32)(v30 + 0x2u) != 0)) {
        u32 v31 = At<u32>(self, 0x42C);
        self->mUnk08 = v31;
    }
    u64 v32 = self->mUnk10;
    u64 t16 = (u64)(v32 | t15);
    u32 v33 = At<u32>(self, 0x428);
    u32 v34 = self->mUnk20;
    u32 t17 = (u32)(v34 | v33);
    self->mUnk10 = t16;
    u32 v35 = (u32)self->mUnk24;
    self->mUnk20 = t17;
    u64 t18 = (u64)((u64)((u64)self + 0x8) + ((u64)v35 << 4));
    At<u64>((void*)t18, 0x20) = t15;
    At<u64>((void*)t18, 0x28) = 0x0;
    u64 t19 = (u64)((u64)((u64)self + 0x8) + ((u64)v35 << 3));
    At<void*>((void*)t19, 0x160) = (u8*)self + 0x410;
    u32 t20 = (u32)(v35 + 0x1u);
    self->mUnk24 = (u16)t20;
    if (!((u64)a3 == 0)) {
        u32 v36 = (u32)At<u16>(a3, 0x1C);
        if (!(v36 == 0)) {
            goto tail2;
        }
        {
            u32 v37 = (u32)At<u16>(a3, 0x1E);
            if (v37 != 0) {
                goto tail2;
            }
            goto tail3;
        }
        tail2:;
        {
            u32 v38 = self->mUnk208;
            if (!((u32)(v38 + 0x2u) != 0)) {
                u32 v39 = At<u32>(a3, 0x0);
                self->mUnk208 = v39;
            }
            u64 v40 = At<u64>(a3, 0x8);
            u64 v41 = At<u64>(a3, 0x10);
            u64 v42 = self->mUnk210;
            u64 t21 = (u64)(v42 | v40);
            self->mUnk210 = t21;
            u64 v43 = self->mUnk218;
            u64 t22 = (u64)(v43 | v41);
            u32 v44 = self->mUnk220;
            self->mUnk218 = t22;
            u32 v45 = At<u32>(a3, 0x18);
            u32 t23 = (u32)(v44 | v45);
            self->mUnk220 = t23;
            u32 v46 = (u32)At<u16>(a3, 0x1C);
            if (!(v46 == 0)) {
                u32 v47 = (u32)self->mUnk224;
                u64 t24 = (u64)((u64)(u64)self + ((u64)v47 << 3));
                u64 t25 = (u64)((u64)(u64)self + ((u64)v47 << 4));
                u64 t26 = (u64)(t24 + 0x368ull);
                u64 t27 = (u64)(t25 + 0x228ull);
                u32 m123;
                u64 l3 = (u64)((u64)a3 + 0x20);
                u64 l4 = t27;
                u64 l5 = 0x0;
                for (;;) {
                    u64 v48 = At<u64>((void*)l3, 0x0);
                    u64 v49 = At<u64>((void*)l3, 0x8);
                    At<u64>((void*)l4, 0x0) = v48;
                    At<u64>((void*)l4, 0x8) = v49;
                    u64 t28 = (u64)(l5 << 3);
                    u64 t29 = (u64)((u8*)a3 + 0x160) + t28;
                    u64 v50 = At<u64>((void*)t29, 0x0);
                    u64 t30 = (u64)((u8*)t26) + t28;
                    At<u64>((void*)t30, 0x0) = v50;
                    u32 v51 = (u32)At<u16>(a3, 0x1C);
                    if ((u64)((u64)l5 + 0x1) < (u64)v51) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m123 = v51;
                        break;
                    }
                }
                u32 t31 = (u32)(m123 + v47);
                self->mUnk224 = (u16)t31;
            }
            u32 v52 = (u32)At<u16>(a3, 0x1E);
            if (v52 != 0) {
                u32 t32 = (u32)(0x14u - v52);  // cold
                u32 v53 = (u32)self->mUnk226;  // cold
                u32 t33 = (u32)(-v53);  // cold
                u64 l6 = (u64)t32;  // cold
                for (;;) {  // cold
                    u64 t34 = (u64)((u64)((u64)a3 + 0x20) + ((u64)(u32)(u32)l6 << 4));  // cold
                    u32 t35 = (u32)(t33 + (u32)l6);  // cold
                    u64 t36 = (u64)((u64)((u64)self + 0x228) + ((u64)(u32)t35 << 4));  // cold
                    u64 v54 = At<u64>((void*)t34, 0x0);  // cold
                    u64 v55 = At<u64>((void*)t34, 0x8);  // cold
                    At<u64>((void*)t36, 0x0) = v54;  // cold
                    At<u64>((void*)t36, 0x8) = v55;  // cold
                    u64 t37 = (u64)((u8*)a3 + 0x160) + ((u64)(u32)(u32)l6 << 3);  // cold
                    u64 v56 = At<u64>((void*)t37, 0x0);  // cold
                    u32 t38 = (u32)((u32)l6 + 0x1u);  // cold
                    u64 t39 = (u64)((u8*)self + 0x368) + ((u64)(u32)t35 << 3);  // cold
                    At<u64>((void*)t39, 0x0) = v56;  // cold
                    if (t38 != 0x14u) {  // cold
                        l6 = (u64)t38;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v57 = (u32)At<u16>(a3, 0x1E);  // cold
                u32 t40 = (u32)(v57 + v53);  // cold
                self->mUnk226 = (u16)t40;  // cold
            }
        }
        tail3:;
    }
}

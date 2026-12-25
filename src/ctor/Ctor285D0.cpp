// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BF4B0[] __asm__("g_71013BF4B0");
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C0[] __asm__("g_710182C3C0") __attribute__((aligned(8)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D0[] __asm__("g_710182C3D0") __attribute__((aligned(8)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(8)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(8)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(8)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(8)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
extern u8 G_710182C448[] __asm__("g_710182C448") __attribute__((aligned(8)));
extern u8 G_710182C450[] __asm__("g_710182C450") __attribute__((aligned(8)));
extern u8 G_710182C458[] __asm__("g_710182C458") __attribute__((aligned(8)));
extern u8 G_710182C460[] __asm__("g_710182C460") __attribute__((aligned(8)));
extern u8 G_710182C468[] __asm__("g_710182C468") __attribute__((aligned(8)));
extern u8 G_710182C470[] __asm__("g_710182C470") __attribute__((aligned(8)));
extern u8 G_710182C478[] __asm__("g_710182C478") __attribute__((aligned(8)));
extern u8 G_710182C480[] __asm__("g_710182C480") __attribute__((aligned(8)));
extern u8 G_710182C488[] __asm__("g_710182C488") __attribute__((aligned(8)));
extern u8 G_710182C490[] __asm__("g_710182C490") __attribute__((aligned(8)));
extern u8 G_710182C498[] __asm__("g_710182C498") __attribute__((aligned(8)));
extern u8 G_710182C4A0[] __asm__("g_710182C4A0") __attribute__((aligned(8)));
extern u8 G_710182C4A8[] __asm__("g_710182C4A8") __attribute__((aligned(8)));
extern u8 G_710182C4B0[] __asm__("g_710182C4B0") __attribute__((aligned(8)));
extern u8 G_710182C4B8[] __asm__("g_710182C4B8") __attribute__((aligned(8)));
void Fn_710002967C(u64, u64, void*) __asm__("Fn_710002967C");
u64 Fn_BlockQueue_Reserve(void*, void*) __asm__("_ZN10BlockQueue7ReserveEPK16BlockQueueLimits");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
u64 Fn_nn_os_2() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct Obj285D0 {
    u8 mPad0[0x6F0148];
    u64 mUnk6F0148;  // 0x6F0148
    u8 mPad6F0150[0x8];
    u64 mUnk6F0158;  // 0x6F0158
    u64 mUnk6F0160;  // 0x6F0160
    u64 mUnk6F0168;  // 0x6F0168
    u64 mUnk6F0170;  // 0x6F0170
    u8 mPad6F0178[0x8];
    u32 mUnk6F0180;  // 0x6F0180
    u8 mPad6F0184[0x4];
    u64 mUnk6F0188;  // 0x6F0188
    u64 mUnk6F0190;  // 0x6F0190
    u32 mUnk6F0198;  // 0x6F0198
    u8 mPad6F019C[0xC];
    u64 mUnk6F01A8;  // 0x6F01A8
    u32 mUnk6F01B0;  // 0x6F01B0
    u32 mUnk6F01B4;  // 0x6F01B4
    u32 mUnk6F01B8;  // 0x6F01B8
    u8 mPad6F01BC[0x4];
    u64 mUnk6F01C0;  // 0x6F01C0
    u8 mUnk6F01C8;  // 0x6F01C8
    u8 mPad6F01C9[0x58];
    u8 mUnk6F0221;  // 0x6F0221
    u8 mUnk6F0222;  // 0x6F0222
    u8 mUnk6F0223;  // 0x6F0223
};

void Fn_71000285D0(Obj285D0* self, u64 a1) __asm__("Fn_71000285D0");

// 0x71000285D0
void Fn_71000285D0(Obj285D0* self, u64 a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x58];
    At<u64>(loc8, 0x18) = a1;
    u64 r0 = Fn_nn_os();
    u32 v0 = self->mUnk6F01B4;
    At<u32>(loc8, 0x10) = v0;
    At<void*>(loc8, 0x0) = (loc28 + 0xC);
    At<u64>(loc8, 0x8) = r0;
    u32 v1 = At<u32>(G_7101826D70, 0);
    u32 t0 = (u32)((v1 == 0x0u) ? 1 : 0);
    u64 t1 = (u64)&((f32*)(G_71013BF4B0))[(u64)(u32)t0];
    f32 v2 = At<f32>((void*)t1, 0x0);
    f32 m413;
    f32 m414;
    u64 l0 = 0x0;
    for (;;) {
        u32 v3 = At<u32>(loc8, 0x10);
        u32 t2 = (u32)((v3 == 0x1u) ? 1 : 0);
        self->mUnk6F01C8 = 0x1;
        u64 r1 = Fn_nn_os();
        u64 v4 = At<u64>(loc8, 0x8);
        u64 t3 = (u64)(r1 - v4);
        f32 t4 = (f32)(s64)t3;
        f32 v5 = At<f32>(G_710182A050, 0);
        u32 v6 = self->mUnk6F0180;
        f32 t5 = v5 * t4;
        u32 t6 = (u32)((t5 > v2) ? 1 : 0);
        u32 t7 = (u32)((!(t5 > v2)) ? 0x0u : t2);
        u32 m320;
        u32 m325;
        u64 m323;
        u32 m324;
        u32 m308;
        u32 m313;
        u64 m311;
        u32 m312;
        if ((v6 == 0) || (((t7 >> 0) & 1) != 0)) {
            m320 = 0x0;
            m325 = t6;
            m323 = l0;
            m324 = v6;
        } else {
            u32 m296;
            u32 m301;
            u32 m299;
            u32 m300;
            f32 l1 = t5;
            u64 l2 = r1;
            u64 l3 = l0;
            for (;;) {
                u64 v7 = self->mUnk6F0148;
                u64 v8 = At<u64>(self, 0x6F0150);
                u64 t8 = (u64)((u64)((u64)v7 + 0x10) + v8 * 0x58ull);
                u64 v9 = At<u64>((void*)t8, 0x0);
                At<u64>(loc28, 0x0) = v9;
                u32 v10 = At<u32>((void*)t8, 0x8);
                At<u32>(loc28, 0x8) = v10;
                u32 v11 = (u32)At<u8>((void*)t8, 0x3C);
                At<u8>(loc28, 0x3C) = (u8)v11;
                u32 v12 = (u32)At<u8>((void*)t8, 0x3C);
                if (!(v12 == 0)) {
                    u64 t9 = (u64)((u64)((u64)v7 + 0x10) + v8 * 0x58ull);
                    u64 v13 = At<u64>(loc8, 0x0);
                    u64 v14 = At<u64>((void*)t9, 0xC);
                    u64 v15 = At<u64>((void*)t9, 0x14);
                    At<u64>((void*)v13, 0x0) = v14;
                    At<u64>((void*)v13, 0x8) = v15;
                    u64 v16 = At<u64>((void*)t9, 0x1C);
                    u64 v17 = At<u64>((void*)t9, 0x24);
                    u64 v18 = At<u64>((void*)t9, 0x2C);
                    u64 v19 = At<u64>((void*)t9, 0x34);
                    At<u64>((void*)v13, 0x20) = v18;
                    At<u64>((void*)v13, 0x28) = v19;
                    At<u64>((void*)v13, 0x10) = v16;
                    At<u64>((void*)v13, 0x18) = v17;
                }
                u64 t10 = (u64)((u64)((u64)v7 + 0x10) + v8 * 0x58ull);
                u64 v20 = At<u64>((void*)t10, 0x40);
                At<u64>(loc28, 0x40) = v20;
                u64 v21 = At<u64>((void*)t10, 0x48);
                At<u64>(loc28, 0x48) = v21;
                u64 v22 = At<u64>((void*)t10, 0x50);
                At<u64>(loc28, 0x50) = v22;
                __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v23 = self->mUnk6F0148;
                u64 v24 = At<u64>(self, 0x6F0150);
                u64 t15 = (u64)(v23 + v24 * 0x58ull);
                u64 v25 = At<u64>((void*)t15, 0x60);
                u32 m7;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m7 = t17;
                u64 m13;
                f32 m9;
                f32 m10;
                f32 m11;
                f32 m12;
                if ((s32)m7 <= (s32)0x0u) {
                    u64 v26 = At<u64>((void*)t15, 0x60);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    Floats4f r2 = ((Floats4f (*)(u64, f32, f32))v28)(v26, l1, JUNK_S(1));
                    u64 xj2_0 = JUNK_X(0);
                    m13 = xj2_0;
                    m9 = r2.f0;
                    m10 = r2.f1;
                    m11 = r2.f2;
                    m12 = r2.f3;
                } else {
                    m13 = l2;
                    m9 = l1;
                    m10 = 0.0f;
                    m11 = 0.0f;
                    m12 = 0.0f;
                }
                u32 v29 = self->mUnk6F0180;
                u32 t20 = (u32)(v29 - 0x1u);
                self->mUnk6F0180 = t20;
                u64 v30 = At<u64>(self, 0x6F0150);
                u64 v31 = self->mUnk6F0158;
                u64 v32 = self->mUnk6F0148;
                if ((u8*)v32 != (u8*)v31) {
                    goto tail0;
                }
                {
                    u64 v33 = self->mUnk6F0160;
                    if ((u8*)v30 != (u8*)v33) {
                        goto tail0;
                    }
                    self->mUnk6F0158 = 0x0;
                    self->mUnk6F0160 = 0x0;
                    self->mUnk6F0148 = 0x0;
                    At<u64>(self, 0x6F0150) = 0x0;
                    goto tail1;
                }
                tail0:;
                {
                    At<void*>(self, 0x6F0150) = (u8*)v30 + 0x1;
                    if (!((u64)((u64)v30 + 0x1) != 0x2Eull)) {
                        u64 v34 = At<u64>((void*)v32, 0x8);
                        self->mUnk6F0148 = v34;
                        At<u64>(self, 0x6F0150) = 0x0;
                    }
                }
                tail1:;
                u64 v35 = At<u64>(loc8, 0x18);
                Fn_710002967C(m13, v35, (loc28 + 0x0));
                u64 v36 = (u64)(s32)self->mUnk6F01B8;
                u64 m278;
                if ((u32)v36 == 0) {
                    m278 = l3;
                } else {
                    u64 v37 = self->mUnk6F01C0;
                    At<u32>(loc8, 0x14) = (u32)l3;
                    u64 t21 = (u64)(v37 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x58u);
                    u64 l4 = t21;
                    for (;;) {
                        u64 v38 = self->mUnk6F0168;
                        u64 m206;
                        u64 m207;
                        if (!(v38 == 0)) {
                            goto tail2;
                        }
                        {
                            u64 v39 = At<u64>(G_710182C368, 0);
                            u64 r4 = Fn_nn_os_2();
                            u64 v40 = At<u64>(G_710182C3A0, 0);
                            u64 m27;
                            u64 m49;
                            u32 m50;
                            if ((u8*)v40 == (u8*)r4) {
                                m27 = 0x0;
                                goto tail3;
                            }
                            {
                                u64 v41 = At<u64>(G_710182C3A8, 0);
                                if ((u8*)v41 == (u8*)r4) {
                                    m27 = 0x1;
                                    goto tail3;
                                }
                                u64 v42 = At<u64>(G_710182C3B0, 0);
                                if ((u8*)v42 == (u8*)r4) {
                                    m27 = 0x2;
                                    goto tail3;
                                }
                                u64 v43 = At<u64>(G_710182C3B8, 0);
                                if ((u8*)v43 == (u8*)r4) {
                                    m27 = 0x3;
                                    goto tail3;
                                }
                                u64 v44 = At<u64>(G_710182C3C0, 0);
                                if ((u8*)v44 == (u8*)r4) {
                                    m27 = 0x4;
                                    goto tail3;
                                }
                                u64 v45 = At<u64>(G_710182C3C8, 0);
                                if ((u8*)v45 == (u8*)r4) {
                                    m27 = 0x5;
                                    goto tail3;
                                }
                                u64 v46 = At<u64>(G_710182C3D0, 0);
                                if ((u8*)v46 == (u8*)r4) {
                                    m27 = 0x6;
                                    goto tail3;
                                }
                                u64 v47 = At<u64>(G_710182C3D8, 0);
                                if ((u8*)v47 == (u8*)r4) {
                                    m27 = 0x7;
                                    goto tail3;
                                }
                                u64 v48 = At<u64>(G_710182C3E0, 0);
                                if ((u8*)v48 == (u8*)r4) {
                                    m27 = 0x8;
                                    goto tail3;
                                }
                                u64 v49 = At<u64>(G_710182C3E8, 0);
                                if ((u8*)v49 == (u8*)r4) {
                                    m27 = 0x9;
                                    goto tail3;
                                }
                                u64 v50 = At<u64>(G_710182C3F0, 0);
                                if ((u8*)v50 == (u8*)r4) {
                                    m27 = 0xA;
                                    goto tail3;
                                }
                                u64 v51 = At<u64>(G_710182C3F8, 0);
                                if ((u8*)v51 == (u8*)r4) {
                                    m27 = 0xB;
                                    goto tail3;
                                }
                                u64 v52 = At<u64>(G_710182C400, 0);
                                if ((u8*)v52 == (u8*)r4) {
                                    m27 = 0xC;
                                    goto tail3;
                                }
                                u64 v53 = At<u64>(G_710182C408, 0);
                                if ((u8*)v53 == (u8*)r4) {
                                    m27 = 0xD;
                                    goto tail3;
                                }
                                u64 v54 = At<u64>(G_710182C410, 0);
                                if ((u8*)v54 == (u8*)r4) {
                                    m27 = 0xE;
                                    goto tail3;
                                }
                                u64 v55 = At<u64>(G_710182C418, 0);
                                if ((u8*)v55 == (u8*)r4) {
                                    m27 = 0xF;
                                    goto tail3;
                                }
                                m49 = v39;
                                m50 = 0x2;
                                goto tail18;
                            }
                            tail3:;
                            {
                                u64 t22 = (u64)((u64)(u64)G_710182C3A0 + (m27 << 1));
                                u32 v56 = (u32)At<u16>((void*)t22, 0x80);
                                u32 t23 = (u32)(v56 | 0x2u);
                                u64 m39;
                                if (((v56 >> 10) & 1) == 0) {
                                    m39 = v39;
                                } else {
                                    u64 r5 = Fn_nn_os_2();
                                    u64 v57 = At<u64>(G_710182C440, 0);
                                    u64 m28;
                                    u64 m30;
                                    if ((u8*)v57 == (u8*)r5) {
                                        m28 = 0x0;
                                        goto tail19;
                                    }
                                    {
                                        u64 v58 = At<u64>(G_710182C448, 0);
                                        if ((u8*)v58 == (u8*)r5) {
                                            m28 = 0x1;
                                            goto tail19;
                                        }
                                        u64 v59 = At<u64>(G_710182C450, 0);
                                        if ((u8*)v59 == (u8*)r5) {
                                            m28 = 0x2;
                                            goto tail19;
                                        }
                                        u64 v60 = At<u64>(G_710182C458, 0);
                                        if ((u8*)v60 == (u8*)r5) {
                                            m28 = 0x3;
                                            goto tail19;
                                        }
                                        u64 v61 = At<u64>(G_710182C460, 0);
                                        if ((u8*)v61 == (u8*)r5) {
                                            m28 = 0x4;
                                            goto tail19;
                                        }
                                        u64 v62 = At<u64>(G_710182C468, 0);
                                        if ((u8*)v62 == (u8*)r5) {
                                            m28 = 0x5;
                                            goto tail19;
                                        }
                                        u64 v63 = At<u64>(G_710182C470, 0);
                                        if ((u8*)v63 == (u8*)r5) {
                                            m28 = 0x6;
                                            goto tail19;
                                        }
                                        u64 v64 = At<u64>(G_710182C478, 0);
                                        if ((u8*)v64 == (u8*)r5) {
                                            m28 = 0x7;
                                            goto tail19;
                                        }
                                        u64 v65 = At<u64>(G_710182C480, 0);
                                        if ((u8*)v65 == (u8*)r5) {
                                            m28 = 0x8;
                                            goto tail19;
                                        }
                                        u64 v66 = At<u64>(G_710182C488, 0);
                                        if ((u8*)v66 == (u8*)r5) {
                                            m28 = 0x9;
                                            goto tail19;
                                        }
                                        u64 v67 = At<u64>(G_710182C490, 0);
                                        if ((u8*)v67 == (u8*)r5) {
                                            m28 = 0xA;
                                            goto tail19;
                                        }
                                        u64 v68 = At<u64>(G_710182C498, 0);
                                        if ((u8*)v68 == (u8*)r5) {
                                            m28 = 0xB;
                                            goto tail19;
                                        }
                                        u64 v69 = At<u64>(G_710182C4A0, 0);
                                        if ((u8*)v69 == (u8*)r5) {
                                            m28 = 0xC;
                                            goto tail19;
                                        }
                                        u64 v70 = At<u64>(G_710182C4A8, 0);
                                        if ((u8*)v70 == (u8*)r5) {
                                            m28 = 0xD;
                                            goto tail19;
                                        }
                                        u64 v71 = At<u64>(G_710182C4B0, 0);
                                        if ((u8*)v71 == (u8*)r5) {
                                            m28 = 0xE;
                                            goto tail19;
                                        }
                                        u64 v72 = At<u64>(G_710182C4B8, 0);
                                        if (!((u8*)v72 != (u8*)r5)) {
                                            m28 = 0xF;
                                            goto tail19;
                                        }
                                        m30 = (u64)(u64)G_71013C1A10;
                                        goto tail24;
                                    }
                                    tail19:;
                                    {
                                        u64 t24 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m28 * (u64)(u64)(u32)0x30u);
                                        u64 t25 = (u64)(t24 + 0x80ull);
                                        m30 = t25;
                                    }
                                    tail24:;
                                    u64 v73 = At<u64>((void*)m30, 0x28);
                                    u64 t26 = (u64)((v73 == 0x0ull) ? v39 : v73);
                                    m39 = t26;
                                }
                                m49 = m39;
                                m50 = t23;
                            }
                            tail18:;
                            u64 v74 = At<u64>((void*)m49, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x28);
                            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u32))v75)(m49, 0xFE0, 0x8, (u64)m50, 0x1, 0x0);
                            At<u64>((void*)r6, 0x0) = 0x0;
                            At<u64>((void*)r6, 0x8) = 0x0;
                            u64 v76 = self->mUnk6F0168;
                            At<u64>((void*)r6, 0x8) = v76;
                            if (!(v76 == 0)) {
                                At<u64>((void*)v76, 0x0) = r6;
                            }
                            u64 v77 = At<u64>(self, 0x6F0178);
                            At<void*>(self, 0x6F0178) = (u8*)v77 + 0x1;
                            u64 v78 = self->mUnk6F0168;
                            u64 m124;
                            u64 m125;
                            if ((u8*)v78 == (u8*)v76) {
                                self->mUnk6F0168 = r6;
                                u64 v79 = self->mUnk6F0170;
                                if (v79 != 0) {
                                    goto tail2;
                                } else {
                                    goto tail25;
                                }
                            } else {
                                u64 v80 = self->mUnk6F0170;
                                if (v80 != 0) {
                                    goto tail2;
                                } else {
                                    goto tail25;
                                }
                            }
                            tail25:;
                            {
                                self->mUnk6F0170 = r6;
                                u64 v81 = self->mUnk6F0148;
                                u64 m114;
                                u64 m115;
                                if (v81 != 0) {
                                    u64 v82 = At<u64>(self, 0x6F0150);
                                    u64 m104;
                                    u64 m105;
                                    if (v82 == 0) {
                                        u64 v83 = At<u64>((void*)v81, 0x0);
                                        u64 m94;
                                        if (v83 == 0) {
                                            u64 v84 = At<u64>(G_710182C368, 0);
                                            u64 r7 = Fn_nn_os_2();
                                            u64 v85 = At<u64>(G_710182C3A0, 0);
                                            u64 m54;
                                            u64 m76;
                                            u32 m77;
                                            if ((u8*)v85 == (u8*)r7) {
                                                m54 = 0x0;
                                                goto tail29;
                                            }
                                            {
                                                u64 v86 = At<u64>(G_710182C3A8, 0);
                                                if ((u8*)v86 == (u8*)r7) {
                                                    m54 = 0x1;
                                                    goto tail29;
                                                }
                                                u64 v87 = At<u64>(G_710182C3B0, 0);
                                                if ((u8*)v87 == (u8*)r7) {
                                                    m54 = 0x2;
                                                    goto tail29;
                                                }
                                                u64 v88 = At<u64>(G_710182C3B8, 0);
                                                if ((u8*)v88 == (u8*)r7) {
                                                    m54 = 0x3;
                                                    goto tail29;
                                                }
                                                u64 v89 = At<u64>(G_710182C3C0, 0);
                                                if ((u8*)v89 == (u8*)r7) {
                                                    m54 = 0x4;
                                                    goto tail29;
                                                }
                                                u64 v90 = At<u64>(G_710182C3C8, 0);
                                                if ((u8*)v90 == (u8*)r7) {
                                                    m54 = 0x5;
                                                    goto tail29;
                                                }
                                                u64 v91 = At<u64>(G_710182C3D0, 0);
                                                if ((u8*)v91 == (u8*)r7) {
                                                    m54 = 0x6;
                                                    goto tail29;
                                                }
                                                u64 v92 = At<u64>(G_710182C3D8, 0);
                                                if ((u8*)v92 == (u8*)r7) {
                                                    m54 = 0x7;
                                                    goto tail29;
                                                }
                                                u64 v93 = At<u64>(G_710182C3E0, 0);
                                                if ((u8*)v93 == (u8*)r7) {
                                                    m54 = 0x8;
                                                    goto tail29;
                                                }
                                                u64 v94 = At<u64>(G_710182C3E8, 0);
                                                if ((u8*)v94 == (u8*)r7) {
                                                    m54 = 0x9;
                                                    goto tail29;
                                                }
                                                u64 v95 = At<u64>(G_710182C3F0, 0);
                                                if ((u8*)v95 == (u8*)r7) {
                                                    m54 = 0xA;
                                                    goto tail29;
                                                }
                                                u64 v96 = At<u64>(G_710182C3F8, 0);
                                                if ((u8*)v96 == (u8*)r7) {
                                                    m54 = 0xB;
                                                    goto tail29;
                                                }
                                                u64 v97 = At<u64>(G_710182C400, 0);
                                                if ((u8*)v97 == (u8*)r7) {
                                                    m54 = 0xC;
                                                    goto tail29;
                                                }
                                                u64 v98 = At<u64>(G_710182C408, 0);
                                                if ((u8*)v98 == (u8*)r7) {
                                                    m54 = 0xD;
                                                    goto tail29;
                                                }
                                                u64 v99 = At<u64>(G_710182C410, 0);
                                                if ((u8*)v99 == (u8*)r7) {
                                                    m54 = 0xE;
                                                    goto tail29;
                                                }
                                                u64 v100 = At<u64>(G_710182C418, 0);
                                                if ((u8*)v100 == (u8*)r7) {
                                                    m54 = 0xF;
                                                    goto tail29;
                                                }
                                                m76 = v84;
                                                m77 = 0x2;
                                                goto tail44;
                                            }
                                            tail29:;
                                            {
                                                u64 t27 = (u64)((u64)(u64)G_710182C3A0 + (m54 << 1));
                                                u32 v101 = (u32)At<u16>((void*)t27, 0x80);
                                                u32 t28 = (u32)(v101 | 0x2u);
                                                u64 m66;
                                                if (((v101 >> 10) & 1) == 0) {
                                                    m66 = v84;
                                                } else {
                                                    u64 r8 = Fn_nn_os_2();
                                                    u64 v102 = At<u64>(G_710182C440, 0);
                                                    u64 m55;
                                                    u64 m57;
                                                    if ((u8*)v102 == (u8*)r8) {
                                                        m55 = 0x0;
                                                        goto tail45;
                                                    }
                                                    {
                                                        u64 v103 = At<u64>(G_710182C448, 0);
                                                        if ((u8*)v103 == (u8*)r8) {
                                                            m55 = 0x1;
                                                            goto tail45;
                                                        }
                                                        u64 v104 = At<u64>(G_710182C450, 0);
                                                        if ((u8*)v104 == (u8*)r8) {
                                                            m55 = 0x2;
                                                            goto tail45;
                                                        }
                                                        u64 v105 = At<u64>(G_710182C458, 0);
                                                        if ((u8*)v105 == (u8*)r8) {
                                                            m55 = 0x3;
                                                            goto tail45;
                                                        }
                                                        u64 v106 = At<u64>(G_710182C460, 0);
                                                        if ((u8*)v106 == (u8*)r8) {
                                                            m55 = 0x4;
                                                            goto tail45;
                                                        }
                                                        u64 v107 = At<u64>(G_710182C468, 0);
                                                        if ((u8*)v107 == (u8*)r8) {
                                                            m55 = 0x5;
                                                            goto tail45;
                                                        }
                                                        u64 v108 = At<u64>(G_710182C470, 0);
                                                        if ((u8*)v108 == (u8*)r8) {
                                                            m55 = 0x6;
                                                            goto tail45;
                                                        }
                                                        u64 v109 = At<u64>(G_710182C478, 0);
                                                        if (!((u8*)v109 != (u8*)r8)) {
                                                            m55 = 0x7;
                                                            goto tail45;
                                                        }
                                                        u64 v110 = At<u64>(G_710182C480, 0);
                                                        if ((u8*)v110 == (u8*)r8) {
                                                            m55 = 0x8;
                                                            goto tail45;
                                                        }
                                                        u64 v111 = At<u64>(G_710182C488, 0);
                                                        if ((u8*)v111 == (u8*)r8) {
                                                            m55 = 0x9;
                                                            goto tail45;
                                                        }
                                                        u64 v112 = At<u64>(G_710182C490, 0);
                                                        if ((u8*)v112 == (u8*)r8) {
                                                            m55 = 0xA;
                                                            goto tail45;
                                                        }
                                                        u64 v113 = At<u64>(G_710182C498, 0);
                                                        if ((u8*)v113 == (u8*)r8) {
                                                            m55 = 0xB;
                                                            goto tail45;
                                                        }
                                                        u64 v114 = At<u64>(G_710182C4A0, 0);
                                                        if ((u8*)v114 == (u8*)r8) {
                                                            m55 = 0xC;
                                                            goto tail45;
                                                        }
                                                        u64 v115 = At<u64>(G_710182C4A8, 0);
                                                        if ((u8*)v115 == (u8*)r8) {
                                                            m55 = 0xD;
                                                            goto tail45;
                                                        }
                                                        u64 v116 = At<u64>(G_710182C4B0, 0);
                                                        if ((u8*)v116 == (u8*)r8) {
                                                            m55 = 0xE;  // cold
                                                            goto tail45;  // cold
                                                        }
                                                        u64 v117 = At<u64>(G_710182C4B8, 0);
                                                        if (!((u8*)v117 != (u8*)r8)) {
                                                            m55 = 0xF;
                                                            goto tail45;
                                                        }
                                                        m57 = (u64)(u64)G_71013C1A10;
                                                        goto tail50;
                                                    }
                                                    tail45:;
                                                    {
                                                        u64 t29 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m55 * (u64)(u64)(u32)0x30u);
                                                        u64 t30 = (u64)(t29 + 0x80ull);
                                                        m57 = t30;
                                                    }
                                                    tail50:;
                                                    u64 v118 = At<u64>((void*)m57, 0x28);
                                                    u64 t31 = (u64)((v118 == 0x0ull) ? v84 : v118);
                                                    m66 = t31;
                                                }
                                                m76 = m66;
                                                m77 = t28;
                                            }
                                            tail44:;
                                            u64 v119 = At<u64>((void*)m76, 0x0);
                                            u64 v120 = At<u64>((void*)v119, 0x28);
                                            u64 r9 = ((u64 (*)(u64, u64, u64, u32, u64, u64))v120)(m76, 0xFE0, 0x8, (u64)m77, 0x1, 0x0);
                                            At<u64>((void*)r9, 0x0) = 0x0;
                                            At<u64>((void*)r9, 0x8) = 0x0;
                                            u64 v121 = self->mUnk6F0168;
                                            At<u64>((void*)r9, 0x8) = v121;
                                            if (!(v121 == 0)) {
                                                At<u64>((void*)v121, 0x0) = r9;
                                            }
                                            u64 v122 = At<u64>(self, 0x6F0178);
                                            At<void*>(self, 0x6F0178) = (u8*)v122 + 0x1;
                                            u64 v123 = self->mUnk6F0168;
                                            u64 m82;
                                            u64 m84;
                                            u64 m80;
                                            if ((u8*)v123 == (u8*)v121) {
                                                self->mUnk6F0168 = r9;
                                                u64 v124 = self->mUnk6F0170;
                                                if (!(v124 != 0)) {
                                                    m82 = r9;
                                                    goto tail51;
                                                }
                                                m80 = r9;
                                            } else {
                                                u64 v125 = self->mUnk6F0170;
                                                if (!(v125 != 0)) {
                                                    m82 = v123;
                                                    goto tail51;
                                                }
                                                m80 = v123;
                                            }
                                            m84 = m80;
                                            goto tail52;
                                            tail51:;
                                            {
                                                self->mUnk6F0170 = r9;
                                                m84 = m82;
                                            }
                                            tail52:;
                                            m94 = m84;
                                        } else {
                                            m94 = v83;
                                        }
                                        m104 = m94;
                                        m105 = 0x2D;
                                    } else {
                                        m104 = v81;
                                        m105 = (u64)((u64)v82 - 0x1);
                                    }
                                    m114 = m104;
                                    m115 = m105;
                                } else {
                                    u64 v126 = self->mUnk6F0170;
                                    self->mUnk6F0158 = v126;
                                    self->mUnk6F0160 = 0x2D;
                                    u64 v127 = self->mUnk6F0158;
                                    u64 v128 = self->mUnk6F0160;
                                    m114 = v127;
                                    m115 = v128;
                                }
                                m124 = m114;
                                m125 = m115;
                            }
                            m206 = m124;
                            m207 = m125;
                            goto tail53;
                        }
                        tail2:;
                        {
                            u64 v129 = self->mUnk6F0148;
                            u64 m196;
                            u64 m197;
                            if (v129 == 0) {
                                u64 v130 = self->mUnk6F0170;
                                self->mUnk6F0158 = v130;
                                self->mUnk6F0160 = 0x2D;
                                u64 v131 = self->mUnk6F0158;
                                u64 v132 = self->mUnk6F0160;
                                m196 = v131;
                                m197 = v132;
                            } else {
                                u64 v133 = At<u64>(self, 0x6F0150);
                                u64 m186;
                                u64 m187;
                                if (v133 == 0) {
                                    u64 v134 = At<u64>((void*)v129, 0x0);
                                    u64 m176;
                                    if (v134 == 0) {
                                        u64 v135 = At<u64>(G_710182C368, 0);
                                        u64 r10 = Fn_nn_os_2();
                                        u64 v136 = At<u64>(G_710182C3A0, 0);
                                        u64 m136;
                                        u64 m158;
                                        u32 m159;
                                        if ((u8*)v136 == (u8*)r10) {
                                            m136 = 0x0;
                                            goto tail54;
                                        }
                                        {
                                            u64 v137 = At<u64>(G_710182C3A8, 0);
                                            if ((u8*)v137 == (u8*)r10) {
                                                m136 = 0x1;
                                                goto tail54;
                                            }
                                            u64 v138 = At<u64>(G_710182C3B0, 0);
                                            if ((u8*)v138 == (u8*)r10) {
                                                m136 = 0x2;
                                                goto tail54;
                                            }
                                            u64 v139 = At<u64>(G_710182C3B8, 0);
                                            if ((u8*)v139 == (u8*)r10) {
                                                m136 = 0x3;
                                                goto tail54;
                                            }
                                            u64 v140 = At<u64>(G_710182C3C0, 0);
                                            if ((u8*)v140 == (u8*)r10) {
                                                m136 = 0x4;
                                                goto tail54;
                                            }
                                            u64 v141 = At<u64>(G_710182C3C8, 0);
                                            if ((u8*)v141 == (u8*)r10) {
                                                m136 = 0x5;
                                                goto tail54;
                                            }
                                            u64 v142 = At<u64>(G_710182C3D0, 0);
                                            if ((u8*)v142 == (u8*)r10) {
                                                m136 = 0x6;
                                                goto tail54;
                                            }
                                            u64 v143 = At<u64>(G_710182C3D8, 0);
                                            if ((u8*)v143 == (u8*)r10) {
                                                m136 = 0x7;
                                                goto tail54;
                                            }
                                            u64 v144 = At<u64>(G_710182C3E0, 0);
                                            if ((u8*)v144 == (u8*)r10) {
                                                m136 = 0x8;
                                                goto tail54;
                                            }
                                            u64 v145 = At<u64>(G_710182C3E8, 0);
                                            if ((u8*)v145 == (u8*)r10) {
                                                m136 = 0x9;
                                                goto tail54;
                                            }
                                            u64 v146 = At<u64>(G_710182C3F0, 0);
                                            if ((u8*)v146 == (u8*)r10) {
                                                m136 = 0xA;
                                                goto tail54;
                                            }
                                            u64 v147 = At<u64>(G_710182C3F8, 0);
                                            if ((u8*)v147 == (u8*)r10) {
                                                m136 = 0xB;
                                                goto tail54;
                                            }
                                            u64 v148 = At<u64>(G_710182C400, 0);
                                            if ((u8*)v148 == (u8*)r10) {
                                                m136 = 0xC;
                                                goto tail54;
                                            }
                                            u64 v149 = At<u64>(G_710182C408, 0);
                                            if ((u8*)v149 == (u8*)r10) {
                                                m136 = 0xD;
                                                goto tail54;
                                            }
                                            u64 v150 = At<u64>(G_710182C410, 0);
                                            if ((u8*)v150 == (u8*)r10) {
                                                m136 = 0xE;
                                                goto tail54;
                                            }
                                            u64 v151 = At<u64>(G_710182C418, 0);
                                            if ((u8*)v151 == (u8*)r10) {
                                                m136 = 0xF;
                                                goto tail54;
                                            }
                                            m158 = v135;
                                            m159 = 0x2;
                                            goto tail69;
                                        }
                                        tail54:;
                                        {
                                            u64 t32 = (u64)((u64)(u64)G_710182C3A0 + (m136 << 1));
                                            u32 v152 = (u32)At<u16>((void*)t32, 0x80);
                                            u32 t33 = (u32)(v152 | 0x2u);
                                            u64 m148;
                                            if (((v152 >> 10) & 1) == 0) {
                                                m148 = v135;
                                            } else {
                                                u64 r11 = Fn_nn_os_2();
                                                u64 v153 = At<u64>(G_710182C440, 0);
                                                u64 m137;
                                                u64 m139;
                                                if ((u8*)v153 == (u8*)r11) {
                                                    m137 = 0x0;
                                                    goto tail70;
                                                }
                                                {
                                                    u64 v154 = At<u64>(G_710182C448, 0);
                                                    if ((u8*)v154 == (u8*)r11) {
                                                        m137 = 0x1;
                                                        goto tail70;
                                                    }
                                                    u64 v155 = At<u64>(G_710182C450, 0);
                                                    if ((u8*)v155 == (u8*)r11) {
                                                        m137 = 0x2;
                                                        goto tail70;
                                                    }
                                                    u64 v156 = At<u64>(G_710182C458, 0);
                                                    if ((u8*)v156 == (u8*)r11) {
                                                        m137 = 0x3;
                                                        goto tail70;
                                                    }
                                                    u64 v157 = At<u64>(G_710182C460, 0);
                                                    if ((u8*)v157 == (u8*)r11) {
                                                        m137 = 0x4;
                                                        goto tail70;
                                                    }
                                                    u64 v158 = At<u64>(G_710182C468, 0);
                                                    if ((u8*)v158 == (u8*)r11) {
                                                        m137 = 0x5;
                                                        goto tail70;
                                                    }
                                                    u64 v159 = At<u64>(G_710182C470, 0);
                                                    if ((u8*)v159 == (u8*)r11) {
                                                        m137 = 0x6;
                                                        goto tail70;
                                                    }
                                                    u64 v160 = At<u64>(G_710182C478, 0);
                                                    if (!((u8*)v160 != (u8*)r11)) {
                                                        m137 = 0x7;
                                                        goto tail70;
                                                    }
                                                    u64 v161 = At<u64>(G_710182C480, 0);
                                                    if ((u8*)v161 == (u8*)r11) {
                                                        m137 = 0x8;
                                                        goto tail70;
                                                    }
                                                    u64 v162 = At<u64>(G_710182C488, 0);
                                                    if ((u8*)v162 == (u8*)r11) {
                                                        m137 = 0x9;
                                                        goto tail70;
                                                    }
                                                    u64 v163 = At<u64>(G_710182C490, 0);
                                                    if ((u8*)v163 == (u8*)r11) {
                                                        m137 = 0xA;
                                                        goto tail70;
                                                    }
                                                    u64 v164 = At<u64>(G_710182C498, 0);
                                                    if ((u8*)v164 == (u8*)r11) {
                                                        m137 = 0xB;
                                                        goto tail70;
                                                    }
                                                    u64 v165 = At<u64>(G_710182C4A0, 0);
                                                    if ((u8*)v165 == (u8*)r11) {
                                                        m137 = 0xC;
                                                        goto tail70;
                                                    }
                                                    u64 v166 = At<u64>(G_710182C4A8, 0);
                                                    if ((u8*)v166 == (u8*)r11) {
                                                        m137 = 0xD;
                                                        goto tail70;
                                                    }
                                                    u64 v167 = At<u64>(G_710182C4B0, 0);
                                                    if ((u8*)v167 == (u8*)r11) {
                                                        m137 = 0xE;  // cold
                                                        goto tail70;  // cold
                                                    }
                                                    u64 v168 = At<u64>(G_710182C4B8, 0);
                                                    if (!((u8*)v168 != (u8*)r11)) {
                                                        m137 = 0xF;
                                                        goto tail70;
                                                    }
                                                    m139 = (u64)(u64)G_71013C1A10;
                                                    goto tail75;
                                                }
                                                tail70:;
                                                {
                                                    u64 t34 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m137 * (u64)(u64)(u32)0x30u);
                                                    u64 t35 = (u64)(t34 + 0x80ull);
                                                    m139 = t35;
                                                }
                                                tail75:;
                                                u64 v169 = At<u64>((void*)m139, 0x28);
                                                u64 t36 = (u64)((v169 == 0x0ull) ? v135 : v169);
                                                m148 = t36;
                                            }
                                            m158 = m148;
                                            m159 = t33;
                                        }
                                        tail69:;
                                        u64 v170 = At<u64>((void*)m158, 0x0);
                                        u64 v171 = At<u64>((void*)v170, 0x28);
                                        u64 r12 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v171)(m158, 0xFE0, 0x8, (u64)m159, 0x1, 0x0);
                                        At<u64>((void*)r12, 0x0) = 0x0;
                                        At<u64>((void*)r12, 0x8) = 0x0;
                                        u64 v172 = self->mUnk6F0168;
                                        At<u64>((void*)r12, 0x8) = v172;
                                        if (!(v172 == 0)) {
                                            At<u64>((void*)v172, 0x0) = r12;
                                        }
                                        u64 v173 = At<u64>(self, 0x6F0178);
                                        At<void*>(self, 0x6F0178) = (u8*)v173 + 0x1;
                                        u64 v174 = self->mUnk6F0168;
                                        u64 m164;
                                        u64 m166;
                                        u64 m162;
                                        if ((u8*)v174 == (u8*)v172) {
                                            self->mUnk6F0168 = r12;
                                            u64 v175 = self->mUnk6F0170;
                                            if (!(v175 != 0)) {
                                                m164 = r12;
                                                goto tail76;
                                            }
                                            m162 = r12;
                                        } else {
                                            u64 v176 = self->mUnk6F0170;
                                            if (!(v176 != 0)) {
                                                m164 = v174;
                                                goto tail76;
                                            }
                                            m162 = v174;
                                        }
                                        m166 = m162;
                                        goto tail77;
                                        tail76:;
                                        {
                                            self->mUnk6F0170 = r12;
                                            m166 = m164;
                                        }
                                        tail77:;
                                        m176 = m166;
                                    } else {
                                        m176 = v134;
                                    }
                                    m186 = m176;
                                    m187 = 0x2D;
                                } else {
                                    m186 = v129;
                                    m187 = (u64)((u64)v133 - 0x1);
                                }
                                m196 = m186;
                                m197 = m187;
                            }
                            m206 = m196;
                            m207 = m197;
                        }
                        tail53:;
                        self->mUnk6F0148 = m206;
                        At<u64>(self, 0x6F0150) = m207;
                        u64 t37 = (u64)((u64)((u64)m206 + 0x10) + m207 * 0x58ull);
                        u64 v177 = At<u64>((void*)l4, -0x58);
                        At<u64>((void*)t37, 0x0) = v177;
                        u32 v178 = At<u32>((void*)l4, -0x50);
                        At<u32>((void*)t37, 0x8) = v178;
                        u32 v179 = (u32)At<u8>((void*)l4, -0x1C);
                        At<u8>((void*)t37, 0x3C) = (u8)v179;
                        u32 v180 = (u32)At<u8>((void*)l4, -0x1C);
                        if (!(v180 == 0)) {
                            u64 t38 = (u64)((u64)((u64)m206 + 0x10) + m207 * 0x58ull);
                            u64 v181 = At<u64>((void*)l4, -0x4C);
                            u64 v182 = At<u64>((void*)l4, -0x44);
                            At<u64>((void*)t38, 0x14) = v182;
                            At<u64>((void*)t38, 0xC) = v181;
                            u64 v183 = At<u64>((void*)l4, -0x3C);
                            u64 v184 = At<u64>((void*)l4, -0x34);
                            u64 v185 = At<u64>((void*)l4, -0x2C);
                            u64 v186 = At<u64>((void*)l4, -0x24);
                            At<u64>((void*)t38, 0x34) = v186;
                            At<u64>((void*)t38, 0x2C) = v185;
                            At<u64>((void*)t38, 0x24) = v184;
                            At<u64>((void*)t38, 0x1C) = v183;
                        }
                        u64 t39 = (u64)((u64)((u64)m206 + 0x10) + m207 * 0x58ull);
                        u64 v187 = At<u64>((void*)l4, -0x18);
                        At<u64>((void*)t39, 0x40) = v187;
                        u64 v188 = At<u64>((void*)l4, -0x10);
                        At<u64>((void*)t39, 0x48) = v188;
                        u64 v189 = At<u64>((void*)l4, -0x8);
                        At<u64>((void*)t39, 0x50) = v189;
                        __atomic_add_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v190 = self->mUnk6F0180;
                        u32 t44 = (u32)(v190 + 0x1u);
                        self->mUnk6F0180 = t44;
                        if ((u64)((u64)l4 - 0x58) != v37) {
                            l4 = (u64)((u64)l4 - 0x58);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v191 = (u64)(s32)self->mUnk6F01B8;
                    u32 v192 = At<u32>(loc8, 0x14);
                    if (!((u32)v191 == 0)) {
                        u64 v193 = self->mUnk6F01C0;
                        u64 t45 = (u64)(v193 + (u64)(s64)(s32)(u32)v191 * (u64)(s64)(s32)0x58u);
                        u64 l6 = v193;
                        for (;;) {
                            u64 v194 = At<u64>((void*)l6, 0x50);
                            u32 m230;
                            u32 t47 = __atomic_sub_fetch((u32*)((u8*)v194 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m230 = t47;
                            if ((s32)m230 <= (s32)0x0u) {
                                u64 v195 = At<u64>((void*)l6, 0x50);
                                u64 v196 = At<u64>((void*)v195, 0x0);
                                u64 v197 = At<u64>((void*)v196, 0x8);
                                ((u64 (*)(u64))v197)(v195);
                            }
                            if ((u8*)((u64)l6 + 0x58) != (u8*)t45) {
                                u64 nl6 = (u64)((u64)l6 + 0x58);
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m278 = (u64)v192;
                }
                self->mUnk6F01B8 = 0x0;
                u32 t50 = (u32)((u32)m278 + 0x1u);
                u64 r14 = Fn_nn_os();
                u64 v198 = At<u64>(loc8, 0x8);
                u64 t51 = (u64)(r14 - v198);
                u32 v199 = self->mUnk6F01B0;
                f32 t52 = (f32)(s64)t51;
                u32 t53 = (u32)((t50 > v199) ? 1 : 0);
                f32 v200 = At<f32>(G_710182A050, 0);
                u64 v201 = At<u64>(loc28, 0x50);
                f32 t54 = v200 * t52;
                u32 m282;
                u32 t56 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m282 = t56;
                u64 m285;
                if ((s32)m282 <= (s32)0x0u) {
                    u64 v202 = At<u64>(loc28, 0x50);
                    u64 v203 = At<u64>((void*)v202, 0x0);
                    u64 v204 = At<u64>((void*)v203, 0x8);
                    u64 r15 = ((u64 (*)(u64, f32, f32))v204)(v202, t52, v200);
                    m285 = r15;
                } else {
                    m285 = r14;
                }
                u32 v205 = At<u32>(loc8, 0x10);
                u32 v206 = self->mUnk6F0180;
                u32 t59 = (u32)((v205 == 0x1u) ? 1 : 0);
                u32 t60 = (u32)((t54 > v2) ? 1 : 0);
                u32 t61 = (u32)((!(t54 > v2)) ? 0x0u : t59);
                if (((v206 == 0) || (t50 > v199)) || (!(((t61 >> 0) & 1) == 0))) {
                    m296 = t53;
                    m301 = t60;
                    m299 = t50;
                    m300 = v206;
                    break;
                } else {
                    u64 nl2 = m285;
                    u64 nl3 = (u64)t50;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m308 = m296;
            m313 = m301;
            m311 = (u64)m299;
            m312 = m300;
            m320 = m308;
            m325 = m313;
            m323 = m311;
            m324 = m312;
        }
        u32 v207 = At<u32>(loc8, 0x10);
        self->mUnk6F01C8 = 0x0;
        if (v207 != 0x1u) {
            goto tail78;
        } else {
            u32 t62 = (u32)(m320 | m325);
            if (((t62 >> 0) & 1) != 0) {
                m413 = 0.0f;  // cold
                m414 = 0.0f;  // cold
                break;
            } else {
                goto tail78;
            }
        }
        tail78:;
        {
            u32 v208 = At<u32>(self, 0x6F01A0);
            u32 m409;
            u64 m408;
            f32 m401;
            f32 m402;
            if (v208 == 0) {
                m409 = m324;
                m408 = m323;
                m401 = 0.0f;
                m402 = 0.0f;
                goto tail80;
            } else {
                u64 v209 = At<u64>(G_710182C368, 0);
                u64 r16 = Fn_nn_os_2();
                u64 v210 = At<u64>(G_710182C3A0, 0);
                u64 m333;
                u64 m355;
                if ((u8*)v210 == (u8*)r16) {
                    m333 = 0x0;  // cold
                    goto tail81;  // cold
                }
                {
                    u64 v211 = At<u64>(G_710182C3A8, 0);
                    if ((u8*)v211 == (u8*)r16) {
                        m333 = 0x1;  // cold
                        goto tail81;  // cold
                    }
                    u64 v212 = At<u64>(G_710182C3B0, 0);
                    if ((u8*)v212 == (u8*)r16) {
                        m333 = 0x2;  // cold
                        goto tail81;  // cold
                    }
                    u64 v213 = At<u64>(G_710182C3B8, 0);
                    if ((u8*)v213 == (u8*)r16) {
                        m333 = 0x3;  // cold
                        goto tail81;  // cold
                    }
                    u64 v214 = At<u64>(G_710182C3C0, 0);
                    if ((u8*)v214 == (u8*)r16) {
                        m333 = 0x4;  // cold
                        goto tail81;  // cold
                    }
                    u64 v215 = At<u64>(G_710182C3C8, 0);
                    if ((u8*)v215 == (u8*)r16) {
                        m333 = 0x5;  // cold
                        goto tail81;  // cold
                    }
                    u64 v216 = At<u64>(G_710182C3D0, 0);
                    if ((u8*)v216 == (u8*)r16) {
                        m333 = 0x6;  // cold
                        goto tail81;  // cold
                    }
                    u64 v217 = At<u64>(G_710182C3D8, 0);
                    if ((u8*)v217 == (u8*)r16) {
                        m333 = 0x7;  // cold
                        goto tail81;  // cold
                    }
                    u64 v218 = At<u64>(G_710182C3E0, 0);
                    if ((u8*)v218 == (u8*)r16) {
                        m333 = 0x8;  // cold
                        goto tail81;  // cold
                    }
                    u64 v219 = At<u64>(G_710182C3E8, 0);
                    if ((u8*)v219 == (u8*)r16) {
                        m333 = 0x9;  // cold
                        goto tail81;  // cold
                    }
                    u64 v220 = At<u64>(G_710182C3F0, 0);
                    if ((u8*)v220 == (u8*)r16) {
                        m333 = 0xA;  // cold
                        goto tail81;  // cold
                    }
                    u64 v221 = At<u64>(G_710182C3F8, 0);
                    if ((u8*)v221 == (u8*)r16) {
                        m333 = 0xB;  // cold
                        goto tail81;  // cold
                    }
                    u64 v222 = At<u64>(G_710182C400, 0);
                    if ((u8*)v222 == (u8*)r16) {
                        m333 = 0xC;  // cold
                        goto tail81;  // cold
                    }
                    u64 v223 = At<u64>(G_710182C408, 0);
                    if ((u8*)v223 == (u8*)r16) {
                        m333 = 0xD;  // cold
                        goto tail81;  // cold
                    }
                    u64 v224 = At<u64>(G_710182C410, 0);
                    if ((u8*)v224 == (u8*)r16) {
                        m333 = 0xE;  // cold
                        goto tail81;  // cold
                    }
                    u64 v225 = At<u64>(G_710182C418, 0);
                    u64 m330;
                    if ((u8*)v225 == (u8*)r16) {
                        m333 = 0xF;  // cold
                        goto tail81;  // cold
                    } else {
                        goto tail96;
                    }
                    tail96:;
                    {
                        At<u32>(loc8, 0x14) = (u32)m323;
                        u64 m327;
                        if (v209 == 0) {
                            m327 = 0x0;  // cold
                        } else {
                            u64 v226 = At<u64>((void*)v209, 0x0);
                            u64 v227 = At<u64>((void*)v226, 0x28);
                            u64 r17 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v227)(v209, 0x40, 0x8, 0x2, 0x1, 0x0);
                            m327 = r17;
                        }
                        m330 = m327;
                    }
                    m355 = m330;
                    goto tail98;
                }
                tail81:;
                {
                    u64 t63 = (u64)((u64)(u64)G_710182C3A0 + (m333 << 1));
                    u32 v228 = (u32)At<u16>((void*)t63, 0x80);
                    u32 t64 = (u32)(v228 | 0x2u);
                    u64 m346;
                    u64 m349;
                    if (((v228 >> 10) & 1) == 0) {
                        At<u32>(loc8, 0x14) = (u32)m323;
                        if (!(v209 == 0)) {
                            m346 = v209;
                            goto tail99;
                        }
                    } else {
                        u64 r18 = Fn_nn_os_2();
                        u64 v229 = At<u64>(G_710182C440, 0);
                        u64 m334;
                        u64 m336;
                        if ((u8*)v229 == (u8*)r18) {
                            m334 = 0x0;
                            goto tail100;
                        }
                        {
                            u64 v230 = At<u64>(G_710182C448, 0);
                            if ((u8*)v230 == (u8*)r18) {
                                m334 = 0x1;
                                goto tail100;
                            }
                            u64 v231 = At<u64>(G_710182C450, 0);
                            if ((u8*)v231 == (u8*)r18) {
                                m334 = 0x2;
                                goto tail100;
                            }
                            u64 v232 = At<u64>(G_710182C458, 0);
                            if ((u8*)v232 == (u8*)r18) {
                                m334 = 0x3;
                                goto tail100;
                            }
                            u64 v233 = At<u64>(G_710182C460, 0);
                            if ((u8*)v233 == (u8*)r18) {
                                m334 = 0x4;
                                goto tail100;
                            }
                            u64 v234 = At<u64>(G_710182C468, 0);
                            if ((u8*)v234 == (u8*)r18) {
                                m334 = 0x5;
                                goto tail100;
                            }
                            u64 v235 = At<u64>(G_710182C470, 0);
                            if ((u8*)v235 == (u8*)r18) {
                                m334 = 0x6;
                                goto tail100;
                            }
                            u64 v236 = At<u64>(G_710182C478, 0);
                            if ((u8*)v236 == (u8*)r18) {
                                m334 = 0x7;
                                goto tail100;
                            }
                            u64 v237 = At<u64>(G_710182C480, 0);
                            if ((u8*)v237 == (u8*)r18) {
                                m334 = 0x8;
                                goto tail100;
                            }
                            u64 v238 = At<u64>(G_710182C488, 0);
                            if ((u8*)v238 == (u8*)r18) {
                                m334 = 0x9;
                                goto tail100;
                            }
                            u64 v239 = At<u64>(G_710182C490, 0);
                            if ((u8*)v239 == (u8*)r18) {
                                m334 = 0xA;
                                goto tail100;
                            }
                            u64 v240 = At<u64>(G_710182C498, 0);
                            if ((u8*)v240 == (u8*)r18) {
                                m334 = 0xB;
                                goto tail100;
                            }
                            u64 v241 = At<u64>(G_710182C4A0, 0);
                            if ((u8*)v241 == (u8*)r18) {
                                m334 = 0xC;
                                goto tail100;
                            }
                            u64 v242 = At<u64>(G_710182C4A8, 0);
                            if ((u8*)v242 == (u8*)r18) {
                                m334 = 0xD;
                                goto tail100;
                            }
                            u64 v243 = At<u64>(G_710182C4B0, 0);
                            if ((u8*)v243 == (u8*)r18) {
                                m334 = 0xE;
                                goto tail100;
                            }
                            u64 v244 = At<u64>(G_710182C4B8, 0);
                            if (!((u8*)v244 != (u8*)r18)) {
                                m334 = 0xF;
                                goto tail100;
                            }
                            m336 = (u64)(u64)G_71013C1A10;
                            goto tail105;
                        }
                        tail100:;
                        {
                            u64 t65 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m334 * (u64)(u64)(u32)0x30u);
                            u64 t66 = (u64)(t65 + 0x80ull);
                            m336 = t66;
                        }
                        tail105:;
                        u64 v245 = At<u64>((void*)m336, 0x28);
                        u64 t67 = (u64)((v245 == 0x0ull) ? v209 : v245);
                        At<u32>(loc8, 0x14) = (u32)m323;
                        if (t67 != 0) {
                            m346 = t67;
                            goto tail99;
                        }
                    }
                    m349 = 0x0;
                    goto tail106;
                    tail99:;
                    {
                        u64 v246 = At<u64>((void*)m346, 0x0);
                        u64 v247 = At<u64>((void*)v246, 0x28);
                        u64 r19 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v247)(m346, 0x40, 0x8, (u64)t64, 0x1, 0x0);
                        m349 = r19;
                    }
                    tail106:;
                    m355 = m349;
                }
                tail98:;
                u64 v248 = (u64)(s32)At<u32>(self, 0x6F01A0);
                u64 v249 = self->mUnk6F01A8;
                At<u64>(self, 0x6F01A0) = 0x200000000;
                self->mUnk6F01A8 = m355;
                f32 m372;
                f32 m373;
                if ((u32)v248 == 0) {
                    m372 = 0.0f;  // cold
                    m373 = 0.0f;  // cold
                } else {
                    u64 t68 = (u64)(v249 + (v248 << 5));
                    f32 m366;
                    f32 m367;
                    u64 l8 = v249;
                    for (;;) {
                        u64 v250 = At<u64>((void*)l8, 0x0);
                        u64 v251 = At<u64>((void*)l8, 0x8);
                        u64 v252 = At<u64>((void*)l8, 0x10);
                        u64 t69 = (u64)(v250 + (u64)((s64)v252 >> 1));
                        u64 m362;
                        if ((((u32)v252 >> 0) & 1) == 0) {
                            m362 = v251;
                        } else {
                            u64 v253 = At<u64>((void*)t69, 0x0);
                            u64 t70 = (u64)((u8*)v253) + v251;
                            u64 v254 = At<u64>((void*)t70, 0x0);
                            m362 = v254;
                        }
                        u64 v255 = At<u64>(loc8, 0x18);
                        Floats4f r20 = ((Floats4f (*)(u64, u64))m362)(t69, v255);
                        u64 xj20_0 = JUNK_X(0);
                        if ((u8*)((u64)l8 + 0x20) == (u8*)t68) {
                            m366 = r20.f2;  // cold
                            m367 = r20.f3;  // cold
                            break;
                        } else {
                            u64 nl8 = (u64)((u64)l8 + 0x20);
                            l8 = nl8;
                            continue;
                        }
                    }
                    m372 = m366;
                    m373 = m367;
                }
                f32 m392;
                f32 m393;
                if (v249 != 0) {
                    u64 v256 = At<u64>(G_710182C348, 0x10);
                    u64 v257 = At<u64>(G_710182C348, 0);
                    u64 t71 = (u64)(v249 - v257);
                    u64 t72 = (u64)(t71 >> 17);
                    u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
                    u64 t74 = (u64)((u8*)v256) + t73;
                    u64 v258 = At<u64>((void*)t74, 0x0);
                    u64 v259 = At<u64>(G_710182C368, 0);
                    u64 t75 = (u64)((v258 == 0x0ull) ? v259 : v258);
                    f32 m383;
                    f32 m384;
                    if (t75 == 0) {
                        m383 = m372;
                        m384 = m373;
                    } else {
                        u64 v260 = At<u64>((void*)t75, 0x0);
                        u64 v261 = At<u64>((void*)v260, 0x30);
                        Floats4f r21 = ((Floats4f (*)(u64, u64))v261)(t75, v249);
                        u64 xj21_0 = JUNK_X(0);
                        m383 = r21.f2;
                        m384 = r21.f3;
                    }
                    m392 = m383;
                    m393 = m384;
                } else {
                    m392 = m372;
                    m393 = m373;
                }
                u32 v262 = At<u32>(self, 0x6F01A0);
                u32 v263 = At<u32>(loc8, 0x14);
                if (v262 == 0) {
                    u32 v264 = self->mUnk6F0180;
                    m409 = v264;
                    m408 = (u64)v263;
                    m401 = m392;
                    m402 = m393;
                    goto tail80;
                } else {
                    if (m320 == 0) {
                        l0 = (u64)v263;
                        continue;
                    } else {
                        u64 v265 = self->mUnk6F0190;
                        u64 t76 = (u64)(v265 + (u64)(u32)v263);
                        u64 t77 = (u64)(t76 - 0x64ull);
                        u64 t78 = (u64)(t77 >> 1);
                        u64 t79 = (u64)(t78 + 0x64ull);
                        self->mUnk6F0190 = t79;
                        m413 = m392;
                        m414 = m393;
                        break;
                    }
                }
            }
            tail80:;
            {
                u32 t80 = (u32)((m409 != 0x0u) ? m320 : 0x0u + 1);
                if (((t80 >> 0) & 1) != 0) {
                    u64 v266 = self->mUnk6F0190;  // cold
                    u64 t81 = (u64)(v266 + (u64)(u32)(u32)m408);  // cold
                    u64 t82 = (u64)(t81 - 0x64ull);  // cold
                    u64 t83 = (u64)(t82 >> 1);  // cold
                    u64 t84 = (u64)(t83 + 0x64ull);  // cold
                    self->mUnk6F0190 = t84;  // cold
                    m413 = m401;  // cold
                    m414 = m402;  // cold
                    break;
                } else {
                    l0 = m408;
                    continue;
                }
            }
        }
    }
    u32 v267 = (u32)self->mUnk6F0223;
    u32 v268 = (u32)self->mUnk6F0221;
    u32 m425;
    if (v267 == v268) {
        m425 = v267;
    } else {
        u32 t85 = (u32)(v267 + 0x1u);
        self->mUnk6F0223 = (u8)t85;
        m425 = t85;
    }
    if (v268 == (u32)(u8)m425) {
        u64 v269 = self->mUnk6F0188;
        u64 v270 = self->mUnk6F0190;
        u32 v271 = (u32)self->mUnk6F0222;
        self->mUnk6F0223 = (u8)v271;
        f32 t86 = (f32)(s64)v269;
        f32 t87 = t86 / 46.0f;
        u64 t88 = (u64)(__builtin_ceilf(t87) != __builtin_ceilf(t87) ? 0 : __builtin_ceilf(t87) <= 0.0 ? (u64)0 : __builtin_ceilf(t87) >= 0x1p64 ? (u64)0xFFFFFFFFFFFFFFFF : (u64)__builtin_ceilf(t87));
        f32 t89 = (f32)(s64)v270;
        f32 t90 = t89 / 46.0f;
        u64 t91 = (u64)(__builtin_ceilf(t90) != __builtin_ceilf(t90) ? 0 : __builtin_ceilf(t90) <= 0.0 ? (u64)0 : __builtin_ceilf(t90) >= 0x1p64 ? (u64)0xFFFFFFFFFFFFFFFF : (u64)__builtin_ceilf(t90));
        At<u64>(loc28, 0x0) = t88;
        At<u64>(loc28, 0x8) = t91;
        u32 v272 = self->mUnk6F0198;
        At<u32>(loc28, 0x10) = v272;
        Fn_BlockQueue_Reserve((u8*)self + 0x6F0148, (loc28 + 0x0));
    }
}

// M: equiv --real on tools/synth/Ctor12DAEB4.py (160 states, command there): no difference, 98 % / 98 % covered.
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_71012DB34C; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20F8[] __asm__("g_71013D20F8");
u64 Fn_710055B210(void*, u64, u64) __asm__("Fn_710055B210");
u64 Fn_71012DB34C(u64, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_71012DB34C");
u64 Fn_Get12DC5A4(u64, void*, void*, f32) __asm__("_Z10Get12DC5A4P10Obj12DC5A4PhS1_f");
u64 Fn_Init2064B4(u64, u64) __asm__("_Z10Init2064B4P9Obj2064B4m");

struct Obj12DAEB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Init12DAEB4(Obj12DAEB4* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6);

// 0x71012DAEB4
u64 Init12DAEB4(Obj12DAEB4* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = self->mUnk18;
    At<u64>(frame, 0x18) = a5;
    At<u64>(frame, 0x20) = a4;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x351763D9u) {
            m8 = r0;
            goto tail0;
        }
        m32 = v1;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u32 v6 = self->mUnk1C;
    u64 m72;
    u64 m48;
    u64 m68;
    if ((u32)(v6 + 0x1u) == 0) {
        m48 = m28;
        goto tail3;
    }
    {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            m48 = m28;
            goto tail3;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m48 = m28;
            goto tail3;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            m48 = m28;
            goto tail3;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r1 != 0x7240E1B9u) {
            m48 = r1;
            goto tail3;
        }
        m72 = v7;
        m68 = r1;
        goto tail5;
    }
    tail3:;
    {
        m72 = 0x0;
        m68 = m48;
    }
    tail5:;
    u64 v12 = At<u64>(frame, 0x18);
    u64 v13 = (u64)(s32)At<u32>((void*)m72, 0x1C0);
    u64 v14 = At<u64>((void*)m72, 0x20);
    u32 v15 = (u32)At<u8>((void*)v12, 0x4);
    u64 v16 = (u64)(s32)At<u32>((void*)v12, 0x0);
    u32 v17 = At<u32>((void*)v12, 0x314);
    u64 t8 = (u64)(v16 + v13);
    u32 t9 = (u32)((v15 == 0x0u) ? 0x10u : v17);
    u64 m89;
    if (t8 > (u64)(s32)t9) {
        u32 t10 = (u32)(t9 << 1);  // cold
        u32 t11 = (u32)(((u32)v13 > (t9 << 1)) ? (u32)v13 : t10);  // cold
        u64 t12 = (u64)(s32)t11;  // cold
        u64 l0 = t12;  // cold
        for (;;) {  // cold
            u64 t13 = (u64)(l0 << 1);  // cold
            if (l0 < t8) {  // cold
                l0 = t13;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 v18 = At<u64>(frame, 0x18);  // cold
        u64 r2 = Fn_Init2064B4(v18, l0);  // cold
        m89 = r2;  // cold
    } else {
        m89 = m68;
    }
    u64 v19 = At<u64>((void*)m72, 0x30);
    At<u32>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    u32 v20 = At<u32>((void*)v14, 0x18);
    u32 v21 = At<u32>((void*)m32, 0x18);
    At<u32>(frame, 0x4C) = 0x0;
    At<u32>(frame, 0x68) = v21;
    At<u32>(frame, 0x6C) = v20;
    f32 v22 = At<f32>((void*)v19, 0x5C);
    At<f32>(frame, 0x64) = v22;
    At<f32>(frame, 0x5C) = v22;
    u32 m276;
    u64 m264;
    u64 m286;
    u64 m270;
    u64 m294;
    if (!((((u32)a6 >> 0) & 1) == 0)) {
        u64 t23 = (u64)(a1) + 0x6F0268ull;
        u64 v36 = At<u64>((void*)t23, 0x0);
        u32 v37 = At<u32>((void*)v36, 0x94);
        u64 m212;
        if (v37 == 0) {
            m212 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v38 = At<u64>((void*)v36, 0x78);
            u64 v39 = At<u64>((void*)v36, 0x80);
            u64 v40 = (u64)(s32)At<u32>((void*)v36, 0x90);
            u64 t24 = (u64)(v39 - v40);
            u64 t25 = (u64)((v39 < v40) ? v39 : t24);
            u64 t26 = (u64)&((f32*)(v38))[t25];
            m212 = t26;
        }
        u32 v41 = At<u32>((void*)m212, 0x0);
        void* m254;
        u64 m222;
        u64 m243;
        u64 m227;
        u64 m248;
        if ((u32)(v41 + 0x1u) == 0) {
            m222 = m89;
            m227 = (u64)(u64)a1;
            goto tail9;
        }
        {
            u64 t27 = (u64)((u64)v41 & 0x1FFFFull);
            u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
            u64 v42 = At<u64>((void*)t29, 0x0);
            if (v42 == 0) {
                m222 = m89;
                m227 = v42;
                goto tail9;
            }
            u32 v43 = At<u32>((void*)v42, 0x18);
            if (v43 != v41) {
                m222 = m89;
                m227 = v42;
                goto tail9;
            }
            u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
            u32 t30 = (u32)(v44 & 0x6u);
            if (t30 != 0x2u) {
                m222 = m89;
                m227 = v42;
                goto tail9;
            }
            u64 v45 = At<u64>((void*)v42, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            u64 r5 = ((u64 (*)(u64, f32))v46)(v42, v22);
            if ((u32)r5 != 0x3BBBE401u) {
                m222 = r5;
                m227 = v42;
                goto tail9;
            }
            u64 v47 = At<u64>((void*)v42, 0x30);
            m254 = (u8*)v47 + 0x24;
            m243 = r5;
            m248 = v42;
            goto tail12;
        }
        tail9:;
        {
            m254 = G_71013D20F8;
            m243 = m222;
            m248 = m227;
        }
        tail12:;
        u32 v48 = At<u32>((void*)m254, 0x0);
        m276 = v48;
        m264 = m243;
        m270 = m248;
        goto tail6;
    }
    {
        u64 v23 = At<u64>((void*)v14, 0xF0);
        u64 v24 = (u64)(s32)At<u32>((void*)v14, 0xE8);
        u64 m104;
        u64 m110;
        if ((u32)v24 == 0) {
            m104 = v23;
            goto tail7;
        }
        {
            u64 t14 = (u64)(v24 << 2);
            u64 l1 = v23;
            u64 l2 = t14;
            for (;;) {
                u32 v25 = At<u32>((void*)l1, 0x0);
                if (v25 == 0xAFD50F72u) {
                    m104 = l1;
                    goto tail7;
                } else {
                    u64 t15 = (u64)(l2 - 0x4ull);
                    if (l2 != 0x4ull) {
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        u64 nl2 = t15;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m110 = (u64)(u64)G_71013CE3C0;
            goto tail8;
        }
        tail7:;
        {
            u64 t16 = (u64)&((f32*)(v23))[v24];
            u64 m107;
            if (m104 == t16) {
                m107 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v26 = At<u64>((void*)v14, 0xB0);
                u64 t17 = (u64)(m104 - v23);
                u64 t18 = (u64)(v26 + t17);
                m107 = t18;
            }
            m110 = m107;
        }
        tail8:;
        u32 v27 = At<u32>((void*)m110, 0x0);
        u64 m196;
        u64 m203;
        if ((u32)(v27 + 0x1u) == 0) {
            m196 = m89;
            m203 = (u64)(u64)a1;
        } else {
            u64 t19 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
            u64 v28 = At<u64>((void*)t21, 0x0);
            u64 m174;
            if (v28 == 0) {
                m174 = m89;
            } else {
                u32 v29 = At<u32>((void*)v28, 0x18);
                u64 m152;
                if (v29 != v27) {
                    m152 = m89;
                } else {
                    u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                    u32 t22 = (u32)(v30 & 0x6u);
                    u64 m130;
                    if (t22 != 0x2u) {
                        m130 = m89;
                    } else {
                        u64 v31 = At<u64>((void*)v28, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        u64 r3 = ((u64 (*)(u64, f32))v32)(v28, v22);
                        u64 m120;
                        if ((u32)r3 != 0xAFD50F72u) {
                            m120 = r3;
                        } else {
                            u64 v33 = At<u64>((void*)v28, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            u64 r4 = ((u64 (*)(u64))v34)(v28);
                            if (!((u32)r4 != 0xAFD50F72u)) {
                                u32 v35 = At<u32>((void*)v28, 0x38);
                                m276 = v35;
                                m264 = r4;
                                m270 = v28;
                                goto tail6;
                            }
                            m120 = r4;
                        }
                        m130 = m120;
                    }
                    m152 = m130;
                }
                m174 = m152;
            }
            m196 = m174;
            m203 = v28;
        }
        m286 = m196;
        m294 = m203;
        goto tail13;
    }
    tail6:;
    {
        At<u32>(frame, 0x4C) = m276;
        m286 = m264;
        m294 = m270;
    }
    tail13:;
    u64 v49 = (u64)(s32)At<u32>((void*)m72, 0x1C0);
    u64 m372;
    if ((u32)v49 == 0) {
        m372 = m286;
    } else {
        u64 v50 = At<u64>((void*)m72, 0x1C8);
        u64 t31 = (u64)&((u16*)(v50))[v49];
        u64 m354;
        u64 l3 = m286;
        u64 l4 = m294;
        u64 l5 = v50;
        for (;;) {
            u32 v51 = (u32)At<u16>((void*)l5, 0x0);
            u32 v52 = At<u32>((void*)m72, 0x190);
            u32 m302;
            if ((s32)v52 <= (s32)v51) {
                m302 = 0xFFFFFFFF;
            } else {
                u64 v53 = At<u64>((void*)m72, 0x1A8);
                u64 t32 = (u64)&((f32*)(v53))[(u64)v51];
                u32 v54 = At<u32>((void*)t32, 0x0);
                m302 = v54;
            }
            u64 v55 = At<u64>((void*)m72, 0x1B8);
            At<u32>(frame, 0x48) = m302;
            u64 t33 = (u64)(v55 + (u64)(u64)(u32)v51 * (u64)(u64)(u32)0x30u);
            u64 t34 = (u64)(((s32)v52 > (s32)v51) ? t33 : (u64)(u64)G_71013C0168);
            f32 v56 = At<f32>((void*)t34, 0xC);
            f32 v57 = At<f32>((void*)t34, 0x1C);
            f32 v58 = At<f32>((void*)t34, 0x2C);
            u64 v59 = At<u64>((void*)m32, 0x30);
            f32 v60 = At<f32>((void*)v59, 0x4C);
            At<f32>(frame, 0x3C) = v56;
            At<f32>(frame, 0x40) = v57;
            At<f32>(frame, 0x44) = v58;
            f32 m303;
            void* m308;
            u64 m338;
            u64 m345;
            if (!(v60 > 0.0f)) {
                m303 = v58;
                m308 = a2;
                goto tail14;
            }
            {
                u64 v61 = At<u64>(a2, 0x38);
                f32 v62 = At<f32>((void*)v61, 0x3C);
                f32 v63 = At<f32>((void*)v61, 0x40);
                f32 t35 = v57 - v63;
                f32 t36 = v56 - v62;
                f32 v64 = At<f32>((void*)v61, 0x44);
                f32 t37 = t35 * t35;
                f32 t38 = v58 - v64;
                f32 t39 = __builtin_elementwise_fma(t36, t36, t37);
                f32 t40 = v60 * v60;
                f32 t41 = __builtin_elementwise_fma(t38, t38, t39);
                if (!(!(t41 <= t40))) {
                    m303 = t41;
                    m308 = a2;
                    goto tail14;
                }
                m338 = l3;
                m345 = l4;
                goto tail15;
            }
            tail14:;
            {
                u64 v65 = At<u64>(frame, 0x3C);
                At<u64>(frame, 0x50) = v65;
                u32 v66 = At<u32>(frame, 0x44);
                At<u32>(frame, 0x58) = v66;
                u64 v67 = (u64)(s32)At<u32>(a3, 0x0);
                u64 m324;
                u64 m329;
                if ((u32)v67 == 0) {
                    m324 = l3;
                    m329 = l4;
                } else {
                    u64 v68 = At<u64>(a3, 0x30);
                    u64 t42 = (u64)(v67 << 4);
                    u64 m314;
                    u64 m317;
                    f32 l6 = m303;
                    u64 l7 = l3;
                    u64 l8 = v68;
                    u64 l9 = t42;
                    for (;;) {
                        u64 v69 = At<u64>((void*)l8, 0x0);
                        f32 m310;
                        u64 m311;
                        if (v69 == 0) {
                            m310 = l6;
                            m311 = l7;
                            goto tail16;
                        } else {
                            u64 v70 = At<u64>(frame, 0x20);
                            u64 r6 = Fn_710055B210((frame + 0x50), v69, v70);
                            if ((((u32)r6 >> 0) & 1) != 0) {
                                u64 v71 = At<u64>((void*)m308, 0x38);
                                u64 r7 = Fn_Get12DC5A4(m32, (frame + 0x3C), (u8*)v71 + 0x3C, JUNK_S(0));
                                At<u64>(frame, 0x30) = r7;
                                u64 v72 = At<u64>(frame, 0x18);
                                At<u32>(frame, 0x2C) = 0xFFFFFFFF;
                                u32 v73 = (u32)At<u8>((void*)m32, 0x81);
                                At<u8>(frame, 0x28) = (u8)v73;
                                At<void*>(frame, 0x8) = (frame + 0x28);
                                u64 r8 = Fn_71012DB34C(v72, (frame + 0x6C), (frame + 0x68), (frame + 0x48), (frame + 0x3C), (frame + 0x64), (frame + 0x30), (frame + 0x4C), (frame + 0x2C), (u64)At<void*>(frame, 0x8));
                                m314 = r8;
                                m317 = l9;
                                break;
                            } else {
                                m310 = 0.0f;
                                m311 = r6;
                                goto tail16;
                            }
                        }
                        tail16:;
                        {
                            u64 t43 = (u64)(l9 - 0x10ull);
                            if (l9 != 0x10ull) {
                                f32 nl6 = m310;
                                u64 nl7 = m311;
                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                u64 nl9 = t43;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m314 = m311;
                                m317 = t43;
                                break;
                            }
                        }
                    }
                    m324 = m314;
                    m329 = m317;
                }
                m338 = m324;
                m345 = m329;
            }
            tail15:;
            if ((u64)((u64)l5 + 0x2) != t31) {
                u64 nl3 = m338;
                u64 nl4 = m345;
                u64 nl5 = (u64)((u64)l5 + 0x2);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m354 = m338;
                break;
            }
        }
        m372 = m354;
    }
    return m372;
}

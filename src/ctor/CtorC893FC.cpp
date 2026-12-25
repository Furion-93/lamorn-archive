// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001A15E4(u64, void*, u64, u64, u64, void*, void*, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
u64 Fn_71002A2D70(void*, u64, void*, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71002A2D70");

struct ObjC893FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 InitC893FC(ObjC893FC* self, u64 a1, u8* a2);

// 0x7100C893FC
u64 InitC893FC(ObjC893FC* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x5C];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m102;
    if (r0 == 0) {
        m102 = r0;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        u64 m95;
        if (v2 == 0) {
            m95 = 0x0;
        } else {
            u64 v3 = At<u64>(a2, 0x0);
            f32 v4 = At<f32>((void*)r0, 0x44);
            f32 v5 = At<f32>((void*)r0, 0x54);
            f32 v6 = At<f32>((void*)r0, 0x64);
            u64 v7 = At<u64>((void*)v3, 0x18);
            u64 r1 = ((u64 (*)(void*))v7)(a2);
            u64 m88;
            if (r1 == 0) {
                m88 = r1;
            } else {
                u64 v8 = At<u64>((void*)r1, 0x0);
                u64 m81;
                if (v8 == 0) {
                    m81 = 0x0;
                } else {
                    u64 v9 = At<u64>((void*)v8, 0xF0);
                    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
                    u64 m11;
                    if ((u32)v10 == 0) {
                        u64 t0 = (u64)(v9 + (v10 << 2));  // warm 10
                        u64 m0;  // warm 10
                        if (v9 == t0) {  // warm 10
                            m0 = (u64)(u64)G_71013CE3C0;
                        } else {  // warm 10
                            u64 v11 = At<u64>((void*)v8, 0xB0);
                            u64 t1 = (u64)(v9 - v9);
                            u64 t2 = (u64)(v11 + t1);
                            m0 = t2;
                        }
                        m11 = m0;  // warm 10
                    } else {
                        u64 t3 = (u64)(v10 << 2);
                        u64 m4;
                        u64 l0 = v9;
                        u64 l1 = t3;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l0, 0x0);
                            if (v12 == 0xD0368513u) {
                                u64 t4 = (u64)&((f32*)(v9))[v10];
                                if (l0 == t4) {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v13 = At<u64>((void*)v8, 0xB0);
                                    u64 t5 = (u64)(l0 - v9);
                                    u64 t6 = (u64)(v13 + t5);
                                    m4 = t6;
                                    break;
                                }
                            } else {
                                u64 t7 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t7;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m4;
                    }
                    u32 v14 = At<u32>((void*)m11, 0x0);
                    u64 m74;
                    u64 m67;
                    EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v14, 0xD0368513u);
                    if (!ent0) {
                        m67 = 0x0;
                    } else {
                        u64 m60;
                        u64 m53;
                        u64 m46;
                        u64 m39;
                        u64 v15 = (u64)ent0;
                        u64 v22 = At<u64>((void*)v15, 0xA8);
                        u32 v23 = At<u32>((void*)v22, 0x10);
                        u64 m32;
                        if ((u32)(v23 + 0x1u) == 0) {
                            m32 = 0x0;
                        } else {
                            u64 v24 = At<u64>((void*)v22, 0x0);
                            u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x0);
                            u64 m25;
                            if ((u32)v25 == 0) {
                                m25 = 0x0;
                            } else {
                                u64 v26 = At<u64>((void*)v24, 0x8);
                                u64 t12 = (u64)(v25 << 3);
                                u64 m17;
                                u64 l2 = v26;
                                u64 l3 = t12;
                                for (;;) {
                                    u64 v27 = At<u64>((void*)l2, 0x0);
                                    u64 t13 = (u64)(v27 + 0x235F0ull);
                                    u32 v28 = At<u32>((void*)t13, 0x34);
                                    if (v28 == v23) {
                                        f32 v29 = At<f32>((void*)t13, 0x8);
                                        f32 v30 = At<f32>((void*)t13, 0xC);
                                        f32 v31 = At<f32>((void*)t13, 0x18);
                                        f32 v32 = At<f32>((void*)t13, 0x1C);
                                        f32 v33 = At<f32>((void*)t13, 0x0);
                                        f32 v34 = At<f32>((void*)t13, 0x4);
                                        f32 v35 = At<f32>((void*)t13, 0x10);
                                        f32 v36 = At<f32>((void*)t13, 0x14);
                                        f32 t14 = v4 - v30;
                                        f32 t15 = v5 - v32;
                                        u32 v37 = At<u32>((void*)v22, 0xBE0);
                                        u32 v38 = At<u32>((void*)v22, 0xBE4);
                                        u32 t16 = (u32)(v37 & 0xFFFFFFF7u);
                                        u32 v39 = (u32)At<u8>((void*)v22, 0xD13);
                                        f32 t17 = t15 * v35;
                                        f32 t18 = __builtin_elementwise_fma(v33, t14, t17);
                                        f32 t19 = t15 * v36;
                                        f32 t20 = __builtin_elementwise_fma(v34, t14, t19);
                                        f32 t21 = t15 * v31;
                                        f32 t22 = __builtin_elementwise_fma(v29, t14, t21);
                                        f32 v40 = At<f32>((void*)t13, 0x28);
                                        f32 v41 = At<f32>((void*)t13, 0x2C);
                                        f32 t23 = v6 - v41;
                                        f32 v42 = At<f32>((void*)t13, 0x20);
                                        f32 v43 = At<f32>((void*)t13, 0x24);
                                        f32 v44 = At<f32>((void*)v22, 0xBDC);
                                        At<u32>(loc0, 0x10) = 0x1;
                                        At<u32>(loc0, 0x8) = 0x1;
                                        At<u32>(loc0, 0x0) = 0x1;
                                        f32 t24 = __builtin_elementwise_fma(v42, t23, t18);
                                        f32 t25 = __builtin_elementwise_fma(v43, t23, t20);
                                        At<f32>(loc24, 0x0) = t24;
                                        At<f32>(loc24, 0x4) = t25;
                                        f32 t26 = __builtin_elementwise_fma(v40, t23, t22);
                                        At<f32>(loc24, 0x8) = t26;
                                        u64 r4 = Fn_71001A15E4(v27, (loc24 + 0x0), (u64)t16, (u64)v38, (u64)v39, (u8*)v22 + 0xBF0, (u8*)v22 + 0xBF4, 0x0, v44, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                                        if (r4 == 0) {
                                            m17 = r4;
                                            break;
                                        } else {
                                            f32 v45 = At<f32>((void*)t13, 0x8);
                                            f32 v46 = At<f32>((void*)t13, 0xC);
                                            f32 v47 = At<f32>((void*)t13, 0x18);
                                            f32 v48 = At<f32>((void*)t13, 0x1C);
                                            f32 v49 = At<f32>((void*)t13, 0x0);
                                            f32 v50 = At<f32>((void*)t13, 0x4);
                                            f32 v51 = At<f32>((void*)t13, 0x10);
                                            f32 v52 = At<f32>((void*)t13, 0x14);
                                            f32 t27 = v4 - v46;
                                            f32 t28 = v5 - v48;
                                            f32 v53 = At<f32>((void*)t13, 0x28);
                                            f32 v54 = At<f32>((void*)t13, 0x2C);
                                            f32 t29 = v6 - v54;
                                            At<u32>(loc24, 0x18) = 0x0;
                                            f32 t30 = t28 * v51;
                                            f32 t31 = __builtin_elementwise_fma(v49, t27, t30);
                                            f32 t32 = t28 * v52;
                                            f32 t33 = __builtin_elementwise_fma(v50, t27, t32);
                                            f32 t34 = t28 * v47;
                                            f32 t35 = __builtin_elementwise_fma(v45, t27, t34);
                                            f32 v55 = At<f32>((void*)t13, 0x20);
                                            f32 v56 = At<f32>((void*)t13, 0x24);
                                            f32 t36 = __builtin_elementwise_fma(v56, t29, t33);
                                            f32 t37 = __builtin_elementwise_fma(v55, t29, t31);
                                            At<f32>(loc24, 0x0) = t37;
                                            At<f32>(loc24, 0x4) = t36;
                                            f32 t38 = __builtin_elementwise_fma(v53, t29, t35);
                                            At<f32>(loc24, 0x8) = t38;
                                            u64 r5 = Fn_71002A2D70((loc24 + 0x0), r4, (u8*)v22 + 0xBF0, (u8*)v22 + 0xBF4, (loc24 + 0x18), t38, t36, t35, v55, v56);
                                            if ((((u32)r5 >> 0) & 1) == 0) {
                                                m17 = 0x0;
                                                break;
                                            } else {
                                                u64 v57 = self->mUnk08;
                                                u32 v58 = At<u32>((void*)v57, 0x8);
                                                if (v58 > 0x5u) {
                                                    m17 = 0x0;
                                                    break;
                                                } else {
                                                    f32 v59 = At<f32>(loc24, 0x18);
                                                    f32 v60 = At<f32>((void*)v57, 0xC);
                                                    switch (v58) {
                                                        case 2:
                                                        {
                                                            f32 t39 = __builtin_fabsf(v59 - v60);
                                                            u32 t40 = (u32)((v59 > v60) ? 1 : 0);
                                                            u32 t41 = (u32)((t39 < 1.1920928955078125e-07f) ? 0x0u : t40);
                                                            m17 = (u64)t41;
                                                            goto brk1;
                                                        }
                                                        case 3:
                                                        {
                                                            u32 t42 = (u32)((v59 >= v60) ? 1 : 0);
                                                            f32 t43 = __builtin_fabsf(v60 - v59);
                                                            u32 t44 = (u32)((!(t43 < 1.1920928955078125e-07f)) ? t42 : 0x0u + 1);
                                                            m17 = (u64)t44;
                                                            goto brk1;
                                                        }
                                                        case 5:
                                                        {
                                                            u32 t45 = (u32)((v59 <= v60) ? 1 : 0);
                                                            f32 t46 = __builtin_fabsf(v60 - v59);
                                                            u32 t47 = (u32)((!(t46 < 1.1920928955078125e-07f)) ? t45 : 0x0u + 1);
                                                            m17 = (u64)t47;
                                                            goto brk1;
                                                        }
                                                        case 4:
                                                        {
                                                            f32 t48 = __builtin_fabsf(v59 - v60);
                                                            u32 t49 = (u32)((v59 < v60) ? 1 : 0);
                                                            u32 t50 = (u32)((t48 < 1.1920928955078125e-07f) ? 0x0u : t49);
                                                            m17 = (u64)t50;
                                                            goto brk1;
                                                        }
                                                        case 0:
                                                        {
                                                            f32 t51 = __builtin_fabsf(v59 - v60);
                                                            u32 t52 = (u32)((t51 < 1.1920928955078125e-07f) ? 1 : 0);
                                                            m17 = (u64)t52;
                                                            goto brk1;
                                                        }
                                                        case 1:
                                                        {
                                                            f32 t53 = __builtin_fabsf(v59 - v60);
                                                            u32 t54 = (u32)((!(t53 < 1.1920928955078125e-07f)) ? 1 : 0);
                                                            m17 = (u64)t54;
                                                            goto brk1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t55 = (u64)(l3 - 0x8ull);
                                        if (l3 != 0x8ull) {
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                            u64 nl3 = t55;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m17 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                brk1:;
                                m25 = m17;
                            }
                            m32 = m25;
                        }
                        m39 = m32;
                        m46 = m39;
                        m53 = m46;
                        m60 = m53;
                        m67 = m60;
                    }
                    m74 = m67;
                    m81 = m74;
                }
                m88 = m81;
            }
            m95 = m88;
        }
        m102 = m95;
    }
    return m102;
}

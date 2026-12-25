// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100022FBC(void*, u64) __asm__("Fn_7100022FBC") NOCAPTURE;
void Fn_DestroyRange(u64, u64) __asm__("_Z12DestroyRangeP19MaybeOwnedBufferPtrS0_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjF06C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitF06C(ObjF06C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710000F06C
void InitF06C(ObjF06C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x58];
    alignas(8) u8 loc58[0x28];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    if (t0 > v1) {
        At<u64>(loc0, 0x30) = a3;
        At<u64>(loc0, 0x38) = v2;
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 << 4);
        At<u64>(loc0, 0x20) = l0;
        Fn_7100022FBC((loc58 + 0x0), t5);
        u64 v3 = At<u64>(loc58, 0x0);
        At<u64>(loc0, 0x28) = v3;
        u64 v4 = self->mUnk08;
        u64 t6 = (u64)((u64)a1 - v4);
        u64 t7 = (u64)((s64)t6 >> 4);
        u64 m4;
        if ((s64)t6 < (s64)0x1ull) {
            m4 = 0x0;
        } else {
            u64 v5 = At<u64>(loc0, 0x28);
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 4);
            u64 l1 = 0x0;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t10 = (u64)(v5 + l1);
                u64 t11 = (u64)(v6 + l1);
                u32 v7 = (u32)At<u8>((void*)t11, 0x0);
                At<u8>((void*)t10, 0x0) = (u8)v7;
                u64 v8 = At<u64>((void*)t11, 0x8);
                At<u64>((void*)t10, 0x8) = v8;
                At<u8>((void*)t11, 0x0) = 0x0;
                if (t9 != (u64)(u64)((u8*)l1 + 0x10)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x10;
                    continue;
                } else {
                    break;
                }
            }
            m4 = t8;
        }
        u64 m11;
        if ((u64)a2 == 0) {
            m11 = m4;
        } else {
            u64 v9 = At<u64>(loc0, 0x28);
            u64 v10 = At<u64>(loc0, 0x30);
            u64 t12 = (u64)(m4 + (u64)a2);
            u32 v11 = (u32)At<u8>((void*)v10, 0x0);
            u64 t13 = (u64)&((Stride<16>*)(v9))[m4];
            At<u8>((void*)t13, 0x0) = (u8)v11;
            u64 v12 = At<u64>((void*)v10, 0x8);
            At<u64>((void*)t13, 0x8) = v12;
            u64 t14 = (u64)((u64)a2 - 0x1ull);
            At<u8>((void*)v10, 0x0) = 0x0;
            if (!((u64)a2 == 0x1ull)) {
                u64 v13 = At<u64>(loc0, 0x30);
                u64 t15 = (u64)(t13 + 0x18ull);
                u64 l2 = t15;
                u64 l3 = t14;
                for (;;) {
                    At<u8>((void*)l2, -0x8) = 0x0;
                    u64 t16 = (u64)(l3 - 0x1ull);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    At<u64>((void*)l2, 0x0) = v14;
                    At<u8>((void*)v13, 0x0) = 0x0;
                    if (l3 != 0x1ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                        u64 nl3 = t16;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m11 = t12;
        }
        u64 v15 = (u64)(s32)self->mUnk00;
        u64 m14;
        if (t7 >= v15) {
            m14 = v15;
        } else {
            u64 v16 = At<u64>(loc0, 0x28);
            u64 t17 = (u64)(t7 << 4);
            u64 t18 = (u64)&((Stride<16>*)(v16))[m11];
            u64 t19 = (u64)(t18 + 0x8ull);
            u64 m12;
            u64 l4 = t17;
            u64 l5 = t7;
            u64 l6 = t19;
            for (;;) {
                u64 v17 = self->mUnk08;
                u64 t20 = (u64)(v17 + l4);
                u32 v18 = (u32)At<u8>((void*)t20, 0x0);
                At<u8>((void*)l6, -0x8) = (u8)v18;
                u64 v19 = At<u64>((void*)t20, 0x8);
                At<u64>((void*)l6, 0x0) = v19;
                At<u8>((void*)t20, 0x0) = 0x0;
                u64 v20 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l5 + 0x1) < v20) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m12 = v20;
                    break;
                }
            }
            m14 = m12;
        }
        u64 v21 = At<u64>(loc0, 0x38);
        u64 t21 = (u64)&((Stride<16>*)(v21))[m14];
        Fn_DestroyRange(v21, t21);
        u64 v22 = self->mUnk08;
        Fn_Free(v22);
        u64 v23 = At<u64>(loc0, 0x28);
        self->mUnk08 = v23;
        u32 v24 = self->mUnk00;
        u32 t22 = (u32)(v24 + (u32)a2);
        u64 v25 = At<u64>(loc0, 0x20);
        self->mUnk00 = t22;
        self->mUnk04 = (u32)v25;
    } else {
        u64 t23 = (u64)((u64)a1 - v2);
        u64 t24 = (u64)((s64)t23 >> 4);
        u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t23 >> 4));
        u64 m96;
        u64 m97;
        u64 m95;
        if ((s64)(u64)(t25 + v0) < 0) {
            m96 = v2;
            m97 = t24;
            m95 = a3;
        } else {
            u64 t26 = (u64)&((Stride<16>*)(v2))[v0];
            u64 t27 = (u64)(v0 - t24);
            u64 t28 = (u64)&((Stride<16>*)(v2))[t0];
            u64 t29 = (u64)(v0 << 4);
            u64 m84;
            u64 m85;
            u64 m83;
            u64 l16 = 0x0;
            u64 l17 = t27;
            u64 l18 = t29;
            u64 l19 = t26;
            u64 l20 = t28;
            u64 l22 = a3;
            u64 l27 = v2;
            u64 l28 = t24;
            for (;;) {
                u64 v26 = self->mUnk08;
                u64 t30 = (u64)(l18 + l16);
                u64 t31 = (u64)(l20 + l16);
                u64 t32 = (u64)(v26 + t30);
                u32 v27 = (u32)At<u8>((void*)t32, -0x10);
                At<u8>((void*)t31, -0x10) = (u8)v27;
                u64 v28 = At<u64>((void*)t32, -0x8);
                At<u64>((void*)t31, -0x8) = v28;
                At<u8>((void*)t32, -0x10) = 0x0;
                u64 t33 = (u64)(l19 + l16);
                u32 v29 = (u32)At<u8>((void*)t33, -0x10);
                u64 m66;
                u64 m65;
                u64 m67;
                u64 m68;
                u64 m69;
                u64 m70;
                u64 m71;
                u64 m72;
                if (v29 != 0) {
                    u64 v30 = At<u64>((void*)t33, -0x8);
                    u64 m53;
                    u64 m52;
                    u64 m54;
                    u64 m55;
                    u64 m56;
                    u64 m57;
                    u64 m58;
                    u64 m59;
                    if (v30 == 0) {
                        m53 = l17;
                        m52 = l16;
                        m54 = l18;
                        m55 = l19;
                        m56 = l20;
                        m57 = l22;
                        m58 = l27;
                        m59 = l28;
                    } else {
                        At<u64>(loc0, 0x30) = l22;
                        At<u64>(loc0, 0x38) = l27;
                        u32 v31 = (u32)At<u8>((void*)v30, 0x0);
                        At<u64>(loc0, 0x28) = l20;
                        At<u64>(loc0, 0x0) = l28;
                        At<u64>(loc0, 0x18) = l18;
                        At<u64>(loc0, 0x20) = l19;
                        At<u64>(loc0, 0x8) = l17;
                        At<u64>(loc0, 0x10) = l16;
                        if (v31 != 0) {
                            u64 v32 = At<u64>((void*)v30, 0x8);
                            if (!(v32 == 0)) {
                                HeapFreeSel((void*)v32);  // inline HeapFreeSel
                            }
                        }
                        u64 v39 = At<u64>(G_710182C348, 0);
                        u64 t39 = (u64)(v30 - v39);
                        u64 v40 = At<u64>(G_710182C348, 0x10);
                        u64 v41 = At<u64>(loc0, 0x10);
                        u64 v42 = At<u64>(loc0, 0x18);
                        u64 v43 = At<u64>(loc0, 0x20);
                        u64 v44 = At<u64>(loc0, 0x28);
                        u64 t40 = (u64)(t39 >> 17);
                        u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                        u64 t42 = (u64)((u8*)v40) + t41;
                        u64 v45 = At<u64>((void*)t42, 0x0);
                        u64 v46 = At<u64>(G_710182C348, 0x20);
                        u64 t43 = (u64)((v45 == 0x0ull) ? v46 : v45);
                        u64 v47 = At<u64>(loc0, 0x30);
                        u64 v48 = At<u64>(loc0, 0x38);
                        u64 v49 = At<u64>(loc0, 0x0);
                        u64 v50 = At<u64>(loc0, 0x8);
                        u64 m40;
                        u64 m39;
                        u64 m41;
                        u64 m42;
                        u64 m43;
                        u64 m44;
                        u64 m45;
                        u64 m46;
                        if (t43 == 0) {
                            m40 = v50;
                            m39 = v41;
                            m41 = v42;
                            m42 = v43;
                            m43 = v44;
                            m44 = v47;
                            m45 = v48;
                            m46 = v49;
                        } else {
                            u64 v51 = At<u64>((void*)t43, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x30);
                            ((u64 (*)(u64, u64, u64, u64))v52)(t43, v30, 0x0, v47);
                            u64 v53 = At<u64>(loc0, 0x28);
                            u64 v54 = At<u64>(loc0, 0x30);
                            u64 v55 = At<u64>(loc0, 0x0);
                            u64 v56 = At<u64>(loc0, 0x18);
                            u64 v57 = At<u64>(loc0, 0x20);
                            u64 v58 = At<u64>(loc0, 0x38);
                            u64 v59 = At<u64>(loc0, 0x8);
                            u64 v60 = At<u64>(loc0, 0x10);
                            m40 = v59;
                            m39 = v60;
                            m41 = v56;
                            m42 = v57;
                            m43 = v53;
                            m44 = v54;
                            m45 = v58;
                            m46 = v55;
                        }
                        m53 = m40;
                        m52 = m39;
                        m54 = m41;
                        m55 = m42;
                        m56 = m43;
                        m57 = m44;
                        m58 = m45;
                        m59 = m46;
                    }
                    m66 = m53;
                    m65 = m52;
                    m67 = m54;
                    m68 = m55;
                    m69 = m56;
                    m70 = m57;
                    m71 = m58;
                    m72 = m59;
                } else {
                    m66 = l17;
                    m65 = l16;
                    m67 = l18;
                    m68 = l19;
                    m69 = l20;
                    m70 = l22;
                    m71 = l27;
                    m72 = l28;
                }
                u64 t44 = (u64)(m66 - 0x1ull);
                if ((s64)m66 > (s64)0x1ull) {
                    u64 nl16 = (u64)(u64)(u8*)m65 - 0x10;
                    u64 nl17 = t44;
                    u64 nl18 = m67;
                    u64 nl19 = m68;
                    u64 nl20 = m69;
                    u64 nl22 = m70;
                    u64 nl27 = m71;
                    u64 nl28 = m72;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l22 = nl22;
                    l27 = nl27;
                    l28 = nl28;
                    continue;
                } else {
                    m84 = m71;
                    m85 = m72;
                    m83 = m70;
                    break;
                }
            }
            m96 = m84;
            m97 = m85;
            m95 = m83;
        }
        if (!((u64)a2 == 0)) {
            u64 t45 = (u64)&((Stride<16>*)(m96))[m97];
            u32 v61 = (u32)At<u8>((void*)m95, 0x0);
            At<u8>((void*)t45, 0x0) = (u8)v61;
            u64 v62 = At<u64>((void*)m95, 0x8);
            At<u64>((void*)t45, 0x8) = v62;
            u64 t46 = (u64)((u64)a2 - 0x1ull);
            At<u8>((void*)m95, 0x0) = 0x0;
            if (!((u64)a2 == 0x1ull)) {
                u64 t47 = (u64)(t45 + 0x18ull);
                u64 l29 = t46;
                u64 l30 = t47;
                for (;;) {
                    At<u8>((void*)l30, -0x8) = 0x0;
                    u64 t48 = (u64)(l29 - 0x1ull);
                    u64 v63 = At<u64>((void*)m95, 0x8);
                    At<u64>((void*)l30, 0x0) = v63;
                    At<u8>((void*)m95, 0x0) = 0x0;
                    if (l29 != 0x1ull) {
                        u64 nl29 = t48;
                        u64 nl30 = (u64)(u64)(u8*)l30 + 0x10;
                        l29 = nl29;
                        l30 = nl30;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u32 v64 = self->mUnk00;
        u32 t49 = (u32)(v64 + (u32)a2);
        self->mUnk00 = t49;
    }
}

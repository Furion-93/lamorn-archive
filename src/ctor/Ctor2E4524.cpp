// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F83210[] __asm__("g_7100F83210");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF338 __asm__("g_71013BF338");
extern u64 G_7101823D28 __asm__("g_7101823D28");

struct Obj2E4524 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x2C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x12C];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x250];
    f32 mUnk48C;  // 0x48C
    u64 mUnk490;  // 0x490
    u32 mUnk498;  // 0x498
    u8 mPad49C[0xB4];
    u8 mUnk550;  // 0x550
    u8 mUnk551;  // 0x551
};

void Fn_71002E4524(Obj2E4524* self, u64 a1, u64 a2) __asm__("Fn_71002E4524");

// 0x71002E4524
void Fn_71002E4524(Obj2E4524* self, u64 a1, u64 a2) {
    u64 m169;
    if ((u32)a2 != 0x1u) {
        u64 m146;
        if ((u32)a2 != 0) {
            u64 m99;
            if ((u32)a2 != 0x2u) {
                m99 = (u64)(u64)self;
            } else {
                u32 v0 = (u32)self->mUnk551;
                if (!(v0 != 0)) {
                    u64 v1 = self->mUnk30;
                    self->mUnk550 = 0x0;
                    u32 v2 = (u32)At<u8>((void*)v1, 0x12A);
                    if (v2 != 0) {
                        u32 v3 = self->mUnkC8;
                        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                        u64 v4 = At<u64>((void*)t2, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        ((void (*)(u64))v6)(v4);
                        u32 v7 = (u32)At<u8>((void*)v4, 0x344);
                        u32 t3 = (u32)(v7 & 0xFCu);
                        At<u8>((void*)v4, 0x344) = (u8)t3;
                    } else {
                        u64 v8 = (u64)(s32)self->mUnk100;
                        u64 v9 = self->mUnkF8;
                        u64 t5 = (u64)&((Elem10*)((u8*)v9))[v8];
                        u64 v10 = At<u64>((void*)t5, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x188);
                        u64 r1 = ((u64 (*)(u64))v12)(v10);
                        u32 v13 = (u32)At<u8>((void*)r1, 0x70);
                        if (v13 == 0) {
                            u32 v14 = self->mUnkC8;
                            u64 t6 = (u64)((u64)v14 & 0x1FFFFull);
                            u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                            u64 v15 = At<u64>((void*)t8, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x10);
                            ((void (*)(u64))v17)(v15);
                            u32 v18 = (u32)At<u8>((void*)v15, 0x344);
                            u32 t9 = (u32)(v18 & 0xFCu);
                            At<u8>((void*)v15, 0x344) = (u8)t9;
                        }
                    }
                }
                u32 v19 = self->mUnkC8;
                u64 t10 = (u64)((u64)v19 & 0x1FFFFull);
                u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
                u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                u64 v20 = At<u64>((void*)t12, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x10);
                u64 r3 = ((u64 (*)(u64))v22)(v20);
                u64 v23 = At<u64>((void*)v20, 0x2E8);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                u32 v26 = (u32)At<u16>((void*)v25, 0x14);
                u64 t13 = (u64)(v25 + (u64)v26);
                u32 v27 = (u32)(s16)At<u16>((void*)t13, 0x1E);
                f32 m84;
                u64 m85;
                if ((s32)v27 < (s32)0x1u) {
                    m84 = 0.0f;
                    m85 = r3;
                } else {
                    u64 v28 = At<u64>((void*)t13, 0x28);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    f32 m74;
                    u64 m75;
                    if (v29 == 0) {
                        m74 = 0.0f;
                        m75 = r3;
                    } else {
                        u32 v30 = At<u32>((void*)v29, 0x18);
                        u64 v31 = G_7101823D28;
                        u64 t14 = (u64)((u64)v30 & 0xFull);
                        u64 t15 = (u64)&((u64*)(v31))[t14];
                        u64 v32 = At<u64>((void*)t15, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x8);
                        u64 r4 = ((u64 (*)(u64, u64, u32))v34)(v32, v29, 0x1);
                        f32 m64;
                        u64 m65;
                        if (r4 == 0) {
                            m64 = 0.0f;
                            m65 = r4;
                        } else {
                            u64 v35 = At<u64>((void*)r4, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0xD0);
                            f32 r5 = ((f32 (*)(u64, u64, u32))v36)(r4, v25, 0x0);
                            u32 v37 = At<u32>((void*)v24, 0x6F4);
                            f32 m51;
                            u64 m55;
                            if (((v37 >> 31) & 1) != 0) {
                                m51 = -1.0f;
                                m55 = 0x0;
                            } else {
                                u64 v38 = At<u64>((void*)v25, 0x8);
                                u32 v39 = (u32)At<u16>((void*)v38, 0x3C);
                                f32 m42;
                                u64 m46;
                                if ((s32)v37 >= (s32)v39) {
                                    m42 = -1.0f;
                                    m46 = 0x0;
                                } else {
                                    u64 v40 = At<u64>((void*)v38, 0x48);
                                    u64 t16 = (u64)&((u64*)(v40))[(u64)v37];
                                    u64 v41 = At<u64>((void*)t16, 0x0);
                                    f32 m34;
                                    u64 m37;
                                    if (v41 == 0) {
                                        m34 = -1.0f;
                                        m37 = v41;
                                    } else {
                                        u64 v42 = At<u64>((void*)v41, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x28);
                                        f32 r6 = ((f32 (*)(u64, u64, void*, f32))v43)(v41, v25, (u8*)v24 + 0x654, -1.0f);
                                        f64 t17 = (f64)r6;
                                        f64 v44 = G_71013BF338;
                                        f64 t18 = t17 * v44;
                                        f32 t19 = (f32)t18;
                                        m34 = t19;
                                        m37 = 0x0;
                                    }
                                    m42 = m34;
                                    m46 = m37;
                                }
                                m51 = m42;
                                m55 = m46;
                            }
                            f32 t20 = r5 * m51;
                            m64 = t20;
                            m65 = m55;
                        }
                        m74 = m64;
                        m75 = m65;
                    }
                    m84 = m74;
                    m85 = m75;
                }
                self->mUnk48C = m84;
                At<u64>((void*)v24, 0x740) = 0x0;
                At<u64>((void*)v24, 0x738) = 0x0;
                At<u64>((void*)v24, 0x730) = 0x0;
                At<u64>((void*)v24, 0x728) = 0x0;
                m99 = m85;
            }
            m146 = m99;
        } else {
            self->mUnk550 = 0x1;
            u64 v45 = self->mUnk30;
            u32 v46 = (u32)At<u8>((void*)v45, 0x12A);
            u64 m124;
            if (v46 != 0) {
                u32 v47 = self->mUnkC8;
                u64 t21 = (u64)((u64)v47 & 0x1FFFFull);
                u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
                u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                u64 v48 = At<u64>((void*)t23, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x10);
                u64 r7 = ((u64 (*)(u64))v50)(v48);
                u32 v51 = (u32)At<u8>((void*)v48, 0x344);
                u32 t24 = (u32)(v51 & 0xFCu);
                u32 t25 = (u32)(t24 | 0x1u);
                At<u8>((void*)v48, 0x344) = (u8)t25;
                m124 = r7;
            } else {
                u64 v52 = (u64)(s32)self->mUnk100;
                u64 v53 = self->mUnkF8;
                u64 t27 = (u64)&((Elem10*)((u8*)v53))[v52];
                u64 v54 = At<u64>((void*)t27, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x188);
                u64 r8 = ((u64 (*)(u64))v56)(v54);
                u32 v57 = (u32)At<u8>((void*)r8, 0x70);
                u64 m116;
                if (v57 == 0) {
                    u32 v58 = self->mUnkC8;
                    u64 t28 = (u64)((u64)v58 & 0x1FFFFull);
                    u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
                    u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                    u64 v59 = At<u64>((void*)t30, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x10);
                    u64 r9 = ((u64 (*)(u64))v61)(v59);
                    u32 v62 = (u32)At<u8>((void*)v59, 0x344);
                    u32 t31 = (u32)(v62 & 0xFCu);
                    u32 t32 = (u32)(t31 | 0x1u);
                    At<u8>((void*)v59, 0x344) = (u8)t32;
                    m116 = r9;
                } else {
                    m116 = r8;
                }
                m124 = m116;
            }
            f32 v63 = At<f32>(self, 0x4A0);
            f32 v64 = G_71013BEC88;
            u64 m132;
            if (v63 < v64) {
                u32 v65 = self->mUnkC8;
                u64 t33 = (u64)((u64)v65 & 0x1FFFFull);
                u64 t34 = (u64)((Stride<16>*)(u64)a1 + t33);
                u64 t35 = (u64)((u8*)t34) + 0x570160ull;
                u64 v66 = At<u64>((void*)t35, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x10);
                u64 r10 = ((u64 (*)(u64, f32, f32))v68)(v66, v63, v64);
                u64 v69 = At<u64>((void*)v66, 0x2E8);
                u64 v70 = At<u64>((void*)v69, 0x0);
                At<void*>((void*)v70, 0x728) = self;
                At<void*>((void*)v70, 0x730) = G_7100F83210;
                At<u64>((void*)v70, 0x738) = 0x0;
                At<u64>((void*)v70, 0x740) = 0x0;
                m132 = r10;
            } else {
                u64 v71 = self->mUnk230;
                self->mUnk490 = v71;
                u32 v72 = self->mUnk238;
                self->mUnk498 = v72;
                m132 = m124;
            }
            At<u32>(self, 0x4A0) = 0x0;
            m146 = m132;
        }
        m169 = m146;
    } else {
        At<u32>(self, 0x4A0) = 0x0;
        m169 = (u64)(u64)self;
    }
}

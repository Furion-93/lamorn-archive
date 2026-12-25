// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71007C2390(void*) __asm__("Fn_71007C2390");
u64 Fn_71007C23B0(void*) __asm__("Fn_71007C23B0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");

struct Obj7C224C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Init7C224C(Obj7C224C* self, u64 a1, u64 a2, u8* a3);

// 0x71007C224C
u32 Init7C224C(Obj7C224C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x99);
    u32 m38;
    if (v1 == 0) {
        m38 = 0x0;
    } else {
        u64 r0 = Fn_71007C2390((u8*)a3 + 0x8C);
        u32 m36;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u64 r1 = Fn_71007C23B0((u8*)a3 + 0x8C);  // cold
            u32 m17;  // cold
            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                m17 = 0x0;  // cold
            } else {
                u32 m15;  // cold
                if ((u32)((u32)a2 + 0x1u) == 0) {  // cold
                    m15 = 0x0;  // cold
                } else {
                    u64 t0 = (u64)((u64)a2 & 0x1FFFFull);  // cold
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
                    u64 v2 = At<u64>((void*)t2, 0x0);  // cold
                    u32 m13;  // cold
                    if (v2 == 0) {  // cold
                        m13 = 0x0;  // cold
                    } else {
                        u32 v3 = At<u32>((void*)v2, 0x18);  // cold
                        u32 m11;  // cold
                        if (v3 != (u32)a2) {  // cold
                            m11 = 0x0;  // cold
                        } else {
                            u32 v4 = (u32)At<u8>((void*)v2, 0x1C);  // cold
                            u32 t3 = (u32)(v4 & 0x6u);  // cold
                            u32 m9;  // cold
                            if (t3 != 0x2u) {  // cold
                                m9 = 0x0;  // cold
                            } else {
                                u64 v5 = At<u64>((void*)v2, 0x20);  // cold
                                u32 m7;  // cold
                                if (v5 == 0) {  // cold
                                    m7 = 0x0;  // cold
                                } else {
                                    u64 v6 = self->mUnk20;  // cold
                                    u64 v7 = At<u64>((void*)v5, 0x38);  // cold
                                    u64 v8 = At<u64>((void*)v6, 0x38);  // cold
                                    f32 v9 = At<f32>((void*)v7, 0x8);  // cold
                                    f32 v10 = At<f32>((void*)v7, 0x18);  // cold
                                    f32 v11 = At<f32>((void*)v7, 0x28);  // cold
                                    f32 v12 = At<f32>((void*)v8, 0x8);  // cold
                                    f32 v13 = At<f32>((void*)v8, 0x18);  // cold
                                    f32 v14 = At<f32>((void*)v8, 0x28);  // cold
                                    [[gnu::nodebug]] f32 t4 = v10 * v13;  // cold
                                    f32 t5 = __builtin_elementwise_fma(v12, v9, t4);  // cold
                                    At<f32>(loc14, 0x0) = v12;  // cold
                                    At<f32>(loc14, 0x4) = v13;  // cold
                                    At<f32>(loc14, 0x8) = v14;  // cold
                                    f32 t6 = __builtin_elementwise_fma(v14, v11, t5);  // cold
                                    u32 m5;  // cold
                                    if (t6 >= 0.0f) {  // cold
                                        m5 = 0x1;  // cold
                                    } else {
                                        f32 v15 = At<f32>((void*)v7, 0x3C);  // cold
                                        f32 v16 = At<f32>((void*)v7, 0x40);  // cold
                                        f32 v17 = At<f32>((void*)v8, 0x3C);  // cold
                                        f32 v18 = At<f32>((void*)v8, 0x40);  // cold
                                        f32 t7 = v16 - v18;  // cold
                                        f32 v19 = At<f32>((void*)v8, 0x44);  // cold
                                        f32 t8 = v15 - v17;  // cold
                                        f32 v20 = At<f32>((void*)v7, 0x44);  // cold
                                        u64 v21 = self->mUnk30;  // cold
                                        At<f32>(loc8, 0x0) = t8;  // cold
                                        At<f32>(loc8, 0x4) = t7;  // cold
                                        f32 v22 = At<f32>((void*)v21, 0x90);  // cold
                                        f32 t9 = v20 - v19;  // cold
                                        f32 v23 = At<f32>(G_71013BEF24, 0);  // cold
                                        At<f32>(loc8, 0x8) = t9;  // cold
                                        f32 t10 = v22 * v23;  // cold
                                        f32 r2 = Fn_AngleBetween((loc14 + 0x0), (loc8 + 0x0));  // cold
                                        u32 m0;  // cold
                                        if (r2 > t10) {  // cold
                                            m0 = 0x1;  // cold
                                        } else {
                                            m0 = 0x0;  // cold
                                        }
                                        m5 = m0;  // cold
                                    }
                                    m7 = m5;  // cold
                                }
                                m9 = m7;  // cold
                            }
                            m11 = m9;  // cold
                        }
                        m13 = m11;  // cold
                    }
                    m15 = m13;  // cold
                }
                m17 = m15;  // cold
            }
            m36 = m17;  // cold
        } else {
            u32 m34;
            if ((u32)((u32)a2 + 0x1u) == 0) {
                m34 = 0x0;
            } else {
                u64 t11 = (u64)((u64)a2 & 0x1FFFFull);
                u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                u64 v24 = At<u64>((void*)t13, 0x0);
                u32 m32;
                if (v24 == 0) {
                    m32 = 0x0;
                } else {
                    u32 v25 = At<u32>((void*)v24, 0x18);
                    u32 m30;
                    if (v25 != (u32)a2) {
                        m30 = 0x0;
                    } else {
                        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                        u32 t14 = (u32)(v26 & 0x6u);
                        u32 m28;
                        if (t14 != 0x2u) {
                            m28 = 0x0;
                        } else {
                            u64 v27 = At<u64>((void*)v24, 0x20);
                            u32 m26;
                            if (v27 == 0) {
                                m26 = 0x0;
                            } else {
                                u64 v28 = self->mUnk20;
                                u64 v29 = At<u64>((void*)v27, 0x38);
                                u64 v30 = At<u64>((void*)v28, 0x38);
                                f32 v31 = At<f32>((void*)v29, 0x8);
                                f32 v32 = At<f32>((void*)v29, 0x18);
                                f32 v33 = At<f32>((void*)v29, 0x28);
                                f32 v34 = At<f32>((void*)v30, 0x8);
                                f32 v35 = At<f32>((void*)v30, 0x18);
                                f32 v36 = At<f32>((void*)v30, 0x28);
                                [[gnu::nodebug]] f32 t15 = v32 * v35;
                                f32 t16 = __builtin_elementwise_fma(v34, v31, t15);
                                At<f32>(loc14, 0x0) = v34;
                                At<f32>(loc14, 0x4) = v35;
                                At<f32>(loc14, 0x8) = v36;
                                f32 t17 = __builtin_elementwise_fma(v36, v33, t16);
                                u32 m24;
                                if (t17 >= 0.0f) {
                                    m24 = 0x1;  // cold
                                } else {
                                    f32 v37 = At<f32>((void*)v29, 0x3C);
                                    f32 v38 = At<f32>((void*)v29, 0x40);
                                    f32 v39 = At<f32>((void*)v30, 0x3C);
                                    f32 v40 = At<f32>((void*)v30, 0x40);
                                    f32 t18 = v38 - v40;
                                    f32 v41 = At<f32>((void*)v30, 0x44);
                                    f32 t19 = v37 - v39;
                                    f32 v42 = At<f32>((void*)v29, 0x44);
                                    u64 v43 = self->mUnk30;
                                    At<f32>(loc8, 0x0) = t19;
                                    At<f32>(loc8, 0x4) = t18;
                                    f32 v44 = At<f32>((void*)v43, 0x90);
                                    f32 t20 = v42 - v41;
                                    f32 v45 = At<f32>(G_71013BEF24, 0);
                                    At<f32>(loc8, 0x8) = t20;
                                    f32 t21 = v44 * v45;
                                    f32 r3 = Fn_AngleBetween((loc14 + 0x0), (loc8 + 0x0));
                                    u32 m19;
                                    if (r3 > t21) {
                                        m19 = 0x1;  // cold
                                    } else {
                                        m19 = 0x0;
                                    }
                                    m24 = m19;
                                }
                                m26 = m24;
                            }
                            m28 = m26;
                        }
                        m30 = m28;
                    }
                    m32 = m30;
                }
                m34 = m32;
            }
            m36 = m34;
        }
        m38 = m36;
    }
    return m38;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71007C2390(void*) __asm__("Fn_71007C2390");
u64 Fn_71007C23B0(void*) __asm__("Fn_71007C23B0");
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");

struct Obj7C224C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Init7C224C(Obj7C224C* self, u64 a1, u64 a2, u8* a3);

// 0x71007C224C
u32 Init7C224C(Obj7C224C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v1 = At<u8>((u8*)self->mUnk30, 0x99);
    u32 m38;
    if (v1 == 0) {
        m38 = 0;
    } else {
        u64 r0 = Fn_71007C2390((u8*)a3 + 0x8C);
        u32 m36;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u64 r1 = Fn_71007C23B0((u8*)a3 + 0x8C);  // cold
            u32 m17;  // cold
            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                m17 = 0;  // cold
            } else {
                u32 m15;  // cold
                if ((u32)((u32)a2 + 1) == 0) {  // cold
                    m15 = 0;  // cold
                } else {
                    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));  // cold
                    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);  // cold
                    u8* v2 = At<u8*>(t2, 0);  // cold
                    u32 m13;  // cold
                    if (v2 == 0) {  // cold
                        m13 = 0;  // cold
                    } else {
                        u32 v3 = At<u32>(v2, 0x18);  // cold
                        u32 m11;  // cold
                        if (v3 != (u32)a2) {  // cold
                            m11 = 0;  // cold
                        } else {
                            u32 t3 = At<u8>(v2, 0x1C) & 6;  // cold
                            u32 m9;  // cold
                            if (t3 != 2) {  // cold
                                m9 = 0;  // cold
                            } else {
                                u8* v5 = At<u8*>(v2, 0x20);  // cold
                                u32 m7;  // cold
                                if (v5 == 0) {  // cold
                                    m7 = 0;  // cold
                                } else {
                                    u8* v6 = (u8*)self->mUnk20;  // cold
                                    u8* v7 = At<u8*>(v5, 0x38);  // cold
                                    u8* v8 = At<u8*>(v6, 0x38);  // cold
                                    f32 v9 = At<f32>(v7, 0x8);  // cold
                                    f32 v10 = At<f32>(v7, 0x18);  // cold
                                    f32 v11 = At<f32>(v7, 0x28);  // cold
                                    f32 v12 = At<f32>(v8, 0x8);  // cold
                                    f32 v13 = At<f32>(v8, 0x18);  // cold
                                    f32 v14 = At<f32>(v8, 0x28);  // cold
                                    [[gnu::nodebug]] f32 t4 = v10 * v13;  // cold
                                    f32 t5 = __builtin_elementwise_fma(v12, v9, t4);  // cold
                                    At<f32>(loc14, 0) = v12;  // cold
                                    At<f32>(loc14, 0x4) = v13;  // cold
                                    At<f32>(loc14, 0x8) = v14;  // cold
                                    f32 t6 = __builtin_elementwise_fma(v14, v11, t5);  // cold
                                    u32 m5;  // cold
                                    if (t6 >= 0.0f) {  // cold
                                        m5 = 1;  // cold
                                    } else {
                                        f32 v15 = At<f32>(v7, 0x3C);  // cold
                                        f32 v16 = At<f32>(v7, 0x40);  // cold
                                        f32 v17 = At<f32>(v8, 0x3C);  // cold
                                        f32 t7 = v16 - At<f32>(v8, 0x40);  // cold
                                        f32 v19 = At<f32>(v8, 0x44);  // cold
                                        f32 t8 = v15 - v17;  // cold
                                        f32 v20 = At<f32>(v7, 0x44);  // cold
                                        u8* v21 = (u8*)self->mUnk30;  // cold
                                        At<f32>(loc8, 0) = t8;  // cold
                                        At<f32>(loc8, 0x4) = t7;  // cold
                                        f32 v22 = At<f32>(v21, 0x90);  // cold
                                        f32 t9 = v20 - v19;  // cold
                                        f32 v23 = At<f32>(kDegToRadCF, 0);  // cold
                                        At<f32>(loc8, 0x8) = t9;  // cold
                                        f32 t10 = v22 * v23;  // cold
                                        f32 r2 = AngleBetween(loc14, loc8);  // cold
                                        u32 m0;  // cold
                                        if (r2 > t10) {  // cold
                                            m0 = 1;  // cold
                                        } else {
                                            m0 = 0;  // cold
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
            if ((u32)((u32)a2 + 1) == 0) {
                m34 = 0;
            } else {
                u8* t12 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
                u8* t13 = (u8*)((u64)(t12) + 0x570160ull);
                u8* v24 = At<u8*>(t13, 0);
                u32 m32;
                if (v24 == 0) {
                    m32 = 0;
                } else {
                    u32 v25 = At<u32>(v24, 0x18);
                    u32 m30;
                    if (v25 != (u32)a2) {
                        m30 = 0;
                    } else {
                        u32 t14 = At<u8>(v24, 0x1C) & 6;
                        u32 m28;
                        if (t14 != 2) {
                            m28 = 0;
                        } else {
                            u8* v27 = At<u8*>(v24, 0x20);
                            u32 m26;
                            if (v27 == 0) {
                                m26 = 0;
                            } else {
                                u8* v28 = (u8*)self->mUnk20;
                                u8* v29 = At<u8*>(v27, 0x38);
                                u8* v30 = At<u8*>(v28, 0x38);
                                f32 v31 = At<f32>(v29, 0x8);
                                f32 v32 = At<f32>(v29, 0x18);
                                f32 v33 = At<f32>(v29, 0x28);
                                f32 v34 = At<f32>(v30, 0x8);
                                f32 v35 = At<f32>(v30, 0x18);
                                f32 v36 = At<f32>(v30, 0x28);
                                [[gnu::nodebug]] f32 t15 = v32 * v35;
                                f32 t16 = __builtin_elementwise_fma(v34, v31, t15);
                                At<f32>(loc14, 0) = v34;
                                At<f32>(loc14, 0x4) = v35;
                                At<f32>(loc14, 0x8) = v36;
                                f32 t17 = __builtin_elementwise_fma(v36, v33, t16);
                                u32 m24;
                                if (t17 >= 0.0f) {
                                    m24 = 1;  // cold
                                } else {
                                    f32 v37 = At<f32>(v29, 0x3C);
                                    f32 v38 = At<f32>(v29, 0x40);
                                    f32 v39 = At<f32>(v30, 0x3C);
                                    f32 t18 = v38 - At<f32>(v30, 0x40);
                                    f32 v41 = At<f32>(v30, 0x44);
                                    f32 t19 = v37 - v39;
                                    f32 v42 = At<f32>(v29, 0x44);
                                    u8* v43 = (u8*)self->mUnk30;
                                    At<f32>(loc8, 0) = t19;
                                    At<f32>(loc8, 0x4) = t18;
                                    f32 v44 = At<f32>(v43, 0x90);
                                    f32 t20 = v42 - v41;
                                    f32 v45 = At<f32>(kDegToRadCF, 0);
                                    At<f32>(loc8, 0x8) = t20;
                                    f32 t21 = v44 * v45;
                                    f32 r3 = AngleBetween(loc14, loc8);
                                    u32 m19;
                                    if (r3 > t21) {
                                        m19 = 1;  // cold
                                    } else {
                                        m19 = 0;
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

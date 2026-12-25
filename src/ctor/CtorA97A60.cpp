// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A97C0C(u64) __asm__("Fn_7100A97C0C");
u64 Fn_7100A97C14(u64, u64) __asm__("Fn_7100A97C14");
u64 Fn_FindEntityC5CE49CA(u64, u64) __asm__("_Z18FindEntityC5CE49CAP11ObjectTablej");

struct ObjA97A60 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xDC];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x4];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
};

void InitA97A60(ObjA97A60* self, u64 a1);

// 0x7100A97A60
void InitA97A60(ObjA97A60* self, u64 a1) {
    u64 v0 = self->mUnk20;
    self->mUnk10C = 0xFFFFFFFF;
    u32 v1 = self->mUnk110;
    u64 m38;
    if (v1 != 0) {
        m38 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk104;
        u64 r0 = Fn_FindEntityC5CE49CA(a1, (u64)v2);
        u64 m36;
        if (r0 == 0) {
            m36 = r0;
        } else {
            u64 r1 = Fn_7100A97C14(r0, a1);
            u64 m5;
            if ((u32)((u32)r1 + 0x1u) == 0) {
                m5 = 0x0;  // cold
            } else {
                u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
                u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 m3;
                if (v3 == 0) {
                    m3 = 0x0;  // warm 1
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m1;
                    if (v4 != (u32)r1) {
                        m1 = 0x0;  // warm 2
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        u64 m0;
                        if (t3 != 0x2u) {
                            m0 = 0x0;  // warm 3
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            m0 = v6;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            u64 r2 = Fn_7100A97C0C(r0);
            if ((u32)((u32)r2 + 0x1u) == 0) {
                u32 t4 = (u32)((m5 != 0x0ull) ? 1 : 0);  // warm 4
                if (((0x0u >> 0) & 1) != 0) {  // warm 4
                    u64 t5 = (u64)((t4 != 0x0u) ? m5 : 0x0ull);  // warm 4
                    u32 v7 = At<u32>((void*)t5, 0x18);  // warm 4
                    self->mUnk10C = v7;  // warm 4
                } else {
                    if (!(t4 == 0)) {  // warm 5
                        u64 t6 = (u64)((t4 != 0x0u) ? m5 : 0x0ull);  // warm 5
                        u32 v8 = At<u32>((void*)t6, 0x18);  // warm 5
                        self->mUnk10C = v8;  // warm 5
                    }
                }
            } else {
                u32 t7 = (u32)((u32)r2 & 0x1FFFFu);
                u64 t8 = (u64)((u64)a1 + ((u64)(u32)t7 << 4));
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v9 = At<u64>((void*)t9, 0x0);
                if (v9 == 0) {
                    u32 t10 = (u32)((m5 != 0x0ull) ? 1 : 0);  // warm 6
                    if (((0x0u >> 0) & 1) != 0) {  // warm 6
                        u64 t11 = (u64)((t10 != 0x0u) ? m5 : 0x0ull);  // warm 6
                        u32 v10 = At<u32>((void*)t11, 0x18);  // warm 6
                        self->mUnk10C = v10;  // warm 6
                    } else {
                        if (!(t10 == 0)) {  // warm 7
                            u64 t12 = (u64)((t10 != 0x0u) ? m5 : 0x0ull);  // warm 7
                            u32 v11 = At<u32>((void*)t12, 0x18);  // warm 7
                            self->mUnk10C = v11;  // warm 7
                        }
                    }
                } else {
                    u32 v12 = At<u32>((void*)v9, 0x18);
                    if (v12 != (u32)r2) {
                        u32 t13 = (u32)((m5 != 0x0ull) ? 1 : 0);  // warm 8
                        if (((0x0u >> 0) & 1) != 0) {  // warm 8
                            u64 t14 = (u64)((t13 != 0x0u) ? m5 : 0x0ull);  // warm 8
                            u32 v13 = At<u32>((void*)t14, 0x18);  // warm 8
                            self->mUnk10C = v13;  // warm 8
                        } else {
                            if (!(t13 == 0)) {  // warm 9
                                u64 t15 = (u64)((t13 != 0x0u) ? m5 : 0x0ull);  // warm 9
                                u32 v14 = At<u32>((void*)t15, 0x18);  // warm 9
                                self->mUnk10C = v14;  // warm 9
                            }
                        }
                    } else {
                        u32 v15 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t16 = (u32)(v15 & 0x6u);
                        if (t16 != 0x2u) {
                            u32 t17 = (u32)((m5 != 0x0ull) ? 1 : 0);  // warm 10
                            if (((0x0u >> 0) & 1) != 0) {  // warm 10
                                u64 t18 = (u64)((t17 != 0x0u) ? m5 : 0x0ull);  // warm 10
                                u32 v16 = At<u32>((void*)t18, 0x18);  // warm 10
                                self->mUnk10C = v16;  // warm 10
                            } else {
                                if (!(t17 == 0)) {  // warm 11
                                    u64 t19 = (u64)((t17 != 0x0u) ? m5 : 0x0ull);  // warm 11
                                    u32 v17 = At<u32>((void*)t19, 0x18);  // warm 11
                                    self->mUnk10C = v17;  // warm 11
                                }
                            }
                        } else {
                            u64 v18 = At<u64>((void*)v9, 0x20);
                            u32 t20 = (u32)((m5 != 0x0ull) ? 1 : 0);
                            u32 t21 = (u32)((v18 != 0x0ull) ? 1 : 0);
                            if (m5 == 0) {
                                if (((t21 >> 0) & 1) != 0) {  // warm 12
                                    u64 t22 = (u64)((t20 != 0x0u) ? m5 : v18);  // warm 12
                                    u32 v19 = At<u32>((void*)t22, 0x18);  // warm 12
                                    self->mUnk10C = v19;  // warm 12
                                } else {
                                    if (!(t20 == 0)) {  // warm 13
                                        u64 t23 = (u64)((t20 != 0x0u) ? m5 : v18);  // warm 13
                                        u32 v20 = At<u32>((void*)t23, 0x18);  // warm 13
                                        self->mUnk10C = v20;  // warm 13
                                    }
                                }
                            } else {
                                if (v18 == 0) {
                                    if (((t21 >> 0) & 1) != 0) {  // warm 14
                                        u64 t24 = (u64)((t20 != 0x0u) ? m5 : v18);  // warm 14
                                        u32 v21 = At<u32>((void*)t24, 0x18);  // warm 14
                                        self->mUnk10C = v21;  // warm 14
                                    } else {
                                        if (!(t20 == 0)) {  // warm 15
                                            u64 t25 = (u64)((t20 != 0x0u) ? m5 : v18);  // warm 15
                                            u32 v22 = At<u32>((void*)t25, 0x18);  // warm 15
                                            self->mUnk10C = v22;  // warm 15
                                        }
                                    }
                                } else {
                                    u64 v23 = At<u64>((void*)r0, 0x20);
                                    u64 v24 = At<u64>((void*)m5, 0x38);
                                    u64 v25 = At<u64>((void*)v23, 0x38);
                                    f32 v26 = At<f32>((void*)v24, 0x3C);
                                    f32 v27 = At<f32>((void*)v24, 0x40);
                                    f32 v28 = At<f32>((void*)v24, 0x44);
                                    u64 v29 = At<u64>((void*)v18, 0x38);
                                    f32 v30 = At<f32>((void*)v25, 0x3C);
                                    f32 v31 = At<f32>((void*)v25, 0x40);
                                    f32 v32 = At<f32>((void*)v25, 0x44);
                                    u64 v33 = At<u64>((void*)v0, 0x38);
                                    f32 t26 = v27 - v31;
                                    f32 v34 = At<f32>((void*)v29, 0x3C);
                                    f32 v35 = At<f32>((void*)v29, 0x40);
                                    f32 t27 = v35 - v31;
                                    f32 v36 = At<f32>((void*)v33, 0x3C);
                                    f32 v37 = At<f32>((void*)v33, 0x40);
                                    f32 t28 = v26 - v30;
                                    f32 t29 = v34 - v30;
                                    f32 t30 = v28 - v32;
                                    f32 t31 = v31 - v37;
                                    f32 v38 = At<f32>((void*)v33, 0x44);
                                    f32 t32 = v30 - v36;
                                    f32 v39 = At<f32>((void*)v29, 0x44);
                                    f32 t33 = t26 * t31;
                                    f32 t34 = t27 * t31;
                                    f32 t35 = v39 - v32;
                                    f32 t36 = v32 - v38;
                                    f32 t37 = __builtin_elementwise_fma(t28, t32, t33);
                                    f32 t38 = __builtin_elementwise_fma(t29, t32, t34);
                                    f32 t39 = __builtin_elementwise_fma(t30, t36, t37);
                                    f32 t40 = __builtin_elementwise_fma(t35, t36, t38);
                                    u32 t41 = (u32)((t39 > t40) ? 1 : 0);
                                    u64 t42 = (u64)((t41 != 0x0u) ? m5 : v18);
                                    u32 v40 = At<u32>((void*)t42, 0x18);
                                    self->mUnk10C = v40;
                                }
                            }
                        }
                    }
                }
            }
            m36 = r2;
        }
        m38 = m36;
    }

}

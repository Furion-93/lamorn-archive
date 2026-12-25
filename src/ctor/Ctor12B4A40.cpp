// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013D6798[] __asm__("g_71013D6798");
u64 Fn_Init12B4C38(void*, u64) __asm__("_Z11Init12B4C38P10Obj12B4C38Phffff");
u64 Fn_Init12B4CD4(void*, void*, void*, u64) __asm__("_Z11Init12B4CD4P10Obj12B4CD4PhS1_m");

struct Obj12B4A40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init12B4A40(Obj12B4A40* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71012B4A40
void Init12B4A40(Obj12B4A40* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = At<f32>(self, 0x20);
    f32 t0 = v0 + f0;
    u32 v1 = self->mUnk18;
    u32 t1 = (u32)(v1 - 0x1u);
    At<f32>(self, 0x20) = t0;
    u64 m87;
    if (t1 > 0x5u) {
        m87 = (u64)(u64)self;
    } else {
        u64 m79;
        switch (t1) {
        case 2:
        case 3:
        case 4:
            {
                u64 r0 = Fn_Init12B4C38(self, a6);
                f32 v2 = At<f32>(self, 0x20);
                f32 v3 = G_71013BEC88;
                if (!(!(v2 >= v3))) {
                    f32 v4 = At<f32>(a3, 0x14);
                    f32 v5 = At<f32>(a3, 0x4);
                    f32 v6 = At<f32>(a3, 0x24);
                    f32 v7 = At<f32>(a2, 0x84);
                    f32 v8 = At<f32>(a2, 0x88);
                    f32 t2 = -(v4 * v8);
                    f32 v9 = At<f32>(a2, 0x8C);
                    f32 t3 = __builtin_elementwise_fma(-(v5), v7, t2);
                    u32 v10 = self->mUnk18;
                    f32 t4 = __builtin_elementwise_fma(-(v6), v9, t3);
                    if (!((t4 < 0.0f) ? v10 == 0x6u : 1)) {
                        self->mUnk18 = 0x6;
                        self->mUnk1C = v10;
                        At<u32>(self, 0x20) = 0x0;
                    }
                }
                m79 = r0;
            }
            break;
        case 0:
            {
                u64 v11 = self->mUnk08;
                f32 v12 = At<f32>((void*)v11, 0x38);
                if (!(!(t0 >= v12))) {
                    self->mUnk18 = 0x2;
                    self->mUnk1C = 0x1;
                    At<u32>(self, 0x20) = 0x0;
                }
                m79 = (u64)(u64)self;
            }
            break;
        case 1:
            {
                u64 r1 = Fn_Init12B4C38(self, a6);
                u64 m25;
                if ((u32)r1 == 0x3u) {
                    u64 r2 = Fn_Init12B4CD4(self, a2, a3, 0x3);
                    if (!((((u32)r2 >> 0) & 1) == 0)) {
                        u32 v13 = self->mUnk18;
                        if (!(v13 == 0x5u)) {
                            self->mUnk18 = 0x5;
                            self->mUnk1C = v13;
                            At<u32>(self, 0x20) = 0x0;
                        }
                    }
                    m25 = r2;
                } else {
                    u64 m19;
                    if ((u32)r1 == 0x2u) {
                        u64 r3 = Fn_Init12B4CD4(self, a2, a3, 0x2);
                        if (!((((u32)r3 >> 0) & 1) == 0)) {
                            u32 v14 = self->mUnk18;
                            if (!(v14 == 0x4u)) {
                                self->mUnk18 = 0x4;
                                self->mUnk1C = v14;
                                At<u32>(self, 0x20) = 0x0;
                            }
                        }
                        m19 = r3;
                    } else {
                        u64 m13;
                        if ((u32)r1 != 0x1u) {
                            m13 = r1;
                        } else {
                            u64 r4 = Fn_Init12B4CD4(self, a2, a3, 0x1);
                            if (!((((u32)r4 >> 0) & 1) == 0)) {
                                u32 v15 = self->mUnk18;
                                if (!(v15 == 0x3u)) {
                                    self->mUnk18 = 0x3;
                                    self->mUnk1C = v15;
                                    At<u32>(self, 0x20) = 0x0;
                                }
                            }
                            m13 = r4;
                        }
                        m19 = m13;
                    }
                    m25 = m19;
                }
                m79 = m25;
            }
            break;
        case 5:
            {
                u64 r5 = Fn_Init12B4C38(self, a6);
                f32 v16 = At<f32>(a3, 0x14);
                f32 v17 = At<f32>(a3, 0x4);
                f32 v18 = At<f32>(a3, 0x24);
                f32 v19 = At<f32>(a2, 0x84);
                f32 v20 = At<f32>(a2, 0x88);
                f32 t5 = -(v16 * v20);
                f32 v21 = At<f32>(a2, 0x8C);
                f32 t6 = __builtin_elementwise_fma(-(v17), v19, t5);
                f32 t7 = __builtin_elementwise_fma(-(v18), v21, t6);
                f32 v22 = At<f32>(self, 0x20);
                u64 m73;
                if (v22 >= 0.25f) {
                    u64 m43;
                    if ((u32)r5 == 0x3u) {
                        u64 r6 = Fn_Init12B4CD4(self, a2, a3, 0x3);
                        if (!((((u32)r6 >> 0) & 1) == 0)) {
                            u32 v23 = self->mUnk18;
                            if (!(v23 == 0x5u)) {
                                self->mUnk18 = 0x5;
                                self->mUnk1C = v23;
                                At<u32>(self, 0x20) = 0x0;
                            }
                        }
                        m43 = r6;
                    } else {
                        u64 m37;
                        if ((u32)r5 == 0x2u) {
                            u64 r7 = Fn_Init12B4CD4(self, a2, a3, 0x2);
                            if (!((((u32)r7 >> 0) & 1) == 0)) {
                                u32 v24 = self->mUnk18;
                                if (!(v24 == 0x4u)) {
                                    self->mUnk18 = 0x4;
                                    self->mUnk1C = v24;
                                    At<u32>(self, 0x20) = 0x0;
                                }
                            }
                            m37 = r7;
                        } else {
                            u64 m31;
                            if ((u32)r5 != 0x1u) {
                                u32 v25 = self->mUnk18;
                                if (!((t7 >= 0.0f) ? v25 == 0x2u : 1)) {
                                    self->mUnk18 = 0x2;
                                    self->mUnk1C = v25;
                                    At<u32>(self, 0x20) = 0x0;
                                }
                                m31 = r5;
                            } else {
                                u64 r8 = Fn_Init12B4CD4(self, a2, a3, 0x1);
                                if (!((((u32)r8 >> 0) & 1) == 0)) {
                                    u32 v26 = self->mUnk18;
                                    if (!(v26 == 0x3u)) {
                                        self->mUnk18 = 0x3;
                                        self->mUnk1C = v26;
                                        At<u32>(self, 0x20) = 0x0;
                                    }
                                }
                                m31 = r8;
                            }
                            m37 = m31;
                        }
                        m43 = m37;
                    }
                    m73 = m43;
                } else {
                    u64 m67;
                    if (!(t7 >= 0.0f)) {
                        m67 = r5;
                    } else {
                        u64 m61;
                        if ((u32)r5 == 0x3u) {
                            u64 r9 = Fn_Init12B4CD4(self, a2, a3, 0x3);
                            if (!((((u32)r9 >> 0) & 1) == 0)) {
                                u32 v27 = self->mUnk18;
                                if (!(v27 == 0x5u)) {
                                    self->mUnk18 = 0x5;
                                    self->mUnk1C = v27;
                                    At<u32>(self, 0x20) = 0x0;
                                }
                            }
                            m61 = r9;
                        } else {
                            u64 m55;
                            if ((u32)r5 == 0x2u) {
                                u64 r10 = Fn_Init12B4CD4(self, a2, a3, 0x2);
                                if (!((((u32)r10 >> 0) & 1) == 0)) {
                                    u32 v28 = self->mUnk18;
                                    if (!(v28 == 0x4u)) {
                                        self->mUnk18 = 0x4;
                                        self->mUnk1C = v28;
                                        At<u32>(self, 0x20) = 0x0;
                                    }
                                }
                                m55 = r10;
                            } else {
                                u64 m49;
                                if ((u32)r5 != 0x1u) {
                                    u32 v29 = self->mUnk18;
                                    if (!((t7 >= 0.0f) ? v29 == 0x2u : 1)) {
                                        self->mUnk18 = 0x2;
                                        self->mUnk1C = v29;
                                        At<u32>(self, 0x20) = 0x0;
                                    }
                                    m49 = r5;
                                } else {
                                    u64 r11 = Fn_Init12B4CD4(self, a2, a3, 0x1);
                                    if (!((((u32)r11 >> 0) & 1) == 0)) {
                                        u32 v30 = self->mUnk18;
                                        if (!(v30 == 0x3u)) {
                                            self->mUnk18 = 0x3;
                                            self->mUnk1C = v30;
                                            At<u32>(self, 0x20) = 0x0;
                                        }
                                    }
                                    m49 = r11;
                                }
                                m55 = m49;
                            }
                            m61 = m55;
                        }
                        m67 = m61;
                    }
                    m73 = m67;
                }
                m79 = m73;
            }
            break;
        }
        m87 = m79;
    }

}

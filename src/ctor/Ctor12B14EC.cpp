// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
u64 Fn_71012B183C(void*, u64, u64, u64, u64, u64, u32) __asm__("Fn_71012B183C");
f32 Fn_71012B1A38(void*, u64, u64, u64, u64, f32, f32) __asm__("Fn_71012B1A38");
f32 Fn_71012B1D1C(void*, u64, u64, u64) __asm__("Fn_71012B1D1C");
f32 Fn_Init12B1EE8(void*, u64, u64, u64, u64, u64, f32) __asm__("_Z11Init12B1EE8P10Obj12B1EE8PhS1_mmmf");

struct Obj12B14EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x30];
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
};

f32 Init12B14EC(Obj12B14EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0);

// 0x71012B14EC
f32 Init12B14EC(Obj12B14EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) {
    f32 v0 = At<f32>(self, 0x20);
    f32 v1 = At<f32>(self, 0x24);
    self->mUnk28 = 0x0;
    u32 v2 = self->mUnk18;
    self->mUnk30 = 0x0;
    u32 t0 = (u32)(v2 - 0x1u);
    f32 t1 = v0 + f0;
    At<f32>(self, 0x20) = t1;
    f32 t2 = v1 + f0;
    At<f32>(self, 0x24) = t2;
    f32 m27;
    u64 m35;
    if (t0 > 0x3u) {
        m27 = f0;
        m35 = (u64)(u64)self;
        goto tail0;
    } else {
        switch (t0) {
        case 0:
            {
                u64 v3 = self->mUnk08;
                u32 v4 = (u32)At<u8>((void*)v3, 0xBC);
                u32 v5 = (u32)At<u8>((void*)v3, 0xBD);
                u32 t3 = (u32)((v4 == 0x0u) ? 1 : 0);
                u32 t4 = (u32)((v4 != 0x0u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
                u32 t5 = (u32)(t3 << 1);
                u32 t6 = (u32)((v5 == 0x0u) ? t4 : t5);
                u64 r0 = Fn_71012B183C(self, a2, a3, a4, a5, a6, (u64)t6);
                u64 v6 = self->mUnk08;
                f32 v7 = At<f32>(self, 0x20);
                f32 v8 = At<f32>((void*)v6, 0x68);
                if (!(v7 >= v8)) {
                    m27 = v7;
                    m35 = r0;
                    goto tail0;
                } else {
                    u32 t7 = (u32)((u32)r0 - 0x1u);
                    if (t7 <= 0x1u) {
                        goto tail2;
                    } else {
                        u32 t8 = (u32)((u32)r0 - 0x3u);
                        if (t8 <= 0x1u) {
                            u32 v9 = self->mUnk18;
                            if (!(v9 == 0x4u)) {
                                At<u32>(self, 0x20) = 0x0;
                                self->mUnk78 = 0x0;
                                self->mUnk18 = 0x4;
                                self->mUnk1C = v9;
                                u64 v10 = At<u64>(G_71013BFA94, 0);
                                u32 v11 = At<u32>(G_71013BFA94, 0x8);
                                self->mUnk7A = 0x0;
                                At<u64>(self, 0x3C) = v10;
                                self->mUnk44 = v11;
                            }
                            return Fn_71012B1A38(self, (u64)(u32)r0, a2, a3, a4, v7, v8);
                        } else {
                            At<u32>(self, 0x24) = 0x0;
                            At<u64>(self, 0x34) = 0x0;
                            self->mUnk78 = 0x0;
                            u32 v12 = (u32)At<u8>((void*)v6, 0xBD);
                            u32 v13 = (u32)At<u8>((void*)v6, 0xBC);
                            u32 t9 = (u32)((v13 == 0x0u) ? 1 : 0);
                            u32 t10 = (u32)((v13 != 0x0u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
                            u32 t11 = (u32)(t9 << 1);
                            u32 t12 = (u32)((v12 == 0x0u) ? t10 : t11);
                            if (t12 == 0) {
                                goto tail3;  // cold
                            } else {
                                if (t12 == 0x2u) {
                                    goto tail3;  // cold
                                } else {
                                    if (t12 == 0x1u) {
                                        goto tail2;
                                    }
                                    m27 = v7;
                                    m35 = r0;
                                    goto tail0;
                                }
                            }
                            tail3:;
                            {
                                u32 v14 = self->mUnk18;
                                if (!(v14 == 0x4u)) {
                                    At<u32>(self, 0x20) = 0x0;
                                    self->mUnk78 = 0x0;
                                    self->mUnk18 = 0x4;
                                    self->mUnk1C = v14;
                                    u64 v15 = At<u64>(G_71013BFA94, 0);
                                    u32 v16 = At<u32>(G_71013BFA94, 0x8);
                                    self->mUnk7A = 0x0;
                                    At<u64>(self, 0x3C) = v15;
                                    self->mUnk44 = v16;
                                }
                                return Fn_71012B1D1C(self, a2, a3, a4);
                            }
                        }
                    }
                    tail2:;
                    {
                        u32 v17 = self->mUnk18;
                        if (!(v17 == 0x3u)) {
                            self->mUnk18 = 0x3;
                            self->mUnk1C = v17;
                            At<u32>(self, 0x20) = 0x0;
                            self->mUnk78 = 0x0;
                            self->mUnk7A = 0x0;
                            u64 v18 = At<u64>(G_71013BFA94, 0);
                            u32 v19 = At<u32>(G_71013BFA94, 0x8);
                            At<u64>(self, 0x3C) = v18;
                            self->mUnk44 = v19;
                        }
                        m27 = v7;
                        m35 = r0;
                        goto tail0;
                    }
                }
            }
        case 2:
            {
                u64 v20 = self->mUnk08;
                u32 v21 = (u32)At<u8>((void*)v20, 0xBC);
                u32 v22 = (u32)At<u8>((void*)v20, 0xBD);
                u32 t13 = (u32)((v21 == 0x0u) ? 1 : 0);
                u32 t14 = (u32)((v21 != 0x0u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
                u32 t15 = (u32)(t13 << 1);
                u32 t16 = (u32)((v22 == 0x0u) ? t14 : t15);
                u64 r3 = Fn_71012B183C(self, a2, a3, a4, a5, a6, (u64)t16);
                u32 t17 = (u32)((u32)r3 - 0x3u);
                if (t17 > 0x1u) {
                    f32 m17;  // cold
                    if ((u32)r3 != 0) {  // cold
                        m17 = JUNK_S(0);  // cold
                    } else {
                        u64 v23 = self->mUnk08;  // cold
                        f32 v24 = At<f32>(self, 0x24);  // cold
                        f32 v25 = At<f32>((void*)v23, 0x8C);  // cold
                        if (v24 >= v25) {  // cold
                            u32 v26 = self->mUnk18;  // cold
                            if (!(v26 == 0x2u)) {  // cold
                                self->mUnk18 = 0x2;  // cold
                                self->mUnk1C = v26;  // cold
                                At<u32>(self, 0x20) = 0x0;  // cold
                                self->mUnk78 = 0x0;  // cold
                                self->mUnk7A = 0x0;  // cold
                                goto tail6;  // cold
                            }
                        } else {
                            if (v24 > 0.25f) {  // cold
                                goto tail6;  // cold
                            }
                        }
                        goto tail7;  // cold
                        tail6:;
                        {
                            u64 v27 = At<u64>(G_71013BFA94, 0);  // cold
                            u32 v28 = At<u32>(G_71013BFA94, 0x8);  // cold
                            At<u64>(self, 0x3C) = v27;  // cold
                            self->mUnk44 = v28;  // cold
                        }
                        tail7:;
                        m17 = v24;  // cold
                    }
                    m27 = m17;  // cold
                    m35 = r3;  // cold
                    goto tail0;  // cold
                } else {
                    u32 v29 = self->mUnk18;
                    if (!(v29 == 0x4u)) {
                        At<u32>(self, 0x20) = 0x0;
                        self->mUnk78 = 0x0;
                        self->mUnk18 = 0x4;
                        self->mUnk1C = v29;
                        u64 v30 = At<u64>(G_71013BFA94, 0);
                        u32 v31 = At<u32>(G_71013BFA94, 0x8);
                        self->mUnk7A = 0x0;
                        At<u64>(self, 0x3C) = v30;
                        self->mUnk44 = v31;
                    }
                    return Fn_71012B1A38(self, (u64)(u32)r3, a2, a3, a4, 0.0f, 0.0f);
                }
            }
        case 1:
            {
                u64 v32 = self->mUnk08;
                u32 v33 = (u32)At<u8>((void*)v32, 0xBC);
                u32 v34 = (u32)At<u8>((void*)v32, 0xBD);
                u32 t18 = (u32)((v33 == 0x0u) ? 1 : 0);
                u32 t19 = (u32)((v33 != 0x0u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
                u32 t20 = (u32)(t18 << 1);
                u32 t21 = (u32)((v34 == 0x0u) ? t19 : t20);
                u64 r5 = Fn_71012B183C(self, a2, a3, a4, a5, a6, (u64)t21);
                u32 t22 = (u32)((u32)r5 - 0x1u);
                if (t22 > 0x1u) {
                    u32 t23 = (u32)((u32)r5 - 0x3u);  // cold
                    if (t23 <= 0x1u) {  // cold
                        u32 v35 = self->mUnk18;  // cold
                        if (!(v35 == 0x4u)) {  // cold
                            At<u32>(self, 0x20) = 0x0;  // cold
                            self->mUnk78 = 0x0;  // cold
                            self->mUnk18 = 0x4;  // cold
                            self->mUnk1C = v35;  // cold
                            u64 v36 = At<u64>(G_71013BFA94, 0);  // cold
                            u32 v37 = At<u32>(G_71013BFA94, 0x8);  // cold
                            self->mUnk7A = 0x0;  // cold
                            At<u64>(self, 0x3C) = v36;  // cold
                            self->mUnk44 = v37;  // cold
                        }
                        return Fn_71012B1A38(self, (u64)(u32)r5, a2, a3, a4, 0.0f, 0.0f);  // cold
                    } else {
                        m27 = JUNK_S(0);  // cold
                        m35 = r5;  // cold
                        goto tail0;  // cold
                    }
                } else {
                    u32 v38 = self->mUnk18;
                    if (!(v38 == 0x3u)) {
                        self->mUnk18 = 0x3;
                        self->mUnk1C = v38;
                        At<u32>(self, 0x20) = 0x0;
                        self->mUnk78 = 0x0;
                        self->mUnk7A = 0x0;
                        u64 v39 = At<u64>(G_71013BFA94, 0);
                        u32 v40 = At<u32>(G_71013BFA94, 0x8);
                        At<u64>(self, 0x3C) = v39;
                        self->mUnk44 = v40;
                    }
                    m27 = JUNK_S(0);
                    m35 = r5;
                    goto tail0;
                }
            }
        case 3:
            {
                return Fn_Init12B1EE8(self, a2, a3, a4, a5, a6, f0);
            }
        }
    }
    tail0:;
    {
        return m27;
    }
}

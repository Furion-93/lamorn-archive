// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101A84F20[] __asm__("g_7101A84F20");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224");
Floats3f Fn_7100411620(void*, void*, void*, void*, f32) __asm__("Fn_7100411620");
u64 Fn_Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj412E90 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x7];
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
};

u64 Init412E90(Obj412E90* self, u8* a1, f32 f0);

// 0x7100412E90
u64 Init412E90(Obj412E90* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk1C;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x20);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v6 = At<u64>((void*)t5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64))v8)(v6);
    u64 v9 = self->mUnk08;
    f32 v10 = At<f32>((void*)v9, 0xAC);
    f32 t6 = v10 * f0;
    f32 t7 = t6 + -15.0f;
    f32 t8 = (t7 >= 0.0f) ? t6 : 15.0f;
    u64 r2 = Fn_Component4110E8_Start(v6, a1, v10);
    u32 v11 = self->mUnk44;
    u64 m125;
    if ((u32)(v11 + 0x1u) == 0) {
        m125 = r2;
    } else {
        u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v12 = At<u64>((void*)t11, 0x0);
        u64 m114;
        if (v12 == 0) {
            m114 = r2;
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);
            u64 m103;
            if (v13 != v11) {
                m103 = r2;
            } else {
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t12 = (u32)(v14 & 0x6u);
                u64 m92;
                if (t12 != 0x2u) {
                    m92 = r2;
                } else {
                    u64 v15 = At<u64>((void*)v12, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    u64 r3 = ((u64 (*)(u64))v16)(v12);
                    u64 m81;
                    if ((u32)r3 != 0x9605AED4u) {
                        m81 = r3;
                    } else {
                        u32 v17 = At<u32>((void*)v12, 0x90);
                        u64 m70;
                        if ((u32)(v17 + 0x1u) == 0) {
                            m70 = r3;
                        } else {
                            u64 t13 = (u64)((u64)v17 & 0x1FFFFull);
                            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                            u64 v18 = At<u64>((void*)t15, 0x0);
                            u64 m60;
                            if (v18 == 0) {
                                m60 = r3;
                            } else {
                                u32 v19 = At<u32>((void*)v18, 0x18);
                                u64 m50;
                                if (v19 != v17) {
                                    m50 = r3;
                                } else {
                                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                    u32 t16 = (u32)(v20 & 0x6u);
                                    u64 m40;
                                    if (t16 != 0x2u) {
                                        m40 = r3;
                                    } else {
                                        u64 v21 = At<u64>((void*)v18, 0x0);
                                        u64 v22 = At<u64>((void*)v21, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v22)(v18);
                                        u64 m30;
                                        if ((u32)r4 != 0xF0240D23u) {
                                            m30 = r4;
                                        } else {
                                            f32 v23 = self->mUnk48;
                                            u64 v24 = At<u64>((void*)v5, 0x38);
                                            u32 r5 = Fn_KeyIndex492D58((u8*)v18 + 0xC0, v23);
                                            u32 v25 = At<u32>((void*)v18, 0x100);
                                            u32 t17 = (u32)((r5 == 0x0u) ? v25 : r5);
                                            u32 t18 = (u32)(v25 - 0x1u);
                                            u32 t19 = (u32)(t17 - 0x1u);
                                            u32 t20 = (u32)((r5 >= t18) ? 0x0u : r5 + 1);
                                            u64 v26 = At<u64>(G_7101A84F20, 0);
                                            u64 v27 = At<u64>(G_7101A84F20, 0x8);
                                            At<u64>(frame, 0x0) = v26;
                                            At<u64>(frame, 0x8) = v27;
                                            u32 v28 = At<u32>((void*)v18, 0x170);
                                            f32 m18;
                                            if (v28 == 0x2u) {
                                                f32 m0;
                                                if (v28 == 0x3u) {
                                                    f32 r6 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0x0), v23);
                                                    m0 = r6;
                                                } else {
                                                    f32 r7 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0x0), v23);
                                                    m0 = r7;
                                                }
                                                m18 = m0;
                                            } else {
                                                f32 t21 = __builtin_bit_cast(f32, (u32)v26);
                                                f32 m12;
                                                if (t21 > 0.0f) {
                                                    f32 r8 = Fn_71001A3224((u8*)v18 + 0xC0, (u8*)v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0x0), v23);
                                                    m12 = r8;
                                                } else {
                                                    f32 m6;
                                                    if (v28 == 0x3u) {
                                                        f32 r9 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0x0), v23);
                                                        m6 = r9;
                                                    } else {
                                                        f32 r10 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0x0), v23);
                                                        m6 = r10;
                                                    }
                                                    m12 = m6;
                                                }
                                                m18 = m12;
                                            }
                                            f32 t22 = t8 + m18;
                                            f32 v29 = At<f32>((void*)v18, 0x168);
                                            f32 r11 = Fn_fmodf(t22, v29);
                                            Floats3f r12 = Fn_7100411620(self, a1, (u8*)v18 + 0xC0, G_71013BFA7C, r11);
                                            u64 xj12_0 = JUNK_X(0);
                                            u32 v30 = (u32)self->mUnk3C;
                                            self->mUnk30 = r12.f0;
                                            self->mUnk34 = r12.f1;
                                            self->mUnk38 = r12.f2;
                                            if (!(v30 != 0)) {
                                                self->mUnk3C = 0x1;
                                            }
                                            self->mUnk48 = r11;
                                            m30 = xj12_0;
                                        }
                                        m40 = m30;
                                    }
                                    m50 = m40;
                                }
                                m60 = m50;
                            }
                            m70 = m60;
                        }
                        m81 = m70;
                    }
                    m92 = m81;
                }
                m103 = m92;
            }
            m114 = m103;
        }
        m125 = m114;
    }
    return m125;
}

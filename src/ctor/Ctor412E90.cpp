// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101A84F20[] __asm__("g_7101A84F20");
f32 StepPath(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860");
f32 NearestOnTrack(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224");
Floats3f Fn_7100411620(void*, void*, void*, void*, f32) __asm__("Fn_7100411620");
u64 Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
u32 KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
f32 fmodf(f32, f32) __asm__("fmodf");

struct Obj412E90 {
    u8 mPad00[0x8];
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
    u64 t0 = (u64)((u64)self->mUnk18 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    u64 t3 = (u64)((u64)self->mUnk1C & 0x1FFFFull);
    u8* v5 = At<u8*>((void*)v1, 0x20);
    u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
    u64 v6 = At<u64>(t5, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x10)))(v6);
    f32 v10 = At<f32>((u8*)self->mUnk08, 0xAC);
    f32 t6 = v10 * f0;
    f32 t8 = ((t6 + -15.0f) >= 0.0f) ? t6 : 15.0f;
    u64 r2 = Component4110E8_Start(v6, a1, v10);
    u32 v11 = self->mUnk44;
    u64 m125;
    if ((u32)(v11 + 1) == 0) {
        m125 = r2;
    } else {
        u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
        u8* t11 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t9]);
        u64 v12 = At<u64>(t11, 0);
        u64 m114;
        if (v12 == 0) {
            m114 = r2;
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);
            u64 m103;
            if (v13 != v11) {
                m103 = r2;
            } else {
                u32 t12 = (u32)(((u32)At<u8>((void*)v12, 0x1C)) & 6);
                u64 m92;
                if (t12 != 2) {
                    m92 = r2;
                } else {
                    u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x10)))(v12);
                    u64 m81;
                    if ((u32)r3 != 0x9605AED4u) {
                        m81 = r3;
                    } else {
                        u32 v17 = At<u32>((void*)v12, 0x90);
                        u64 m70;
                        if ((u32)(v17 + 1) == 0) {
                            m70 = r3;
                        } else {
                            u64 t13 = (u64)((u64)v17 & 0x1FFFFull);
                            u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t13]);
                            u64 v18 = At<u64>(t15, 0);
                            u64 m60;
                            if (v18 == 0) {
                                m60 = r3;
                            } else {
                                u32 v19 = At<u32>((void*)v18, 0x18);
                                u64 m50;
                                if (v19 != v17) {
                                    m50 = r3;
                                } else {
                                    u32 t16 = (u32)(((u32)At<u8>((void*)v18, 0x1C)) & 6);
                                    u64 m40;
                                    if (t16 != 2) {
                                        m40 = r3;
                                    } else {
                                        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x10)))(v18);
                                        u64 m30;
                                        if ((u32)r4 != 0xF0240D23u) {
                                            m30 = r4;
                                        } else {
                                            f32 v23 = self->mUnk48;
                                            u8* v24 = At<u8*>(v5, 0x38);
                                            u32 r5 = KeyIndex492D58((u8*)v18 + 0xC0, v23);
                                            u32 v25 = At<u32>((void*)v18, 0x100);
                                            u32 t17 = (u32)((r5 == 0) ? v25 : r5);
                                            u32 t18 = (u32)(v25 - 1);
                                            u32 t19 = (u32)(t17 - 1);
                                            u32 t20 = (u32)((r5 >= t18) ? 0 : r5 + 1);
                                            u64 v26 = At<u64>(G_7101A84F20, 0);
                                            u64 v27 = At<u64>(G_7101A84F20, 0x8);
                                            At<u64>(frame, 0) = v26;
                                            At<u64>(frame, 0x8) = v27;
                                            u32 v28 = At<u32>((void*)v18, 0x170);
                                            f32 m18;
                                            if (v28 == 2) {
                                                f32 m0;
                                                if (v28 == 3) {
                                                    f32 r6 = NearestOnTrack((u8*)v18 + 0xC0, v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0), v23);
                                                    m0 = r6;
                                                } else {
                                                    f32 r7 = StepPath((u8*)v18 + 0xC0, v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0), v23);
                                                    m0 = r7;
                                                }
                                                m18 = m0;
                                            } else {
                                                f32 m12;
                                                if (__builtin_bit_cast(f32, (u32)v26) > 0.0f) {
                                                    f32 r8 = Fn_71001A3224((u8*)v18 + 0xC0, v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0), v23);
                                                    m12 = r8;
                                                } else {
                                                    f32 m6;
                                                    if (v28 == 3) {
                                                        f32 r9 = NearestOnTrack((u8*)v18 + 0xC0, v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0), v23);
                                                        m6 = r9;
                                                    } else {
                                                        f32 r10 = StepPath((u8*)v18 + 0xC0, v24 + 0x3C, (u64)t19, (u64)t20, (frame + 0), v23);
                                                        m6 = r10;
                                                    }
                                                    m12 = m6;
                                                }
                                                m18 = m12;
                                            }
                                            f32 r11 = fmodf(t8 + m18, At<f32>((void*)v18, 0x168));
                                            Floats3f r12 = Fn_7100411620(self, a1, (u8*)v18 + 0xC0, G_71013BFA7C, r11);
                                            u64 xj12_0 = JUNK_X(0);
                                            u32 v30 = (u32)self->mUnk3C;
                                            self->mUnk30 = r12.f0;
                                            self->mUnk34 = r12.f1;
                                            self->mUnk38 = r12.f2;
                                            if (v30 == 0) {
                                                self->mUnk3C = 1;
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

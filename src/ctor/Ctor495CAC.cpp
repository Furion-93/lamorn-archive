// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100065570(void*, void*, u64, u32) __asm__("Fn_7100065570");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32) __asm__("Fn_710009D860");
u64 Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224");
Pair2 Fn_7100495E98(void*, f32, f32) __asm__("Fn_7100495E98");

struct Obj495CAC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    f32 mUnk170;  // 0x170
    u8 mUnk174;  // 0x174
};

u64 Fn_7100495CAC(Obj495CAC* self, u8* a1) __asm__("Fn_7100495CAC");

// 0x7100495CAC
u64 Fn_7100495CAC(Obj495CAC* self, u8* a1) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m72;
    if (t0 != 0xD8u) {
        m72 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, 0xB76DC415, 0xF0240D23);
        u64 m65;
        if ((u32)((u32)r0 + 0x1u) == 0) {
            m65 = r0;
        } else {
            u32 t1 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v1 = At<u64>((void*)t3, 0x0);
            u64 m58;
            if (v1 == 0) {
                m58 = r0;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                u64 m51;
                if (v2 != (u32)r0) {
                    m51 = r0;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t4 = (u32)(v3 & 0x6u);
                    u64 m44;
                    if (t4 != 0x2u) {
                        m44 = r0;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x10);
                        u64 r1 = ((u64 (*)(u64))v5)(v1);
                        u64 m37;
                        if ((u32)r1 != 0xF0240D23u) {
                            m37 = r1;
                        } else {
                            u64 v6 = self->mUnk20;
                            u32 v7 = (u32)self->mUnk174;
                            u64 v8 = At<u64>((void*)v6, 0x38);
                            f32 v9 = self->mUnk170;
                            f32 t5 = (v7 == 0x0u) ? 0.0f : v9;
                            u64 v10 = At<u64>((void*)v8, 0x3C);
                            u32 v11 = At<u32>((void*)v8, 0x44);
                            At<u32>(loc8, 0x40) = v11;
                            u64 v12 = self->mUnk30;
                            At<u64>(loc8, 0x38) = v10;
                            u32 v13 = (u32)At<u8>((void*)v12, 0x10);
                            u64 m5;
                            u64 m3;
                            f32 m0;
                            if (v13 != 0) {
                                f32 v14 = At<f32>((void*)v12, 0x8);
                                f32 v15 = At<f32>((void*)v12, 0xC);
                                At<f32>(loc4, 0x0) = t5;
                                Pair2 p2 = Fn_7100495E98((u8*)v1 + 0xC0, v14, v15);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                f32 v16 = At<f32>(loc4, 0x0);
                                m5 = r2;
                                m3 = y2;
                                m0 = v16;
                            } else {
                                m5 = 0x3F800000BF800000;
                                m3 = 0x3F800000;
                                m0 = t5;
                            }
                            u32 v17 = At<u32>((void*)v1, 0x170);
                            At<u64>(loc8, 0x0) = m5;
                            At<u64>(loc8, 0x8) = m3;
                            f32 m24;
                            if (v17 == 0x2u) {
                                u32 v18 = At<u32>((void*)v1, 0x100);
                                u32 t6 = (u32)(v18 - 0x1u);
                                f32 m6;
                                if (v17 == 0x3u) {
                                    f32 r3 = Fn_71001A11A0((u8*)v1 + 0xC0, (loc8 + 0x38), 0x0, (u64)t6, (loc8 + 0x0), m0);
                                    m6 = r3;
                                } else {
                                    f32 r4 = Fn_710009D860((u8*)v1 + 0xC0, (loc8 + 0x38), 0x0, (u64)t6, (loc8 + 0x0), m0);
                                    m6 = r4;
                                }
                                m24 = m6;
                            } else {
                                f32 t7 = __builtin_bit_cast(f32, (u32)m5);
                                f32 m18;
                                if (t7 > 0.0f) {
                                    u32 v19 = At<u32>((void*)v1, 0x100);
                                    u32 t8 = (u32)(v19 - 0x1u);
                                    f32 r5 = Fn_71001A3224((u8*)v1 + 0xC0, (loc8 + 0x38), 0x0, (u64)t8, (loc8 + 0x0), m0);
                                    m18 = r5;
                                } else {
                                    u32 v20 = At<u32>((void*)v1, 0x100);
                                    u32 t9 = (u32)(v20 - 0x1u);
                                    f32 m12;
                                    if (v17 == 0x3u) {
                                        f32 r6 = Fn_71001A11A0((u8*)v1 + 0xC0, (loc8 + 0x38), 0x0, (u64)t9, (loc8 + 0x0), m0);
                                        m12 = r6;
                                    } else {
                                        f32 r7 = Fn_710009D860((u8*)v1 + 0xC0, (loc8 + 0x38), 0x0, (u64)t9, (loc8 + 0x0), m0);
                                        m12 = r7;
                                    }
                                    m18 = m12;
                                }
                                m24 = m18;
                            }
                            f32 v21 = At<f32>((void*)v1, 0x168);
                            f32 m30;
                            if (!(v21 > 0.0f)) {
                                m30 = 0.0f;
                            } else {
                                f32 t10 = m24 / v21;
                                f32 t11 = 0.0f - t10;
                                f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
                                f32 t13 = t12 + -1.0f;
                                f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
                                m30 = t14;
                            }
                            self->mUnk170 = m24;
                            self->mUnk174 = 0x1;
                            u32 v22 = self->mUnk18;
                            At<u8>(loc8, 0x34) = 0x0;
                            At<u32>(loc8, 0x0) = v22;
                            u64 r8 = Fn_71000C3ED4((u8*)self + 0x80, a1, self, (loc8 + 0x0), m30);
                            m37 = r8;
                        }
                        m44 = m37;
                    }
                    m51 = m44;
                }
                m58 = m51;
            }
            m65 = m58;
        }
        m72 = m65;
    }
    return m72;
}

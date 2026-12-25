// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019D0C(void*, void*, void*, void*, u64) __asm__("Fn_7100019D0C");
u64 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");
u64 Fn_71001ED608(void*, void*, u64, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_71001EE3F0(void*, void*, u64, void*, u64) __asm__("Fn_71001EE3F0");
u64 Fn_71001EEA50(void*, void*, u64, void*) __asm__("Fn_71001EEA50");
u64 Fn_GetEF4378(void*, f32) __asm__("_Z9GetEF4378P9ObjEF4378f");
Floats4f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjEF4430 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0x4];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x74];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x7];
    u8 mUnk9F;  // 0x9F
};

u64 Fn_7100EF4430(ObjEF4430* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100EF4430");

// 0x7100EF4430
u64 Fn_7100EF4430(ObjEF4430* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m173;
    if ((u32)a4 == 0x2u) {
        At<u8>(self, 0x9D) = 0x0;
        self->mUnk9F = 0x0;
        m173 = (u64)(u64)self;
    } else {
        u64 m150;
        if ((u32)a4 == 0x1u) {
            u32 v0 = (u32)At<u8>(self, 0x9C);
            u64 m85;
            if (v0 == 0) {
                m85 = (u64)(u64)self;
            } else {
                u64 t0 = (u64)(a1) + 0x6F0268ull;
                u64 v1 = At<u64>((void*)t0, 0x0);
                f32 v2 = At<f32>((void*)v1, 0xA4);
                self->mUnk1C = v2;
                Floats4f r0 = Fn_Vec3Length((u8*)a2 + 0x630);
                u64 xj0_0 = JUNK_X(0);
                u32 v3 = (u32)self->mUnk9F;
                f32 m17;
                f32 m18;
                f32 m19;
                f32 m20;
                f32 m21;
                f32 m22;
                f32 m23;
                f32 m24;
                u64 m25;
                if (v3 == 0) {
                    f32 v4 = At<f32>(self, 0x4);  // cold
                    f32 t1 = v4 + f0;  // cold
                    f32 v5 = self->mUnk94;  // cold
                    At<f32>(self, 0x4) = t1;  // cold
                    f32 m6;  // cold
                    f32 m7;  // cold
                    f32 m8;  // cold
                    f32 m9;  // cold
                    f32 m10;  // cold
                    f32 m11;  // cold
                    f32 m12;  // cold
                    f32 m13;  // cold
                    u64 m14;  // cold
                    if (!(t1 >= v5)) {  // cold
                        m6 = r0.f0;  // cold
                        m7 = t1;  // cold
                        m8 = v5;  // cold
                        m9 = r0.f3;  // cold
                        m10 = f4;  // cold
                        m11 = f5;  // cold
                        m12 = f6;  // cold
                        m13 = f7;  // cold
                        m14 = xj0_0;  // cold
                    } else {
                        u64 r1 = Fn_71001ED3FC(self, a1, r0.f0);  // warm 1
                        self->mUnk14 = (u32)r1;  // warm 1
                        u64 m3;  // warm 1
                        if ((u32)r1 == 0) {  // warm 1
                            m3 = r1;  // warm 1
                        } else {
                            u32 v6 = self->mUnk10;  // warm 1
                            u64 m0;  // warm 1
                            if (v6 == (u32)r1) {  // warm 1
                                m0 = r1;  // warm 1
                            } else {
                                u64 r2 = Fn_71001EEA50(self, a1, a5, a2);  // warm 1
                                u32 t2 = (u32)((u32)r2 & 0x1u);  // warm 1
                                self->mUnk9F = (u8)t2;  // warm 1
                                m0 = r2;  // warm 1
                            }
                            m3 = m0;  // warm 1
                        }
                        m6 = JUNK_S(0);  // warm 1
                        m7 = JUNK_S(1);  // warm 1
                        m8 = JUNK_S(2);  // warm 1
                        m9 = JUNK_S(3);  // warm 1
                        m10 = JUNK_S(4);  // warm 1
                        m11 = JUNK_S(5);  // warm 1
                        m12 = JUNK_S(6);  // warm 1
                        m13 = JUNK_S(7);  // warm 1
                        m14 = m3;  // warm 1
                    }
                    m17 = m6;  // warm 1
                    m18 = m7;  // warm 1
                    m19 = m8;  // warm 1
                    m20 = m9;  // warm 1
                    m21 = m10;  // warm 1
                    m22 = m11;  // warm 1
                    m23 = m12;  // warm 1
                    m24 = m13;  // warm 1
                    m25 = m14;  // warm 1
                } else {
                    m17 = r0.f0;
                    m18 = r0.f1;
                    m19 = r0.f2;
                    m20 = r0.f3;
                    m21 = f4;
                    m22 = f5;
                    m23 = f6;
                    m24 = f7;
                    m25 = xj0_0;
                }
                u32 v7 = self->mUnk10;
                u32 v8 = self->mUnk14;
                u64 m49;
                if (v7 != v8) {
                    u32 v9 = (u32)At<u8>(a2, 0x7AC);  // warm 1
                    u64 m37;  // warm 1
                    if (v9 != 0) {  // warm 1
                        goto tail0;  // warm 1
                    }
                    {
                        u32 v10 = (u32)self->mUnk9F;  // warm 1
                        if (!(v10 != 0)) {  // warm 1
                            goto tail0;  // warm 1
                        }
                        m37 = m25;  // warm 1
                        goto tail1;  // warm 1
                    }
                    tail0:;
                    {
                        At<u32>(self, 0x4) = 0x0;  // warm 1
                        self->mUnk9F = 0x0;  // warm 1
                        self->mUnk10 = v8;  // warm 1
                        u64 r3 = Fn_71001EE3F0(self, a1, a5, a2, a3);  // warm 1
                        m37 = r3;  // warm 1
                    }
                    tail1:;
                    m49 = m37;  // warm 1
                } else {
                    m49 = m25;
                }
                u64 m73;
                if (!(f0 > 0.0f)) {
                    m73 = m49;
                } else {
                    u64 v11 = At<u64>(a2, 0x8);
                    u32 v12 = (u32)At<u16>((void*)v11, 0x14);
                    u64 t3 = (u64)(v11 + (u64)v12);
                    u32 v13 = (u32)At<u8>((void*)t3, 0x1D);
                    u64 m61;
                    if (v13 != 0) {
                        m61 = m49;
                    } else {
                        f32 v14 = At<f32>(a2, 0x644);
                        f32 v15 = At<f32>(a2, 0x640);
                        f32 v16 = At<f32>(a2, 0x63C);
                        u64 t4 = (u64)((((v14 == 0.0f) ? v15 == 0.0f : 0) ? !(v16 == 0.0f) : 1) ? (u64)((u64)a2 + 0x63C) : (u64)((u64)a2 + 0x630));
                        u64 r4 = Fn_71001ED608(a2, a1, t4, f0, f0);
                        m61 = r4;
                    }
                    m73 = m61;
                }
                m85 = m73;
            }
            At<u8>(self, 0x9C) = 0x1;
            m150 = m85;
        } else {
            u64 m130;
            if ((u32)a4 != 0) {
                m130 = (u64)(u64)self;
            } else {
                Fn_7100019D0C(self, a1, a2, self, a5);
                f32 v17 = self->mUnk00;
                At<u32>(self, 0x4) = 0x0;
                u64 r6 = Fn_GetEF4378(self, v17);
                self->mUnk10 = (u32)r6;
                Floats4f r7 = Fn_Vec3Length((u8*)a2 + 0x630);
                u64 r8 = Fn_71001ED3FC(self, a1, r7.f0);
                self->mUnk14 = (u32)r8;
                u64 m103;
                if ((u32)r8 == 0) {
                    goto tail2;
                }
                {
                    u32 v18 = self->mUnk10;
                    if (v18 == (u32)r8) {
                        goto tail2;
                    }
                    u64 r9 = Fn_71001EEA50(self, a1, a5, a2);
                    u32 t5 = (u32)((u32)r9 & 0x1u);
                    self->mUnk9F = (u8)t5;
                    m103 = r9;
                    goto tail3;
                }
                tail2:;
                {
                    u64 r10 = Fn_71001EE3F0(self, a1, a5, a2, a3);
                    m103 = r10;
                }
                tail3:;
                u64 m118;
                if (!(f0 > 0.0f)) {
                    m118 = m103;
                } else {
                    u64 v19 = At<u64>(a2, 0x8);
                    u32 v20 = (u32)At<u16>((void*)v19, 0x14);
                    u64 t6 = (u64)(v19 + (u64)v20);
                    u32 v21 = (u32)At<u8>((void*)t6, 0x1D);
                    u64 m110;
                    if (v21 != 0) {
                        m110 = m103;
                    } else {
                        f32 v22 = At<f32>(a2, 0x644);
                        f32 v23 = At<f32>(a2, 0x640);
                        f32 v24 = At<f32>(a2, 0x63C);
                        u64 t7 = (u64)((((v22 == 0.0f) ? v23 == 0.0f : 0) ? !(v24 == 0.0f) : 1) ? (u64)((u64)a2 + 0x63C) : (u64)((u64)a2 + 0x630));
                        u64 r11 = Fn_71001ED608(a2, a1, t7, f0, f0);
                        m110 = r11;
                    }
                    m118 = m110;
                }
                At<u16>(self, 0x9C) = 0x100;
                m130 = m118;
            }
            m150 = m130;
        }
        m173 = m150;
    }
    return m173;
}


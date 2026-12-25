// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001FCAEC(void*, u64) __asm__("Fn_71001FCAEC");
u64 Fn_71001FCEF0(u64, u64) __asm__("Fn_71001FCEF0");
u64 Fn_71001FCF00(u64, u64) __asm__("Fn_71001FCF00");
void Fn_71001FCF10(void*, u64) __asm__("Fn_71001FCF10");
u64 Fn_710065C420(void*, u64) __asm__("Fn_710065C420");

struct Obj1FC940 {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x7E];
    u8 mUnk12A;  // 0x12A
    u8 mPad12B[0x5];
    f32 mUnk130;  // 0x130
};

u64 Init1FC940(Obj1FC940* self, u64 a1, f32 f0);

// 0x71001FC940
u64 Init1FC940(Obj1FC940* self, u64 a1, f32 f0) {
    f32 v0 = self->mUnkA8;
    f32 t0 = v0 - f0;
    f32 t1 = 0.0f - t0;
    f32 v1 = self->mUnk130;
    f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
    self->mUnkA8 = t2;
    f32 m3;
    if (v1 > 0.0f) {
        f32 t3 = v1 - f0;
        f32 t4 = 0.0f - t3;
        f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
        self->mUnk130 = t5;
        f32 m0;
        if (!(t5 == 0.0f)) {
            m0 = t2;
        } else {
            Fn_71001FCF10(self, a1);
            f32 v2 = self->mUnkA8;
            m0 = v2;
        }
        m3 = m0;
    } else {
        m3 = t2;
    }
    u32 v3 = (u32)self->mUnk12A;
    if (v3 != 0) {
        return Fn_710065C420(self, a1);
    } else {
        if (!(m3 <= 0.0f)) {
            return Fn_710065C420(self, a1);
        } else {
            u64 r3 = Fn_71001FCAEC(self, a1);
            u32 v4 = self->mUnk98;
            if (v4 != (u32)r3) {
                u64 m14;
                if ((u32)(v4 + 0x1u) == 0) {
                    m14 = r3;
                } else {
                    u64 t6 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                    u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                    u64 v5 = At<u64>((void*)t8, 0x0);
                    u64 m12;
                    if (v5 == 0) {
                        m12 = r3;
                    } else {
                        u32 v6 = At<u32>((void*)v5, 0x18);
                        u64 m10;
                        if (v6 != v4) {
                            m10 = r3;
                        } else {
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                            u32 t9 = (u32)(v7 & 0x6u);
                            u64 m8;
                            if (t9 != 0x2u) {
                                m8 = r3;
                            } else {
                                u64 v8 = At<u64>((void*)v5, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                u64 r4 = ((u64 (*)(u64))v9)(v5);
                                u64 m6;
                                if ((u32)r4 != 0x2E8FBBECu) {
                                    m6 = r4;
                                } else {
                                    u64 r5 = Fn_71001FCEF0(v5, a1);
                                    m6 = r5;
                                }
                                m8 = m6;
                            }
                            m10 = m8;
                        }
                        m12 = m10;
                    }
                    m14 = m12;
                }
                self->mUnk98 = (u32)r3;
                if ((u32)((u32)r3 + 0x1u) == 0) {
                    return m14;
                } else {
                    u32 t10 = (u32)((u32)r3 & 0x1FFFFu);
                    u64 t11 = (u64)((u64)a1 + ((u64)(u32)t10 << 4));
                    u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                    u64 v10 = At<u64>((void*)t12, 0x0);
                    if (v10 == 0) {
                        return m14;
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        if (v11 != (u32)r3) {
                            return m14;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                            u32 t13 = (u32)(v12 & 0x6u);
                            if (t13 != 0x2u) {
                                return m14;
                            } else {
                                u64 v13 = At<u64>((void*)v10, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x10);
                                u64 r6 = ((u64 (*)(u64))v14)(v10);
                                if ((u32)r6 != 0x2E8FBBECu) {
                                    return r6;
                                } else {
                                    return Fn_71001FCF00(v10, a1);
                                }
                            }
                        }
                    }
                }
            } else {
                return r3;
            }
        }
    }
}

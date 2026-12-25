// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710011D1C8(u64, u64, u64, u64) __asm__("_ZN20CIntCounterComponent8SetValueEP12StateContextiP10SenderInfo");
u64 Fn_71004061D4(u64, u64, u64) __asm__("_ZN20CIntCounterComponent9FireValueEP12StateContextP10SenderInfo");

struct Obj11D064 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_710011D064(Obj11D064* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710011D064");

// 0x710011D064
u64 Fn_710011D064(Obj11D064* self, u64 a1, u64 a2, f32 f0) {  // hot 100000
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m9;
    if (t0 != 0xD8u) {
        m9 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v1 = self->mUnk38;
        if ((u32)(v1 + 0x1u) == 0) {
            m9 = (u64)(u64)self;
            goto tail0;
        } else {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v2 = At<u64>((void*)t3, 0x0);
            if (v2 == 0) {
                m9 = (u64)(u64)self;
                goto tail0;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (v3 != v1) {
                    m9 = (u64)(u64)self;
                    goto tail0;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t4 = (u32)(v4 & 0x6u);
                    if (t4 != 0x2u) {
                        m9 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        if ((u32)r0 != 0xA7DB53C1u) {
                            m9 = r0;
                            goto tail0;
                        } else {
                            f32 v7 = At<f32>((void*)v2, 0x54);
                            f32 t5 = 0.0f - f0;
                            u64 v8 = self->mUnk30;
                            u32 v9 = (u32)At<u8>((void*)v8, 0x8);
                            u32 v10 = (u32)At<u8>((void*)v2, 0x1C);
                            f32 t6 = (f32)__builtin_bit_cast(s32, v7);
                            u32 t7 = (u32)(v10 & 0xF8u);
                            f32 t8 = (t5 >= 0.0f) ? 0.0f : f0;
                            f32 t9 = t8 + -1.0f;
                            f32 t10 = (t9 >= 0.0f) ? 1.0f : t8;
                            f32 t11 = t10 * t6;
                            f32 t12 = t11 + 0.5f;
                            u32 t13 = (u32)(__builtin_floorf(t12) != __builtin_floorf(t12) ? 0 : __builtin_floorf(t12) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t12) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t12));
                            if (v9 == 0) {
                                if (t7 != 0xD8u) {  // cold
                                    m9 = r0;  // cold
                                    goto tail0;  // cold
                                } else {
                                    return Fn_710011D1C8(v2, a1, (u64)t13, a2);  // cold
                                }
                            } else {
                                if (t7 != 0xD8u) {
                                    m9 = r0;
                                    goto tail0;
                                } else {
                                    u32 v11 = At<u32>((void*)v2, 0x50);
                                    u64 r2 = Fn_710011D1C8(v2, a1, (u64)t13, a2);
                                    u32 v12 = At<u32>((void*)v2, 0x50);
                                    if (v11 != v12) {
                                        return Fn_71004061D4(v2, a1, a2);  // cold
                                    } else {
                                        m9 = r2;
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m9;
    }
}

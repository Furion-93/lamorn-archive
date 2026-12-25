// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71002BA11C(void*, u64, void*, void*, f32) __asm__("Fn_71002BA11C");
Floats3f Fn_71002BD630(void*, void*) __asm__("Fn_71002BD630");
void Fn_Init2BADB0(void*, void*) __asm__("_Z10Init2BADB0P9Obj2BADB0Ph");

struct Obj50F4D4 {
    u8 mPad0[0x90];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x158];
    f32 mUnk200;  // 0x200
    u8 mPad204[0x20];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

void Fn_710050F4D4(Obj50F4D4* self, u64 a1, u8* a2) __asm__("Fn_710050F4D4");

// 0x710050F4D4
void Fn_710050F4D4(Obj50F4D4* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk22C;
    if (!(v0 != 0)) {
        u64 v1 = At<u64>(a2, 0xA8);
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (!((s32)v2 < (s32)0x3u)) {
            u64 v3 = At<u64>(a2, 0x20);
            u64 v4 = At<u64>((void*)v3, 0x38);
            f32 r0 = Fn_71002BA11C(self, a1, a2, (u8*)v4 + 0x3C, 0.0f);
            self->mUnk200 = r0;
            u32 v5 = self->mUnk22C;
            u64 v6 = At<u64>(a2, 0xA8);
            u32 m17;
            u32 m16;
            if (v5 != 0) {
                u32 m9;  // cold
                u32 m8;  // cold
                if (v5 != 0x1u) {  // cold
                    u32 v7 = self->mUnk224;  // cold
                    m9 = v7;  // cold
                    m8 = v7;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v6, 0x8);  // cold
                    u32 m6;  // cold
                    u32 m5;  // cold
                    if (v8 == 0) {  // cold
                        u32 v9 = self->mUnk224;  // cold
                        m6 = v9;  // cold
                        m5 = v9;  // cold
                    } else {
                        u32 v10 = At<u32>((void*)v8, 0x10);  // cold
                        u32 m3;  // cold
                        u32 m2;  // cold
                        if ((s32)v10 < (s32)0x2u) {  // cold
                            u32 v11 = self->mUnk224;  // cold
                            m3 = v11;  // cold
                            m2 = v11;  // cold
                        } else {
                            u32 v12 = self->mUnk224;  // cold
                            u32 t0 = (u32)(v10 - 0x1u);  // cold
                            u32 m1;  // cold
                            u32 m0;  // cold
                            if ((s32)v12 >= (s32)t0) {  // cold
                                u32 v13 = self->mUnk224;  // cold
                                m1 = v13;  // cold
                                m0 = v13;  // cold
                            } else {
                                u32 t1 = (u32)(v12 + 0x1u);  // cold
                                m1 = v12;  // cold
                                m0 = t1;  // cold
                            }
                            m3 = m1;  // cold
                            m2 = m0;  // cold
                        }
                        m6 = m3;  // cold
                        m5 = m2;  // cold
                    }
                    m9 = m6;  // cold
                    m8 = m5;  // cold
                }
                m17 = m9;  // cold
                m16 = m8;  // cold
            } else {
                u32 v14 = At<u32>((void*)v6, 0x18);
                u32 m14;
                u32 m13;
                if ((s32)v14 < (s32)0x2u) {
                    u32 v15 = self->mUnk224;  // cold
                    m14 = v15;  // cold
                    m13 = v15;  // cold
                } else {
                    u32 v16 = self->mUnk224;
                    u32 t2 = (u32)(v14 - 0x1u);
                    u32 m12;
                    u32 m11;
                    if ((s32)v16 >= (s32)t2) {
                        u32 v17 = self->mUnk224;  // cold
                        m12 = v17;  // cold
                        m11 = v17;  // cold
                    } else {
                        u32 t3 = (u32)(v16 + 0x1u);
                        m12 = v16;
                        m11 = t3;
                    }
                    m14 = m12;
                    m13 = m11;
                }
                m17 = m14;
                m16 = m13;
            }
            u32 v18 = At<u32>((void*)v1, 0x18);
            u32 t4 = (u32)(v18 - 0x2u);
            if (!((s32)m17 >= (s32)t4)) {
                u64 v19 = At<u64>(a2, 0x30);
                f32 v20 = At<f32>((void*)v19, 0x78);
                u64 prod1 = (u64)((u64)v1 + 0x20) + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x58u;
                u64 t5 = (u64)(prod1);
                u64 t6 = (u64)(t5 + 0x40ull);
                f32 t7 = v20 * v20;
                f32 l0 = v20;
                for (;;) {
                    u32 v21 = At<u32>((void*)t6, 0x0);
                    u32 t8 = (u32)(0x1u << (v21 & 31));
                    u32 t9 = (u32)(t8 & 0x32u);
                    if ((v21 <= 0x5u) ? t9 == 0x0u : 1) {
                        f32 v22 = self->mUnk90;
                        f32 v23 = self->mUnk94;
                        f32 v24 = self->mUnk98;
                        f32 v25 = self->mUnk9C;
                        f32 t10 = v25 - v22;
                        f32 v26 = self->mUnkA0;
                        f32 v27 = self->mUnkA4;
                        f32 t11 = v26 - v23;
                        f32 t12 = v27 - v24;
                        [[gnu::nodebug]] f32 t13 = t11 * t11;
                        [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                        f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                        if (t15 < t7) {
                            Fn_Init2BADB0(self, a2);  // cold
                            Floats3f r2 = Fn_71002BD630(self, a2);  // cold
                            self->mUnk9C = r2.f0;  // cold
                            self->mUnkA0 = r2.f1;  // cold
                            u32 v28 = self->mUnk224;  // cold
                            self->mUnkA4 = r2.f2;  // cold
                            u32 v29 = At<u32>((void*)v1, 0x18);  // cold
                            u32 t16 = (u32)(v29 - 0x2u);  // cold
                            if ((s32)v28 < (s32)t16) {  // cold
                                l0 = r2.f0;  // cold
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        u32 t17 = (u32)(m16 + 0x1u);
                        u32 t18 = (u32)(((s32)t17 < (s32)v18) ? m16 + 1 : m16);
                        u64 t19 = (u64)((u64)((u64)v1 + 0x20) + (u64)(s64)(s32)t18 * (u64)(s64)(s32)0x58u);
                        u32 v30 = At<u32>((void*)t19, 0x40);
                        u32 t20 = (u32)(0x1u << (v30 & 31));
                        u32 t21 = (u32)(t20 & 0x32u);
                        if ((v30 <= 0x5u) ? t21 == 0x0u : 1) {
                            break;
                        } else {
                            f32 v31 = self->mUnk90;
                            f32 v32 = self->mUnk94;
                            f32 v33 = self->mUnk98;
                            f32 v34 = self->mUnk9C;
                            f32 t22 = v34 - v31;
                            f32 v35 = self->mUnkA0;
                            f32 v36 = self->mUnkA4;
                            f32 t23 = v35 - v32;
                            f32 t24 = v36 - v33;
                            [[gnu::nodebug]] f32 t25 = t23 * t23;
                            f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                            f32 t27 = __builtin_elementwise_fma(t24, t24, t26);
                            if (t27 < t7) {
                                Fn_Init2BADB0(self, a2);  // warm 1
                                Floats3f r4 = Fn_71002BD630(self, a2);  // warm 1
                                self->mUnk9C = r4.f0;  // warm 1
                                self->mUnkA0 = r4.f1;  // warm 1
                                u32 v37 = self->mUnk224;  // warm 1
                                self->mUnkA4 = r4.f2;  // warm 1
                                u32 v38 = At<u32>((void*)v1, 0x18);  // warm 1
                                u32 t28 = (u32)(v38 - 0x2u);  // warm 1
                                if ((s32)v37 < (s32)t28) {  // warm 1
                                    l0 = r4.f0;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}

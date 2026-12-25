// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71003EE768(u64, u64, void*, void*) __asm__("Fn_71003EE768");
void Fn_710051564C(u64) __asm__("Fn_710051564C");
u64 Fn_Init51B3FC(u64, u64, u64) __asm__("_Z10Init51B3FCP9Obj51B3FCPhm");

struct Obj51A494 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xCFF];
    u8 mUnkD13;  // 0xD13
};

u64 Fn_710051A494(Obj51A494* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_710051A494");

// 0x710051A494
u64 Fn_710051A494(Obj51A494* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = self->mUnk10;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x4;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u64 m48;
        if ((u32)v2 == 0) {
            goto tail0;
        }
        {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 t0 = (u64)(v2 << 3);
            u64 m31;
            u64 l0 = t0;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 t1 = (u64)((u8*)v4) + 0x23624ull;
                u32 v5 = At<u32>((void*)t1, 0x0);
                if (v5 == v0) {
                    u64 v6 = self->mUnk08;
                    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x64) = 0xFFFFFFFF;
                    u32 v7 = (u32)self->mUnkD13;
                    f32 v8 = At<f32>((void*)v6, 0x588);
                    u32 m2;
                    if (v7 == 0) {
                        u32 v9 = (u32)At<u8>(a3, 0xC);
                        if (!(v9 == 0)) {
                            u64 v10 = At<u64>(a3, 0x0);
                            At<u64>(loc8, 0x3C) = v10;
                            u32 v11 = At<u32>(a3, 0x8);
                            At<u32>(loc8, 0x44) = v11;
                        }
                        m2 = v9;
                    } else {
                        m2 = 0x0;
                    }
                    At<u32>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x30) = 0x0;
                    At<u8>(loc8, 0x48) = (u8)m2;
                    At<u32>(loc8, 0x4C) = 0xBF800000;
                    At<f32>(loc8, 0x50) = v8;
                    At<u64>(loc8, 0x54) = 0xFFFFFFFFFFFFFFFF;
                    Fn_71003EE768(v6, a1, (loc8 + 0x64), (loc8 + 0x30));
                    u64 v12 = self->mUnk08;
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u32>(loc8, 0x8) = 0x0;
                    At<u8>(loc8, 0x18) = 0x0;
                    f32 v13 = At<f32>((void*)v12, 0x588);
                    At<u32>(loc8, 0x1C) = 0xBF800000;
                    At<u64>(loc8, 0x24) = 0xFFFFFFFFFFFFFFFF;
                    At<f32>(loc8, 0x20) = v13;
                    Fn_71003EE768(v12, a2, (loc8 + 0x60), (loc8 + 0x0));
                    u32 v14 = At<u32>(loc8, 0x64);
                    if (((v14 >> 31) & 1) != 0) {
                        m31 = 0x4;
                        break;
                    } else {
                        u32 v15 = At<u32>(loc8, 0x60);
                        if (((v15 >> 31) & 1) == 0) {
                            u64 v16 = self->mUnk00;
                            u64 t2 = (u64)(s32)v15;
                            u32 v17 = self->mUnk10;
                            u64 v18 = At<u64>((void*)v16, 0x8);
                            u64 v19 = (u64)(s32)At<u32>((void*)v16, 0x0);
                            u32 m15;
                            u64 m13;
                            u64 m12;
                            if ((u32)v19 == 0) {
                                u64 t3 = ({ u64 z_ = 0x23690; __asm__("" : "+r"(z_)); z_; });
                                u64 v20 = At<u64>((void*)t3, 0x0);
                                u64 t4 = (u64)(v20 + (u64)(u64)(u32)v14 * (u64)(u64)(u32)0x38u);
                                u64 v21 = At<u64>((void*)v18, 0x0);
                                u64 t5 = (u64)((u8*)v21) + 0x23624ull;
                                u32 v22 = At<u32>((void*)t5, 0x0);
                                m15 = v22;
                                m13 = v21;
                                m12 = t4;
                            } else {
                                u64 v23 = At<u64>((void*)v18, 0x0);
                                u64 t6 = (u64)((u8*)v23) + 0x23624ull;
                                u32 v24 = At<u32>((void*)t6, 0x0);
                                u64 m9;
                                if (v24 == v17) {
                                    m9 = v23;
                                } else {
                                    u64 t7 = (u64)(v19 << 3);
                                    u64 t8 = (u64)(t7 - 0x8ull);
                                    u64 m5;
                                    u64 l2 = 0x4;
                                    u64 l3 = (u64)((u64)v18 + 0x8);
                                    u64 l4 = t8;
                                    for (;;) {
                                        u64 v25 = At<u64>((void*)l3, 0x0);
                                        u64 t9 = (u64)((u8*)v25) + 0x23624ull;
                                        u32 v26 = At<u32>((void*)t9, 0x0);
                                        if (v26 != v17) {
                                            u64 nl2 = (u64)v26;
                                            u64 nl3 = (u64)((u64)l3 + 0x8);
                                            u64 nl4 = (u64)((u64)l4 - 0x8);
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m5 = v25;
                                            break;
                                        }
                                    }
                                    m9 = m5;
                                }
                                u64 t10 = (u64)((u8*)m9) + 0x23690ull;
                                u64 v27 = At<u64>((void*)t10, 0x0);
                                u64 t11 = (u64)(v27 + (u64)(s64)(s32)v14 * (u64)(s64)(s32)0x38u);
                                m15 = v24;
                                m13 = v23;
                                m12 = t11;
                            }
                            u64 m24;
                            if (m15 == v17) {
                                m24 = m13;
                            } else {
                                u64 t12 = (u64)(v19 << 3);
                                u64 t13 = (u64)(t12 - 0x8ull);
                                u64 m20;
                                u64 l5 = (u64)((u64)v18 + 0x8);
                                u64 l6 = t13;
                                for (;;) {
                                    u64 v28 = At<u64>((void*)l5, 0x0);
                                    u64 t14 = (u64)((u8*)v28) + 0x23624ull;
                                    u32 v29 = At<u32>((void*)t14, 0x0);
                                    if (v29 != v17) {
                                        u64 nl5 = (u64)((u64)l5 + 0x8);
                                        u64 nl6 = (u64)((u64)l6 - 0x8);
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m20 = v28;
                                        break;
                                    }
                                }
                                m24 = m20;
                            }
                            u64 v30 = self->mUnk08;
                            u64 t15 = (u64)((u8*)m24) + 0x23690ull;
                            u64 v31 = At<u64>((void*)t15, 0x0);
                            u64 t16 = (u64)(v31 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x38u);
                            u64 r2 = Fn_Init51B3FC(v30, m12, t16);
                            if ((u32)r2 != 0) {
                                m31 = r2;
                                break;
                            } else {
                                u64 v32 = self->mUnk08;
                                Fn_710051564C(v32);
                                m31 = 0x0;
                                break;
                            }
                        } else {
                            m31 = 0x4;
                            break;
                        }
                    }
                } else {
                    u64 t17 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t17;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
            m48 = m31;
            goto tail1;
        }
        tail0:;
        {
            m48 = 0x4;
        }
        tail1:;
        return m48;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
f32 Fn_71002C7140(u64, void*) __asm__("Fn_71002C7140");

struct Obj65F004 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x60];
    u32 mUnk6C;  // 0x6C
};

struct Ret65F004 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret65F004 Init65F004(Obj65F004* self, u8* a1, u64 a2, u32 a3);

// 0x710065F004
Ret65F004 Init65F004(Obj65F004* self, u8* a1, u64 a2, u32 a3) {
    alignas(4) u8 loc4[0xC];
    Ret65F004 ret;
    u8* t0 = (u8*)((u64)((u64)a2 + ((u64)(u32)a3 << 3)));
    f32 v0 = At<f32>(t0, 0x4);
    u32 v1 = self->mUnk6C;
    f32 m48;
    u64 m49;
    if ((u32)(v1 + 1) == 0) {
        m48 = v0;
        m49 = (u64)self;
    } else {
        u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
        u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
        u64 v2 = At<u64>(t3, 0);
        f32 m44;
        u64 m45;
        if (v2 == 0) {
            m44 = v0;
            m45 = (u64)self;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            f32 m40;
            u64 m41;
            if (v3 != v1) {
                m40 = v0;
                m41 = (u64)self;
            } else {
                u32 t4 = (u32)(((u32)At<u8>((void*)v2, 0x1C)) & 6);
                f32 m36;
                u64 m37;
                if (t4 != 2) {
                    m36 = v0;
                    m37 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x10)))(v2);
                    f32 m31;
                    u64 m32;
                    if ((u32)r0 != 0x8BB84EB1u) {
                        m31 = v0;
                        m32 = r0;
                    } else {
                        f32 v7 = At<f32>((void*)v2, 0x4C4);
                        f32 v8 = At<f32>((void*)v2, 0x4C8);
                        At<f32>(loc4, 0) = v7;
                        At<f32>(loc4, 0x4) = v8;
                        u32 t5 = __builtin_bit_cast(u32, v7);
                        f32 v9 = At<f32>((void*)v2, 0x4CC);
                        u32 t6 = __builtin_bit_cast(u32, v8);
                        At<f32>(loc4, 0x8) = v9;
                        u32 t7 = (u32)(0x7F800000u & ~ t5);
                        u32 t8 = (u32)(0x7F800000u & ~ t6);
                        u32 t10 = (u32)(__builtin_bit_cast(u32, v9) & 0x7F800000u);
                        f32 m26;
                        u64 m27;
                        if (((t7 != 0) ? t8 != 0 : 0) ? t10 == 0x7F800000u : 1) {
                            m26 = v0;
                            m27 = r0;
                        } else {
                            f32 t11 = v8 * v8;
                            f32 t13 = __builtin_elementwise_fma(v9, v9, __builtin_elementwise_fma(v7, v7, t11));
                            f32 v10 = G_71013BE960;
                            f32 m21;
                            u64 m22;
                            if (!(t13 >= v10)) {
                                m21 = v0;
                                m22 = r0;
                            } else {
                                u32 v11 = self->mUnk08;
                                f32 m16;
                                u64 m17;
                                if ((u32)(v11 + 1) == 0) {
                                    m16 = v0;
                                    m17 = r0;
                                } else {
                                    u64 t14 = (u64)((u64)v11 & 0x1FFFFull);
                                    u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
                                    u64 v12 = At<u64>(t16, 0);
                                    f32 m12;
                                    u64 m13;
                                    if (v12 == 0) {
                                        m12 = v0;
                                        m13 = r0;
                                    } else {
                                        u32 v13 = At<u32>((void*)v12, 0x18);
                                        f32 m8;
                                        u64 m9;
                                        if (v13 != v11) {
                                            m8 = v0;
                                            m9 = r0;
                                        } else {
                                            u32 t17 = (u32)(((u32)At<u8>((void*)v12, 0x1C)) & 6);
                                            f32 m4;
                                            u64 m5;
                                            if (t17 != 2) {
                                                m4 = v0;
                                                m5 = r0;
                                            } else {
                                                u64 v16 = (u64)VtableEntry(v12, 0x10);
                                                u64 r1 = ((u64 (*)(u64, f32, f32, f32))v16)(v12, t13, v10, t11);
                                                f32 m0;
                                                u64 m1;
                                                if ((u32)r1 != 0xBCA078F7u) {
                                                    m0 = v0;
                                                    m1 = r1;
                                                } else {
                                                    u64 v18 = At<u64>(At<u8*>((void*)v12, 0x2E8), 0);
                                                    f32 r2 = Fn_71002C7140(v18, (loc4 + 0));
                                                    m0 = __builtin_fabsf(r2 * G_71013BE4D4);
                                                    m1 = 0;
                                                }
                                                m4 = m0;
                                                m5 = m1;
                                            }
                                            m8 = m4;
                                            m9 = m5;
                                        }
                                        m12 = m8;
                                        m13 = m9;
                                    }
                                    m16 = m12;
                                    m17 = m13;
                                }
                                m21 = m16;
                                m22 = m17;
                            }
                            m26 = m21;
                            m27 = m22;
                        }
                        m31 = m26;
                        m32 = m27;
                    }
                    m36 = m31;
                    m37 = m32;
                }
                m40 = m36;
                m41 = m37;
            }
            m44 = m40;
            m45 = m41;
        }
        m48 = m44;
        m49 = m45;
    }
    ret.mUnk00 = m48;
    ret.mUnk04 = 2;
    return ret;
}

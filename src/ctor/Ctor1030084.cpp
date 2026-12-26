// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj1030084 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

u32 Get1030084(Obj1030084* self, u64 a1, u64 a2);

// 0x7101030084
u32 Get1030084(Obj1030084* self, u64 a1, u64 a2) {
    if ((self->mUnk08 != (u32)a2) ? (u32)((u32)a2 + 1) == 0 : 1) {
        return 0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570128ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m38;
        if (v1 == 0) {
            m38 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m31;
            if (v2 != (u32)a2) {
                m31 = 0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m24;
                if (t3 != 2) {
                    m24 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u32 m18;
                    if ((u32)r0 != 0xD898656Du) {
                        m18 = 0;
                    } else {
                        u32 v6 = At<u8>(v1, 0x1C);
                        u32 m12;
                        if ((u32)(0x98u & (u32)~v6) != 0) {
                            m12 = 0;
                        } else {
                            f32 v7 = self->mUnk18;
                            f32 v8 = self->mUnk1C;
                            f32 v9 = G_71013BEEAC;
                            u32 m6;
                            if (!(__builtin_fabsf(v7) < v9)) {
                                u8* v10 = At<u8*>(v1, 0x20);
                                f32 v11 = self->mUnk0C;
                                f32 v12 = self->mUnk10;
                                u8* v13 = At<u8*>(v10, 0x38);
                                f32 v14 = At<f32>(v13, 0x3C);
                                f32 t5 = At<f32>(v13, 0x40) - v12;
                                f32 v16 = self->mUnk14;
                                f32 t6 = v14 - v11;
                                f32 v17 = At<f32>(v13, 0x44);
                                [[gnu::nodebug]] f32 t7 = t5 * t5;
                                f32 t8 = v17 - v16;
                                f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
                                f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
                                u32 t12 = (u32)((!(t10 <= v8)) ? 0 : (t10 >= v7));
                                m6 = t12;
                            } else {
                                u32 m2;
                                if (!(__builtin_fabsf(v8 + -3.4028234663852886e+38f) < v9)) {
                                    u8* v18 = At<u8*>(v1, 0x20);
                                    f32 v19 = self->mUnk0C;
                                    f32 v20 = self->mUnk10;
                                    u8* v21 = At<u8*>(v18, 0x38);
                                    f32 v22 = At<f32>(v21, 0x3C);
                                    f32 t15 = At<f32>(v21, 0x40) - v20;
                                    f32 v24 = self->mUnk14;
                                    f32 t16 = v22 - v19;
                                    f32 v25 = At<f32>(v21, 0x44);
                                    [[gnu::nodebug]] f32 t17 = t15 * t15;
                                    f32 t18 = v25 - v24;
                                    f32 t19 = __builtin_elementwise_fma(t16, t16, t17);
                                    f32 t20 = __builtin_elementwise_fma(t18, t18, t19);
                                    u32 t22 = (u32)((!(t20 <= v8)) ? 0 : (t20 >= v7));
                                    m2 = t22;
                                } else {
                                    m2 = 1;
                                }
                                m6 = m2;
                            }
                            m12 = m6;
                        }
                        m18 = m12;
                    }
                    m24 = m18;
                }
                m31 = m24;
            }
            m38 = m31;
        }
        return m38;
    }
}

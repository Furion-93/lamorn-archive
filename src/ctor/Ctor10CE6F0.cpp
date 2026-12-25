// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj10CE6F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x122];
    u8 mUnk13E;  // 0x13E
};

u32 Get10CE6F0(Obj10CE6F0* self, u64 a1);

// 0x71010CE6F0
u32 Get10CE6F0(Obj10CE6F0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk13E;
    if (v0 != 0) {
        u32 v1 = self->mUnk18;  // warm 10
        u64 m28;  // warm 10
        u64 m21;  // warm 10
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0x228A335Du);  // warm 10
        if (!ent0) {  // warm 10
            m21 = 0x0;
        } else {  // warm 10
            u64 m14;
            u64 m7;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m14 = m7;
            m21 = m14;
        }
        m28 = m21;  // warm 10
        u32 v7 = (u32)At<u8>((void*)m28, 0x54F);  // warm 10
        u32 m53;  // warm 10
        if (v7 == 0) {  // warm 10
            m53 = 0x0;
        } else {  // warm 10
            u64 v8 = self->mUnk08;
            f32 v9 = At<f32>((void*)v8, 0x1A8);
            u32 v10 = self->mUnk18;
            u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            f32 t6 = v9 * v9;
            u64 t7 = (u64)((u8*)t5) + 0x570160ull;
            u64 v11 = At<u64>((void*)t7, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((void (*)(u64, f32))v13)(v11, v9);
            u64 v14 = At<u64>((void*)v11, 0x20);
            f32 v15 = At<f32>((void*)m28, 0x20C);
            u64 v16 = At<u64>((void*)v14, 0x38);
            f32 v17 = At<f32>((void*)v16, 0x3C);
            f32 v18 = At<f32>((void*)v16, 0x40);
            f32 v19 = At<f32>((void*)v16, 0x44);
            f32 t8 = v15 - v17;
            f32 v20 = At<f32>((void*)m28, 0x210);
            f32 t9 = v20 - v18;
            f32 v21 = At<f32>((void*)m28, 0x214);
            f32 t10 = v21 - v19;
            f32 t11 = t9 * t9;
            f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
            f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
            u32 m47;
            if (t13 <= t6) {
                m47 = 0x0;
            } else {
                u32 v22 = (u32)At<u8>((void*)m28, 0x553);
                u32 m41;
                if (v22 == 0) {
                    m41 = 0x1;
                } else {
                    u64 v23 = (u64)(s32)At<u32>((void*)m28, 0x100);
                    u64 v24 = At<u64>((void*)m28, 0xF8);
                    u64 t15 = (u64)&((Elem10*)((u8*)v24))[v23];
                    u64 v25 = At<u64>((void*)t15, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x70);
                    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v27)(v25, t13, t9, t10, v19, t11);
                    u32 m36;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m36 = 0x1;
                    } else {
                        f32 v28 = At<f32>((void*)m28, 0x230);
                        f32 t16 = __builtin_fabsf(v28);
                        f32 v29 = At<f32>(G_71013BEE0C, 0);
                        u32 m33;
                        if (t16 < v29) {
                            f32 v30 = At<f32>((void*)m28, 0x234);  // warm 10
                            f32 t17 = __builtin_fabsf(v30);  // warm 10
                            u32 m31;  // warm 10
                            if (!(t17 < v29)) {  // warm 10
                                m31 = 0x1;
                            } else {  // warm 10
                                f32 v31 = At<f32>((void*)m28, 0x238);
                                f32 t18 = __builtin_fabsf(v31);
                                u32 m29;
                                if (!(t18 < v29)) {
                                    m29 = 0x1;
                                } else {
                                    m29 = 0x0;
                                }
                                m31 = m29;
                            }
                            m33 = m31;  // warm 10
                        } else {
                            m33 = 0x1;
                        }
                        m36 = m33;
                    }
                    m41 = m36;
                }
                m47 = m41;
            }
            m53 = m47;
        }
        return m53;  // warm 10
    } else {
        return 0x0;
    }
}

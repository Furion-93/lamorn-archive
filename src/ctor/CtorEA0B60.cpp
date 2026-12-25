// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
u64 Fn_WithinAngle(void*, u64, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct ObjEA0B60 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitEA0B60(ObjEA0B60* self, u8* a1, u8* a2, u8* a3);

// 0x7100EA0B60
u64 InitEA0B60(ObjEA0B60* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk10;
    u32 v1 = (u32)At<u8>((void*)v0, 0xD4);
    u64 m6;
    if (v1 == 0) {
        m6 = (u64)(u64)self;
    } else {
        f32 v2 = At<f32>((void*)v0, 0x98);
        u64 m4;
        if (!(v2 > 0.0f)) {
            m4 = (u64)(u64)self;
        } else {
            f32 v3 = At<f32>(a3, 0x50);
            f32 v4 = At<f32>(a3, 0x60);
            f32 v5 = At<f32>(a3, 0x70);
            f32 t0 = __builtin_elementwise_fma(v3, 0.0f, v4);
            u64 v6 = At<u64>(a2, 0x0);
            u64 v7 = At<u64>((void*)v6, 0xC8);
            u32 v8 = (u32)At<u8>(a1, 0x1FA);
            f32 t1 = __builtin_elementwise_fma(v5, 0.0f, t0);
            f32 t2 = t1 * 0.0f;
            f32 t3 = v4 - t1;
            f32 t4 = v3 - t2;
            f32 t5 = v5 - t2;
            At<f32>(loc14, 0x0) = t4;
            At<f32>(loc14, 0x4) = t3;
            At<f32>(loc14, 0x8) = t5;
            u64 r0 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v7)(a2, t4, t3, t5, v5, t1);
            u64 rt0 = r0 + 0xA0;
            u64 t6 = (u64)((v8 == 0x0u) ? rt0 : (u64)(u64)((u8*)r0 + 0x94));
            u64 v9 = self->mUnk10;
            f32 v10 = At<f32>((void*)v9, 0x98);
            f32 v11 = At<f32>(G_71013BEF24, 0);
            [[gnu::nodebug]] f32 t7 = v10 * v11;
            At<f32>(loc3C, 0x0) = t7;
            u64 r1 = Fn_WithinAngle((loc14 + 0x0), t6, (loc3C + 0x0));
            u64 m2;
            if ((((u32)r1 >> 0) & 1) == 0) {
                u64 v12 = self->mUnk10;
                u32 v13 = (u32)At<u8>((void*)v12, 0x9C);
                u64 m0;
                if (v13 == 0) {
                    m0 = r1;
                } else {
                    f32 v14 = At<f32>(loc14, 0x0);
                    f32 v15 = At<f32>(loc14, 0x4);
                    f32 v16 = At<f32>(loc14, 0x8);
                    f32 t8 = -v15;
                    f32 t9 = -v14;
                    At<f32>(loc8, 0x0) = t9;
                    At<f32>(loc8, 0x4) = t8;
                    f32 t10 = -v16;
                    At<f32>(loc8, 0x8) = t10;
                    u64 r2 = Fn_WithinAngle((loc8 + 0x0), t6, (loc3C + 0x0));
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        u32 v17 = (u32)At<u8>(a3, 0x84);
                        u32 t11 = (u32)(v17 | 0x2u);
                        At<u8>(a3, 0x84) = (u8)t11;
                    }
                    m0 = r2;
                }
                m2 = m0;
            } else {
                u32 v18 = (u32)At<u8>(a3, 0x84);
                u32 t12 = (u32)(v18 | 0x2u);
                At<u8>(a3, 0x84) = (u8)t12;
                m2 = r1;
            }
            m4 = m2;
        }
        m6 = m4;
    }
    return m6;
}

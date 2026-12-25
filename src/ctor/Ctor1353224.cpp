// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710135403C(void*, u64, void*, f32) __asm__("Fn_710135403C");

struct Obj1353224 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
};

u64 Fn_7101353224(Obj1353224* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7101353224");

// 0x7101353224
u64 Fn_7101353224(Obj1353224* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)At<u8>(a2, 0x3C);
    u64 m7;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u64 v2 = self->mUnk30;
        u32 v3 = At<u32>((void*)v2, 0xA0);
        u64 m4;
        if ((s32)v3 < (s32)0x1u) {
            m4 = (u64)(u64)self;
        } else {
            f32 v4 = At<f32>(a2, 0x14);
            f32 v5 = At<f32>(a2, 0x18);
            f32 v6 = At<f32>(a2, 0x24);
            f32 v7 = At<f32>(a2, 0x28);
            f32 v8 = At<f32>(a2, 0x34);
            f32 v9 = At<f32>(a2, 0x38);
            u64 m0;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = v2;
            for (;;) {
                f32 t1 = (f32)(s32)(u32)l2;
                f32 v10 = At<f32>((void*)l3, 0xA4);
                f32 t2 = v10 * t1;
                f32 t3 = v4 * t2;
                f32 t4 = v6 * t2;
                f32 t5 = v8 * t2;
                f32 t6 = v9 + t5;
                f32 t7 = v5 + t3;
                f32 t8 = v7 + t4;
                At<f32>(loc4, 0x8) = t6;
                f32 v11 = At<f32>((void*)l3, 0x88);
                At<f32>(loc4, 0x0) = t7;
                At<f32>(loc4, 0x4) = t8;
                u64 r0 = Fn_710135403C(self, a1, (loc4 + 0x0), v11);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    u64 v12 = self->mUnk30;
                    u32 v13 = (u32)At<u8>((void*)v12, 0xB5);
                    if (v13 == 0) {
                        m0 = r0;
                        break;
                    } else {
                        self->mUnk80 = 0x1;
                        m0 = r0;
                        break;
                    }
                } else {
                    u64 v14 = self->mUnk30;
                    u32 t9 = (u32)((u32)l2 + 0x1u);
                    u32 v15 = At<u32>((void*)v14, 0xA0);
                    if ((s32)t9 < (s32)v15) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)t9;
                        u64 nl3 = v14;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m0 = r0;
                        break;
                    }
                }
            }
            m4 = m0;
        }
        m7 = m4;
    } else {
        m7 = (u64)(u64)self;
    }
    return m7;
}

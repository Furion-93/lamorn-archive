// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710051AE34(u64, u64) __asm__("Fn_710051AE34");
u32 Fn_710094FAF4(u64, void*, u64) __asm__("Fn_710094FAF4");
u64 Fn_710094FBB8(void*, u64, void*) __asm__("Fn_710094FBB8");

struct Obj51B3FC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x56C];
    u32 mUnk580;  // 0x580
};

u64 Init51B3FC(Obj51B3FC* self, u8* a1, u64 a2);

// 0x710051B3FC
u64 Init51B3FC(Obj51B3FC* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk08;
    self->mUnk10 = 0x0;
    self->mUnk580 = 0x0;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x4;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        if ((u32)v2 == 0) {
            return 0x4;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 t0 = (u64)(v2 << 3);
            u64 l0 = t0;
            u64 l1 = v3;
            for (;;) {
                u64 t4 = (u64)(l0 - 0x8ull);
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 t1 = (u64)((u8*)v4) + 0x23624ull;
                u32 v5 = At<u32>((void*)t1, 0x0);
                if (v5 == v0) {
                    u32 r0 = Fn_710051AE34(v4, (u64)(u64)a1);
                    u32 r1 = Fn_710051AE34(v4, a2);
                    if (r0 != r1) {
                        u32 r2 = Fn_710094FAF4(v4, a1, a2);  // cold
                        if (((r2 >> 0) & 1) != 0) {  // cold
                            return Fn_710094FBB8(self, a2, a1);  // cold
                        } else {
                            return 0x3;  // cold
                        }
                    } else {
                        u64 v6 = (u64)(s32)self->mUnk10;
                        u64 t2 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u);
                        u64 v7 = self->mUnk00;
                        f32 v8 = At<f32>(a1, 0x10);
                        f32 v9 = At<f32>(a1, 0x14);
                        f32 v10 = At<f32>(a1, 0x0);
                        f32 v11 = At<f32>(a1, 0x4);
                        f32 v12 = At<f32>(a1, 0x8);
                        f32 v13 = At<f32>(a1, 0xC);
                        At<f32>((void*)t2, 0x24) = v8;
                        At<f32>((void*)t2, 0x28) = v9;
                        At<f32>((void*)t2, 0x14) = v10;
                        At<f32>((void*)t2, 0x18) = v11;
                        At<u32>((void*)t2, 0x2C) = r0;
                        At<u64>((void*)t2, 0x8) = v7;
                        u32 v14 = self->mUnk08;
                        At<f32>((void*)t2, 0x1C) = v12;
                        At<f32>((void*)t2, 0x20) = v13;
                        At<u32>((void*)t2, 0x10) = v14;
                        u32 v15 = self->mUnk10;
                        u32 t3 = (u32)(v15 + 0x1u);
                        self->mUnk10 = t3;
                        return 0x1;
                    }
                } else {
                    if (l0 != 0x8ull) {
                        u64 nl0 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        return 0x4;
                    }
                }
            }
        }
    }
}

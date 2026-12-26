// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710051AE34(u64, u64) __asm__("Fn_710051AE34");
u32 Fn_710094FAF4(u64, void*, u64) __asm__("Fn_710094FAF4");
u64 Fn_710094FBB8(void*, u64, void*) __asm__("Fn_710094FBB8");

struct Obj51B3FC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x56C];
    u32 mUnk580;  // 0x580
};

u64 Init51B3FC(Obj51B3FC* self, u8* a1, u64 a2);

// 0x710051B3FC
u64 Init51B3FC(Obj51B3FC* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk08;
    self->mUnk10 = 0;
    self->mUnk580 = 0;
    if ((u32)(v0 + 1) == 0) {
        return 4;
    }
    u64 v1 = self->mUnk00;
    u64 v2 = (u64)(s32)At<u32>(v1, 0);
    if ((u32)v2 == 0) {
        return 4;
    }
    u64 l0 = v2 << 3;
    u64 l1 = At<u64>(v1, 0x8);
    for (;;) {
        u64 t4 = l0 - 8;
        u64 nl1 = (u64)l1 + 0x8;
        u64 v4 = At<u64>(l1, 0);
        u64 t1 = (u64)((u8*)v4) + 0x23624ull;
        if (At<u32>(t1, 0) == v0) {
            u32 r0 = Fn_710051AE34(v4, (u64)a1);
            u32 r1 = Fn_710051AE34(v4, a2);
            if (r0 != r1) {
                u32 r2 = Fn_710094FAF4(v4, a1, a2);  // cold
                if (((r2 >> 0) & 1) != 0) {  // cold
                    return Fn_710094FBB8(self, a2, a1);  // cold
                }
                return 3;  // cold
            }
            u64 v6 = (u64)(s32)self->mUnk10;
            u64 t2 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u);
            u64 v7 = self->mUnk00;
            f32 v8 = At<f32>(a1, 0x10);
            f32 v9 = At<f32>(a1, 0x14);
            f32 v10 = At<f32>(a1, 0);
            f32 v11 = At<f32>(a1, 0x4);
            f32 v12 = At<f32>(a1, 0x8);
            f32 v13 = At<f32>(a1, 0xC);
            At<f32>(t2, 0x24) = v8;
            At<f32>(t2, 0x28) = v9;
            At<f32>(t2, 0x14) = v10;
            At<f32>(t2, 0x18) = v11;
            At<u32>(t2, 0x2C) = r0;
            At<u64>(t2, 0x8) = v7;
            u32 v14 = self->mUnk08;
            At<f32>(t2, 0x1C) = v12;
            At<f32>(t2, 0x20) = v13;
            At<u32>(t2, 0x10) = v14;
            u32 v15 = self->mUnk10;
            self->mUnk10 = v15 + 1;
            return 1;
        }
        if (l0 != 8) {
            l0 = t4;
            l1 = nl1;
            continue;
        }
        return 4;
    }
}

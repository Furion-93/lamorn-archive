// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710135403C(void*, u64, void*, f32) __asm__("Fn_710135403C");

struct Obj1353224 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
};

struct Arg2_1353224 {
    u8 mPad00[0x14];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
};

void Fn_7101353224(Obj1353224* self, u64 a1, Arg2_1353224* a2, f32 f0) __asm__("Fn_7101353224");

// 0x7101353224
void Fn_7101353224(Obj1353224* self, u64 a1, Arg2_1353224* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)a2->mUnk3C;
    u64 m7;
    if ((t0 == 0xD8u) ? v1 != 0 : 0) {
        u64 v2 = self->mUnk30;  // cold
        u32 v3 = At<u32>((void*)v2, 0xA0);  // cold
        if ((s32)v3 < (s32)1) {  // cold
        } else {
            f32 v4 = a2->mUnk14;  // cold
            f32 v5 = a2->mUnk18;  // cold
            f32 v6 = a2->mUnk24;  // cold
            f32 v7 = a2->mUnk28;  // cold
            f32 v8 = a2->mUnk34;  // cold
            f32 v9 = a2->mUnk38;  // cold
            asm volatile("" ::: "memory");
            f32 l0 = f0;  // cold
            u64 l1 = (u64)self;  // cold
            u64 l2 = 0;  // cold
            u64 l3 = v2;  // cold
            for (;;) {  // cold
                f32 t1 = (f32)(s32)(u32)l2;  // cold
                f32 v10 = At<f32>((void*)l3, 0xA4);  // cold
                asm volatile("" ::: "memory");  // cold
                f32 t2 = v10 * t1;  // cold
                f32 t3 = v4 * t2;  // cold
                f32 t4 = v6 * t2;  // cold
                f32 t5 = v8 * t2;  // cold
                f32 t6 = v9 + t5;  // cold
                f32 t7 = v5 + t3;  // cold
                f32 t8 = v7 + t4;  // cold
                At<f32>(loc4, 0x8) = t6;  // cold
                f32 v11 = At<f32>((void*)l3, 0x88);  // cold
                asm volatile("" : "+w"(v11) : : "memory");  // cold
                At<f32>(loc4, 0) = t7;  // cold
                At<f32>(loc4, 0x4) = t8;  // cold
                u64 r0 = Fn_710135403C(self, a1, (loc4 + 0), v11);  // cold
                if ((((u32)r0 >> 0) & 1) != 0) {  // cold
                    asm("");  // cold
                    u8* v12 = (u8*)self->mUnk30;  // cold
                    u32 v13 = (u32)At<u8>(v12, 0xB5);  // cold
                    if (v13 == 0) {  // cold
                        m7 = r0;  // cold
                        break;  // cold
                    }
                    self->mUnk80 = 1;  // cold
                    m7 = r0;  // cold
                    break;  // cold
                }
                u64 v14 = self->mUnk30;  // cold
                u32 t9 = (u32)((u32)l2 + 1);  // cold
                u32 v15 = At<u32>((void*)v14, 0xA0);  // cold
                if ((s32)t9 < (s32)v15) {  // cold
                    l3 = v14;  // count 1
                    l1 = r0;  // count 1
                    l2 = (u64)t9;  // count 1
                    continue;  // count 1
                }
                m7 = r0;  // cold
                break;  // cold
            }
        }
    }
    return;
}

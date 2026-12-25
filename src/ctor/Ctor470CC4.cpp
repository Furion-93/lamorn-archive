// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
u64 Fn_71002C6280(void*, u64, void*) __asm__("Fn_71002C6280");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj470CC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x2C];
    u64 mUnk118;  // 0x118
};

u32 Init470CC4(Obj470CC4* self, u8* a1);

// 0x7100470CC4
u32 Init470CC4(Obj470CC4* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(G_71013BE640, 0);
    f32 t0 = v0 + v2;
    f32 v3 = At<f32>(a1, 0x8);
    f32 v4 = At<f32>(G_71013BEA10, 0);
    f32 t1 = v1 + v2;
    f32 t2 = v3 + v2;
    u32 v5 = self->mUnkE8;
    f32 t3 = v0 + v4;
    f32 t4 = v1 + v4;
    f32 t5 = v3 + v4;
    At<f32>(frame, 0x48) = t0;
    At<f32>(frame, 0x4C) = t1;
    At<f32>(frame, 0x50) = t2;
    At<f32>(frame, 0x54) = t3;
    At<f32>(frame, 0x58) = t4;
    At<f32>(frame, 0x5C) = t5;
    u32 m3;
    if (v5 == 0) {
        m3 = 0x0;
    } else {
        u64 v6 = self->mUnk118;
        u32 m0;
        f32 l0 = t2;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v6;
        u64 l3 = (u64)v5;
        u64 l4 = v6;
        for (;;) {  // warm
            u64 v7 = At<u64>((void*)l2, 0x0);  // warm 10
            if (v7 == 0) {  // warm 10
                u64 t6 = (u64)&((Stride<16>*)(l4))[(u64)(s32)(u32)l3];  // warm 10
                if ((u8*)((u64)l2 + 0x10) != (u8*)t6) {  // warm 10
                    l2 = (u64)((u64)l2 + 0x10);  // warm 10
                    continue;  // warm 10
                } else {
                    m0 = 0x0;  // warm 10
                    break;  // warm 10
                }
            } else {
                u64 v8 = self->mUnk20;  // warm 10
                u64 v9 = At<u64>((void*)v8, 0x38);  // warm 10
                Fn_memcpy((frame + 0x0), v9, 0x30);  // warm 10
                u32 v10 = At<u32>((void*)v9, 0x38);  // warm 10
                u64 v11 = At<u64>((void*)v9, 0x30);  // warm 10
                At<u64>(frame, 0x3C) = 0x0;  // warm 10
                At<u32>(frame, 0x44) = 0x0;  // warm 10
                At<u64>(frame, 0x30) = v11;  // warm 10
                At<u32>(frame, 0x38) = v10;  // warm 10
                u64 r1 = Fn_71002C6280((frame + 0x48), v7, (frame + 0x0));  // warm 10
                if ((((u32)r1 >> 0) & 1) != 0) {  // warm 10
                    m0 = 0x1;  // warm 10
                    break;  // warm 10
                } else {
                    u64 v12 = self->mUnk118;  // warm 10
                    u32 v13 = self->mUnkE8;  // warm 10
                    u64 t7 = (u64)(v12 + ((u64)(s32)v13 << 4));  // warm 10
                    if ((u8*)((u64)l2 + 0x10) != (u8*)t7) {  // warm 10
                        u64 nl1 = r1;  // warm 10
                        u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 10
                        u64 nl3 = (u64)v13;  // warm 10
                        u64 nl4 = v12;  // warm 10
                        l1 = nl1;  // warm 10
                        l2 = nl2;  // warm 10
                        l3 = nl3;  // warm 10
                        l4 = nl4;  // warm 10
                        continue;  // warm 10
                    } else {
                        m0 = 0x0;  // warm 10
                        break;  // warm 10
                    }
                }
            }
        }
        m3 = m0;
    }
    return m3;
}

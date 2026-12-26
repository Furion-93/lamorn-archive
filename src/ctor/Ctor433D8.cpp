// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101833108[] __asm__("g_7101833108");
u64 Fn_710004349C(void*, u64, f32) __asm__("Fn_710004349C");
u64 Fn_71000434C8(void*, u64, f32) __asm__("Fn_71000434C8");
Pair2 Fn_7100043914(void*, void*) __asm__("Fn_7100043914");

struct Obj433D8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Init433D8(Obj433D8* self, u8* a1);

// 0x71000433D8
void Init433D8(Obj433D8* self, u8* a1) {
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk00;
    void* m6;
    if (v0 <= 0xAu) {
        u32 v1 = At<u32>(a1, 0);  // cold
        if (!((u32)(v1 + 1) == 0)) {  // cold
            u64 t0 = (u64)v1 & 0x7Full;  // cold
            u8* t1 = (u8*)((u64)((u64)(G_7101833108 + 0x10) + (u64)(u32)t0 * (u64)(u32)0x3B8u));  // cold
            if (At<u32>(t1, 0x8) == v1) {  // cold
                u8* t2 = (u8*)((u64)((u64)(G_7101833108 + 0x10) + (u64)(u32)t0 * (u64)(u32)0x3B8u));  // cold
                u64 v3 = At<u64>(self, 0);  // cold
                u64 v4 = self->mUnk08;  // cold
                At<u64>(t2, 0x1E8) = v3;  // cold
                At<u64>(t2, 0x1F0) = v4;  // cold
            }
        }
        m6 = a1;  // cold
    } else {
        m6 = a1;
    }
    u32 v5 = self->mUnk10;
    u64 m13;
    u64 m12;
    if (v5 <= 0xAu) {
        Pair2 p0 = Fn_7100043914(m6, (u8*)self + 0x10);  // cold
        m13 = p0.y;  // cold
        m12 = p0.x;  // cold
    } else {
        m13 = (u64)((u64)self + 0x10);
        m12 = (u64)self;
    }
    u32 v6 = self->mUnk24;
    if (v6 != 0) {
        u64 r1 = Fn_710004349C(m6, m13, self->mUnk20);
    }
    u32 v8 = self->mUnk2C;
    if (v8 != 0) {
        f32 v9 = self->mUnk28;
        At<u32>(locC, 0) = At<u32>(m6, 0);
        u64 r2 = Fn_71000434C8(locC, 2, v9);
    }

}

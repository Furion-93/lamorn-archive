// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u32 Fn_7100844108(u64) __asm__("Fn_7100844108");
u32 Fn_7100844110(u64) __asm__("Fn_7100844110");
u32 Fn_7100844118(u64) __asm__("Fn_7100844118");
f32 Fn_7100844120(u64) __asm__("Fn_7100844120");
u64 Fn_7100844128(u64) __asm__("Fn_7100844128");
void Fn_7100844130(void*, u32, s32, s32, f32) __asm__("Fn_7100844130");
u64 Fn_7100847B08(void*, u64) __asm__("Fn_7100847B08");

struct Obj844070 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

u64 Fn_7100844070(Obj844070* self, u64 a1) __asm__("Fn_7100844070");

// 0x7100844070
u64 Fn_7100844070(Obj844070* self, u64 a1) {
    u8* early0 = (u8*)self + 0x10;
    self->mUnk00 = 0;
    asm volatile("" : : "r"(self));
    self->mUnk08 = 0;
    u64 r0 = Fn_7100844108(a1);
    u64 r1 = Fn_7100844110(a1);
    u64 r2 = Fn_7100844118(a1);
    f32 r3 = Fn_7100844120(a1);
    Fn_7100844130(early0, (u64)(u32)r0, (u64)(u32)r1, (u64)(u32)r2, r3);
    u64 r5 = Fn_7100844108(a1);
    self->mUnk50 = (u32)r5;
    u64 r6 = Fn_7100844128(a1);
    self->mUnk54 = (u32)r6;
    return Fn_7100847B08(self, a1);
}

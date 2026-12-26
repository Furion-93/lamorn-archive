// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710181B0D8[] __asm__("g_710181B0D8");
extern u8 Vtable_710181B158[] __asm__("g_710181B158");
void Fn_7100A748AC(void*, void*) __asm__("Fn_7100A748AC");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA747E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetA747E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetA747E0 Fn_7100A747E0(ObjA747E0* self) __asm__("Fn_7100A747E0");

// 0x7100A747E0
RetA747E0 Fn_7100A747E0(ObjA747E0* self) {
    alignas(8) u8 loc8[0x18];
    RetA747E0 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(loc8, 0) = 0;
    u64 t0 = (u64)((v1 == 0) ? 0 : (u64)((loc8 + 0x8)));
    At<u64>(loc8, 0x10) = t0;
    At<u64>(loc8, 0x8) = v0;
    Fn_7100A748AC((loc8 + 0x8), (loc8 + 0));
    u64 v2 = At<u64>(loc8, 0);
    At<void*>((void*)v2, 0) = Vtable_710181B158;
    At<u32>((void*)v2, 0x8) = 1;
    At<u64>((void*)v2, 0x18) = 0;
    u64 v4 = At<u64>(loc8, 0x10);
    At<u64>((void*)v2, 0x10) = At<u64>(loc8, 0x8);
    if (v4 != 0) {
        u64 t1 = (u64)((v4 == (u64)((loc8 + 0x8))) ? (u64)((u64)v2 + 0x10) : v4);  // cold
        At<u64>((void*)v2, 0x18) = t1;  // cold
    }
    u8* pa24 = (u8*)v2 + 0x28;
    At<void*>((void*)v2, 0x20) = G_710181B0D8;
    RawMemset(pa24, 0, 0xF8);
    At<void*>((void*)v2, 0xC8) = (u8*)v2 + 0x34;
    At<u32>((void*)v2, 0x130) = 0;
    At<void*>((void*)v2, 0x110) = (u8*)v2 + 0xDC;
    At<u64>((void*)v2, 0x100) = 0;
    At<u64>((void*)v2, 0x108) = 0;
    At<u64>((void*)v2, 0x120) = 0;
    At<u64>((void*)v2, 0x128) = 0;
    ret.mUnk00 = (u8*)v2 + 0x20;
    ret.mUnk08 = v2;
    return ret;
}

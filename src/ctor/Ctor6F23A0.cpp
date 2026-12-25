// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101772AC8[] __asm__("g_7101772AC8");
extern u8 G_7101822E00[] __asm__("g_7101822E00") __attribute__((aligned(8)));
void Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_71006F243C(void*, u64, u32, u64, u64, void*) __asm__("Fn_71006F243C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj6F23A0 {
    u64 mUnk00;  // 0x00
};

void Init6F23A0(Obj6F23A0* self, u32 a1, u32 a2, u64 a3, u64 a4);

// 0x71006F23A0
void Init6F23A0(Obj6F23A0* self, u32 a1, u32 a2, u64 a3, u64 a4) {
    u64 r0 = Fn_AllocGameMemory(0x70, 0x1, 0x16, 0x0);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = a3;
    At<u64>((void*)r0, 0x20) = a4;
    At<u16>((void*)r0, 0x28) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101772AC8;
    At<u64>((void*)r0, 0x8) = 0x0;
    u64 v0 = At<u64>(G_7101822E00, 0);
    Fn_71006F243C((u8*)r0 + 0x30, (u64)(u32)a1, (u64)(u32)a2, v0, r0, self);
    Fn_7100602BE0(r0);
    self->mUnk00 = 0xFFFFFFFFFFFFFFFF;
}

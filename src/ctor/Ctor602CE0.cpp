// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101772A98[] __asm__("g_7101772A98");
extern ENGINE_API u8 Got_7101822E00[];  // GOT entry 0x7101822E00
u64 Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_7100602D88(void*, u64, u64, u64, u64, void*, u64, u32) __asm__("Fn_7100602D88");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj602CE0 {
    u8 mData[1];
};

u64 Init602CE0(Obj602CE0* self, u64 a1, u32 a2, u32 a3, u32 a4, u64 a5, u64 a6) __asm__("_Z10Init602CE0P9Obj602CE0mmmmmm");

// 0x7100602CE0
u64 Init602CE0(Obj602CE0* self, u64 a1, u32 a2, u32 a3, u32 a4, u64 a5, u64 a6) {
    u64 r0 = Fn_AllocGameMemory(0x80, 0x1, 0x16, 0x0);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = a5;
    At<u64>((void*)r0, 0x20) = a6;
    At<u16>((void*)r0, 0x28) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101772A98;
    At<u64>((void*)r0, 0x8) = 0x0;
    u64 v0 = (u64)Got_7101822E00;
    Fn_7100602D88((u8*)r0 + 0x30, (u64)(u32)a3, (u64)(u32)a4, v0, r0, self, a1, (u64)(u32)a2);
    return Fn_7100602BE0(r0);
}

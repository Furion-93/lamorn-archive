// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
// Stack arguments: the original passes 1 to Fn_710092C200; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101772B28[] __asm__("g_7101772B28");
extern ENGINE_API u8 G_7101822E00[] __asm__("g_7101822E00") __attribute__((aligned(8)));
u64 Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_710092C200(void*, u64, u64, u64, u64, void*, u64, u64, u64) __asm__("Fn_710092C200");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj92C140 {
    u8 mData[1];
};

u64 Init92C140(Obj92C140* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7);

// 0x710092C140
u64 Init92C140(Obj92C140* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn_AllocGameMemory(0x88, 0x1, 0x16, 0x0);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = a6;
    At<u64>((void*)r0, 0x20) = a7;
    At<u16>((void*)r0, 0x28) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101772B28;
    At<u64>((void*)r0, 0x8) = 0x0;
    u64 v0 = At<u64>(G_7101822E00, 0);
    At<u64>(frame, 0x0) = a3;
    Fn_710092C200((u8*)r0 + 0x30, (u64)(u32)a4, (u64)(u32)a5, v0, r0, self, a1, a2, a3);
    return Fn_7100602BE0(r0);
}

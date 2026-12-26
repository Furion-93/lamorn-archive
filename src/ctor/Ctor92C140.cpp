// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 1 to Fn_710092C200; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101772B28[] __asm__("g_7101772B28");
extern ENGINE_API u8 G_7101822E00[] __asm__("g_7101822E00") __attribute__((aligned(8)));
u64 Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_710092C200(void*, u64, u64, u64, u64, void*, u64, u64, u64) __asm__("Fn_710092C200");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj92C140;

u64 Init92C140(Obj92C140* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7);

// 0x710092C140
u64 Init92C140(Obj92C140* self, u64 a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x70];
    u64 r0 = AllocGameMemory(0x88, 1, 0x16, 0);
    At<u64>(r0, 0x10) = 0;
    At<u64>(r0, 0x18) = a6;
    At<u64>(r0, 0x20) = a7;
    At<u16>(r0, 0x28) = 0;
    At<void*>(r0, 0) = Vtable_7101772B28;
    At<u64>(r0, 0x8) = 0;
    u64 v0 = At<u64>(G_7101822E00, 0);
    At<u64>(frame, 0) = a3;
    Fn_710092C200((u8*)r0 + 0x30, (u64)(u32)a4, (u64)(u32)a5, v0, r0, self, a1, a2, a3);
    return Fn_7100602BE0(r0);
}

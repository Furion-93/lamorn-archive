// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101772A08[] __asm__("g_7101772A08");
extern ENGINE_API u8 G_7101822E00[] __asm__("g_7101822E00") __attribute__((aligned(8)));
void Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_7100602E28(void*, u32, u32, u64, u64, void*, u64) __asm__("Fn_7100602E28");
u64 AllocGameMemory(u32, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj602B50;

u32 Init602B50(Obj602B50* self, u64 a1, u32 a2);

// 0x7100602B50
u32 Init602B50(Obj602B50* self, u64 a1, u32 a2) {
    u64 r0 = AllocGameMemory(0x88, 1, 0x16, 0);
    At<u64>(r0, 0x10) = 0;
    At<u64>(r0, 0x18) = 0;
    At<u64>(r0, 0x20) = 0;
    At<u16>(r0, 0x28) = 0;
    At<void*>(r0, 0) = Vtable_7101772A08;
    At<u64>(r0, 0x8) = 0;
    u64 v0 = At<u64>(G_7101822E00, 0);
    Fn_7100602E28((u8*)r0 + 0x30, 0, (u64)(u32)a2, v0, r0, self, a1);
    Fn_7100602BE0(r0);
    return 0;
}

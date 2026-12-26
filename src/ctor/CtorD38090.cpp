// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101772B88[] __asm__("g_7101772B88");
extern ENGINE_API u8 G_7101822E00[] __asm__("g_7101822E00") __attribute__((aligned(8)));
u64 Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_7100D38ECC(void*, u64, u64, u64, u64, void*) __asm__("Fn_7100D38ECC");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjD38090;

u64 InitD38090(ObjD38090* self, u32 a1, u32 a2, u64 a3, u64 a4);

// 0x7100D38090
u64 InitD38090(ObjD38090* self, u32 a1, u32 a2, u64 a3, u64 a4) {
    u64 r0 = AllocGameMemory(0x80, 1, 0x16, 0);
    At<u64>(r0, 0x10) = 0;
    At<u64>(r0, 0x18) = a3;
    At<u64>(r0, 0x20) = a4;
    At<u16>(r0, 0x28) = 0;
    At<void*>(r0, 0) = Vtable_7101772B88;
    At<u64>(r0, 0x8) = 0;
    u64 v0 = At<u64>(G_7101822E00, 0);
    Fn_7100D38ECC((u8*)r0 + 0x30, (u64)(u32)a1, (u64)(u32)a2, v0, r0, self);
    return Fn_7100602BE0(r0);
}

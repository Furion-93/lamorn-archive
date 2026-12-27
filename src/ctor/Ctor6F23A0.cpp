// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101772AC8[] __asm__("g_7101772AC8");
extern ENGINE_API u8 Got_7101822E00[];  // GOT entry 0x7101822E00
void Fn_7100602BE0(u64) __asm__("Fn_7100602BE0");
void Fn_71006F243C(void*, u64, u32, u64, u64, void*) __asm__("Fn_71006F243C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj6F23A0 {
    u64 mUnk00;  // 0x00
};

void Init6F23A0(Obj6F23A0* self, u32 a1, u32 a2, u64 a3, u64 a4);

// 0x71006F23A0
void Init6F23A0(Obj6F23A0* self, u32 a1, u32 a2, u64 a3, u64 a4) {
    u64 r0 = AllocGameMemory(0x70, 1, 0x16, 0);
    At<u64>((void*)r0, 0x10) = 0;
    At<u64>((void*)r0, 0x18) = a3;
    At<u64>((void*)r0, 0x20) = a4;
    At<u16>((void*)r0, 0x28) = 0;
    At<void*>((void*)r0, 0) = Vtable_7101772AC8;
    At<u64>((void*)r0, 0x8) = 0;
    u64 v0 = (u64)Got_7101822E00;
    Fn_71006F243C((u8*)r0 + 0x30, (u64)(u32)a1, (u64)(u32)a2, v0, r0, self);
    Fn_7100602BE0(r0);
    self->mUnk00 = 0xFFFFFFFFFFFFFFFF;
}

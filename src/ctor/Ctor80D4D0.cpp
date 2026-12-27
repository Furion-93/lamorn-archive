// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_710080D584(void*, u64) __asm__("Fn_710080D584");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj80D4D0;

struct Ret80D4D0 {
    u8 mPad0[0x18];
};

Ret80D4D0 Init80D4D0(Obj80D4D0* self, u8* a1, u64 a2, u8* a3);

// 0x710080D4D0
Ret80D4D0 Init80D4D0(Obj80D4D0* self, u8* a1, u64 a2, u8* a3) {  // hot 1
    Ret80D4D0 ret;
    u64 r0 = AllocTagged(0xE0, kAllocTag, 0);
    u64 r1 = ((u64 (*)(void*))VtableEntry(a3, 0x80))(a3);
    u64 v2 = At<u64>(a1, 0xC);
    At<u64>((void*)r0, 0) = At<u64>(a1, 0x4);
    At<u64>((void*)r0, 0x8) = v2;
    At<u32>((void*)r0, 0x10) = (u32)r1;
    At<void*>((void*)r0, 0x18) = G_71013BF994;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u32>((void*)r0, 0x30) = FloatBits(1.0f);
    At<u8>((void*)r0, 0x34) = 0;
    At<u64>((void*)r0, 0x38) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x40) = 0xFFFFFFFFFFFFFFFF;
    At<u16>((void*)r0, 0x48) = 0;
    RawMemset((u8*)r0 + 0x4C, 0, 0x55);
    At<u64>((void*)r0, 0xA8) = 0;
    At<u64>((void*)r0, 0xB8) = 0;
    At<u64>((void*)r0, 0xC0) = 0;
    At<u64>((void*)r0, 0xC8) = 0;
    At<u64>((void*)r0, 0xD0) = 0;
    At<u64>((void*)r0, 0xD8) = 0;
    At<u64>((void*)r0, 0xB0) = 0;
    Fn_710080D584(&ret, r0);
    return ret;
}

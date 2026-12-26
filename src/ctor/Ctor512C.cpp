// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D6200[] __asm__("g_71017D6200");
extern u8 Vtable_71017D6248[] __asm__("g_71017D6248");
extern u8 Vtable_71017D6278[] __asm__("g_71017D6278");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
void Fn_7100005298(u64, void*, void*, void*, u32, u32) __asm__("Fn_7100005298");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
u64 AllocGameMemory(u32, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj512C;

u64 Init512C(Obj512C* self, u32 a1, u32 a2);

// 0x710000512C
u64 Init512C(Obj512C* self, u32 a1, u32 a2) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = AllocTagged(0x50, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017D6248;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>((void*)r0, 0x10) = G_71017D6200;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = FloatPair(1.0f, 1.0f);
    At<u8>((void*)r0, 0x40) = 0;
    At<u8>((void*)r0, 0x48) = 0;
    At<void*>(loc10, 0) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x8) = r0;
    u64 r2 = AllocGameMemory(0x20, 1, 6, 0);
    At<void*>((void*)r2, 0) = Vtable_71017D6278;
    At<void*>((void*)r2, 0x8) = ((u8*)((u64)Got_7101823B68)) + 0x10;
    At<void*>((void*)r2, 0x10) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x18) = r0;
    ADD_REF_COUNT(r0);
    At<u8>(loc0, 0) = 1;
    At<u64>(loc0, 0x8) = r2;
    u64 r3 = AllocGameMemory(0x98, 1, 6, 0);
    u32 t4 = (u32)((u32)a1 & 1);
    Fn_7100005298(r3, self, (loc0 + 0), (loc10 + 0), (u64)t4, (u64)(u32)a2);
    if (((u32)At<u8>(loc0, 0)) != 0) {
        u64 v2 = At<u64>(loc0, 0x8);  // cold
        if (v2 != 0) {  // cold
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // cold
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v6 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x8)))(v6);  // cold
    }
    return r3;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D69B0[] __asm__("g_71017D69B0");
extern u8 Vtable_71017D69F8[] __asm__("g_71017D69F8");
extern u8 Vtable_71017D6A28[] __asm__("g_71017D6A28");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100885644(u64, void*, void*, void*, void*, u64, u32) __asm__("Fn_7100885644");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8854B4;

u64 Init8854B4(Obj8854B4* self, u32 a1, u32 a2, u8* a3);

// 0x71008854B4
u64 Init8854B4(Obj8854B4* self, u32 a1, u32 a2, u8* a3) {
    asm volatile("" : : "r"(a2));
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017D69F8;
    asm volatile("" : : "r"(Vtable_71017D69F8));
    At<u32>(r0, 0x8) = 1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<u64>(r0, 0x24) = 0;
    At<void*>(r0, 0x10) = G_71017D69B0;
    At<u64>(r0, 0x1C) = FloatPair(1.0f, 1.0f);
    At<u32>(r0, 0x2C) = 0;
    At<u64>(r0, 0x30) = FloatPair(1.0f, 1.0f);
    At<u64>(r0, 0x38) = FloatPair(1.0f, 1.0f);
    At<void*>(loc10, 0x0) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x8) = r0;
    u64 r2 = AllocGameMemory(0x80, 1, 6, 0);
    u8* v0 = (u8*)Got_7101823B68;
    At<void*>(r2, 0) = Vtable_71017D6A28;
    At<void*>(r2, 0x8) = v0 + 0x10;
    RawMemcpy((u8*)r2 + 0x10, (u8*)a3 + 0x8, 0x60);
    At<void*>(r2, 0x70) = (u8*)r0 + 0x10;
    At<u64>(r2, 0x78) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(loc0, 0x8) = r2;
    At<u8>(loc0, 0x0) = 1;
    u64 r4 = AllocGameMemory(0x88, 1, 6, 0);
    Fn_7100885644(r4, self, loc0, a3, loc10, (u64)((u32)a1 & 1), (u64)(u32)a2);
    if (At<u8>(loc0, 0x0) != 0) {
        u64 v2 = At<u64>(loc0, 0x8);  // cold
        if (v2 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v6 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    return r4;
}

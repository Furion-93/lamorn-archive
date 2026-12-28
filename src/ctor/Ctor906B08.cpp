// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181DC60[] __asm__("g_710181DC60");
extern u8 Vtable_710181DCA8[] __asm__("g_710181DCA8");
extern u8 Vtable_710181DCD8[] __asm__("g_710181DCD8");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100906C7C(void*, u64) __asm__("Fn_7100906C7C");
void Fn_7100906D10(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100906D10");
void Fn_7100906DA8(void*) __asm__("Fn_7100906DA8");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj906B08;

u64 Init906B08(Obj906B08* self, u32 a1, u32 a2, u64 a3);

// 0x7100906B08
u64 Init906B08(Obj906B08* self, u32 a1, u32 a2, u64 a3) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = AllocTagged(0x4A0, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_710181DCA8;
    asm volatile("" : : "r"(Vtable_710181DCA8));
    At<u32>(r0, 0x8) = 1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>(r0, 0x10) = G_710181DC60;
    Fn_7100906DA8((u8*)r0 + 0x20);
    At<void*>(loc10, 0x0) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x8) = r0;
    u64 r3 = AllocGameMemory(0x228, 1, 6, 0);
    At<void*>(r3, 0) = Vtable_710181DCD8;
    Fn_7100906C7C((u8*)r3 + 0x8, a3);
    At<void*>(r3, 0x218) = (u8*)r0 + 0x10;
    At<u64>(r3, 0x220) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(loc0, 0x8) = r3;
    At<u8>(loc0, 0x0) = 1;
    u64 r5 = AllocGameMemory(0x4E8, 1, 6, 0);
    Fn_7100906D10(r5, self, loc0, loc10, (u64)((u32)a1 & 1), (u64)(u32)a2);
    if (At<u8>(loc0, 0x0) != 0) {
        u64 v1 = At<u64>(loc0, 0x8);  // cold
        if (v1 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        }
    }
    u64 v4 = At<u64>(loc10, 0x8);
    if ((s32)DROP_REF_COUNT(v4) <= 0) {
        u64 v5 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
    }
    return r5;
}

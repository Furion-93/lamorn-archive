// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017CE208[] __asm__("g_71017CE208");
extern u8 Vtable_71017CE270[] __asm__("g_71017CE270");
extern u8 Vtable_71017CE2A0[] __asm__("g_71017CE2A0");
void Fn_7100005000(void*) __asm__("Fn_7100005000");
void Fn_7100005064(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100005064");
u64 AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4EB4;

u64 Init4EB4(Obj4EB4* self, u32 a1, u32 a2);

// 0x7100004EB4
u64 Init4EB4(Obj4EB4* self, u32 a1, u32 a2) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017CE270;
    asm volatile("" : : "r"(Vtable_71017CE270));
    At<u32>(r0, 0x8) = 1;
    Fn_7100005000((u8*)r0 + 0x10);
    At<void*>(loc10, 0x0) = (u8*)r0 + 0x10;
    At<u64>(loc10, 0x8) = r0;
    u64 r2 = AllocGameMemory(0x20, 1, 6, 0);
    At<void*>(r2, 0) = Vtable_71017CE2A0;
    At<void*>(r2, 0x8) = G_71017CE208;
    At<void*>(r2, 0x10) = (u8*)r0 + 0x10;
    At<u64>(r2, 0x18) = r0;
    ADD_REF_COUNT(r0);
    At<u8>(loc0, 0x0) = 1;
    At<u64>(loc0, 0x8) = r2;
    u64 r3 = AllocGameMemory(0x78, 1, 6, 0);
    Fn_7100005064(r3, self, loc0, loc10, (u64)((u32)a1 & 1), (u64)(u32)a2);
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
    return r3;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101806FD0[] __asm__("g_7101806FD0");
extern u8 Vtable_7101807018[] __asm__("g_7101807018");
extern u8 Vtable_7101807038[] __asm__("g_7101807038");
extern u8 Vtable_7101807068[] __asm__("g_7101807068");
void Fn_710061B818(u64) __asm__("Fn_710061B818");
void Fn_710061B830(u64, void*, void*, void*, u64, void*, u32) __asm__("Fn_710061B830");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj61B668;

u64 Init61B668(Obj61B668* self, u32 a1, u8* a2, u32 a3);

// 0x710061B668
u64 Init61B668(Obj61B668* self, u32 a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    Fn_710061B818(r0);
    At<u64>((void*)r0, 0xC) = 0;
    At<u64>((void*)r0, 0x14) = 0;
    At<void*>((void*)r0, 0) = Vtable_7101807018;
    At<u64>((void*)r0, 0x1C) = 0;
    At<u64>((void*)r0, 0x24) = 0;
    At<u8>((void*)r0, 0x2C) = 0;
    At<u64>(frame, 0x10) = r0;
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>((void*)r2, 0x10) = r0;
    At<u32>((void*)r2, 0x8) = 1;
    At<void*>((void*)r2, 0) = Vtable_7101807038;
    At<u64>(frame, 0x18) = r2;
    u64 r3 = AllocGameMemory(0x48, 1, 6, 0);
    At<void*>((void*)r3, 0) = Vtable_7101807068;
    At<void*>((void*)r3, 0x8) = G_7101806FD0;
    RawMemcpy((u8*)r3 + 0x10, (u8*)a2 + 0x8, 0x24);
    At<u64>((void*)r3, 0x38) = r0;
    At<u64>((void*)r3, 0x40) = r2;
    ADD_REF_COUNT(r2);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0x90, 1, 6, 0);
    u32 t4 = (u32)((u32)a1 & 1);
    Fn_710061B830(r5, self, (frame + 0), (frame + 0x10), (u64)t4, (u8*)a2 + 0x8, (u64)(u32)a3);
    if (((u32)At<u8>(frame, 0)) != 0) {
        u64 v1 = At<u64>(frame, 0x8);
        if (v1 != 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);
        }
    }
    u8* v4 = At<u8*>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)(v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 1);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(v4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v5 = At<u64>(frame, 0x18);
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5);
    }
    return r5;
}

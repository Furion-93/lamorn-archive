// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101809F38[] __asm__("g_7101809F38");
extern u8 Vtable_7101809F80[] __asm__("g_7101809F80");
extern u8 Vtable_7101809FB0[] __asm__("g_7101809FB0");
extern u64 G_7101823B68 __asm__("g_7101823B68");
void Fn_710061B654(void*, u64) __asm__("Fn_710061B654");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100904464(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100904464");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructObj90440C(void*) __asm__("_ZN9Obj90440CC2Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj904290;

u64 Init904290(Obj904290* self, u64 a1, u32 a2, u32 a3);

// 0x7100904290
u64 Init904290(Obj904290* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 frame[0x70];
    u64 r0 = AllocTagged(0x80, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_7101809F80;
    At<u32>(r0, 0x8) = 1;
    Fn_710061B818((u8*)r0 + 0x10);
    At<void*>(r0, 0x10) = G_7101809F38;
    ConstructObj90440C((u8*)r0 + 0x1C);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    Fn_710061B654(frame + 0x38, a1);
    u64 r4 = AllocGameMemory(0x20, 1, 6, 0);
    u8* v0 = (u8*)G_7101823B68;
    At<void*>(r4, 0x10) = (u8*)r0 + 0x10;
    At<u64>(r4, 0x18) = r0;
    At<void*>(r4, 0) = Vtable_7101809FB0;
    At<void*>(r4, 0x8) = v0 + 0x10;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r4;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0xC8, 1, 6, 0);
    Fn_7100904464(r5, self, frame, frame + 0x10, (u64)((u32)a2 & 1), (u64)(u32)a3);
    if (At<u8>(frame, 0) != 0) {
        u64 v2 = At<u64>(frame, 0x8);
        if (v2 != 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
        }
    }
    u64 v5 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v6 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
    }
    return r5;
}

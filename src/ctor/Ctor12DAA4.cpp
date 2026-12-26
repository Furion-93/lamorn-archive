// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101806D30[] __asm__("g_7101806D30");
extern u8 Vtable_7101806D98[] __asm__("g_7101806D98");
extern u8 Vtable_7101806DC8[] __asm__("g_7101806DC8");
void Fn_710012DC4C(u64, void*, void*, void*, u64, u32) __asm__("Fn_710012DC4C");
u64 AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Init12DBF0(void*) __asm__("_Z10Init12DBF0P9Obj12DBF0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12DAA4;

u64 Init12DAA4(Obj12DAA4* self, u32 a1, u32 a2);

// 0x710012DAA4
u64 Init12DAA4(Obj12DAA4* self, u32 a1, u32 a2) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_7101806D98;
    At<u32>(r0, 0x8) = 1;
    Init12DBF0((u8*)r0 + 0x10);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r2 = AllocGameMemory(0x20, 1, 6, 0);
    At<void*>(r2, 0) = Vtable_7101806DC8;
    At<void*>(r2, 0x8) = G_7101806D30;
    At<void*>(r2, 0x10) = (u8*)r0 + 0x10;
    At<u64>(r2, 0x18) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r3 = AllocGameMemory(0x88, 1, 6, 0);
    Fn_710012DC4C(r3, self, frame, frame + 0x10, (u64)((u32)a1 & 1), (u64)(u32)a2);
    if (At<u8>(frame, 0) != 0) {
        u64 v1 = At<u64>(frame, 0x8);
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    u64 v4 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v5 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
    }
    return r3;
}

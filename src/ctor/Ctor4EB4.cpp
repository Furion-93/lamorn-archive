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
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017CE270;
    At<u32>(r0, 0x8) = 1;
    Fn_7100005000((u8*)r0 + 0x10);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r2 = AllocGameMemory(0x20, 1, 6, 0);
    At<void*>(r2, 0) = Vtable_71017CE2A0;
    At<void*>(r2, 0x8) = G_71017CE208;
    At<void*>(r2, 0x10) = (u8*)r0 + 0x10;
    At<u64>(r2, 0x18) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r3 = AllocGameMemory(0x78, 1, 6, 0);
    Fn_7100005064(r3, self, frame, frame + 0x10, (u64)((u32)a1 & 1), (u64)(u32)a2);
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

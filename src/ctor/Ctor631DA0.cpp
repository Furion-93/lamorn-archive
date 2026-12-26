// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B7158[] __asm__("g_71017B7158");
extern u8 G_71017B71F8[] __asm__("g_71017B71F8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj631DA0;

struct Ret631DA0 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret631DA0 Init631DA0(Obj631DA0* self, u64 a1);

// 0x7100631DA0
Ret631DA0 Init631DA0(Obj631DA0* self, u64 a1) {
    Ret631DA0 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    u64 v0 = G_7101822E08;
    At<void*>((void*)r0, 0) = Vtable_71017B7158;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x18) = self;
    At<u64>((void*)r0, 0x20) = a1;
    At<void*>((void*)r0, 0x10) = G_71017B71F8;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    ret.mUnk10 = r0;
    ret.mUnk00 = 0x1A00000001;
    ret.mUnk08 = (u8*)r0 + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= 0) {
        u64 v4 = (u64)VtableEntry(v0, 0x8);  // cold
        ((void (*)(u64, u64))v4)(v0, v4);  // cold
        return ret;  // cold
    }
    return ret;
}

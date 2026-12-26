// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B1940[] __asm__("g_71017B1940");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018233B8[] __asm__("g_71018233B8") __attribute__((aligned(8)));
u64 Fn_7100103500(void*, u64, void*, void*, u64) __asm__("Fn_7100103500");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3A9BE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init3A9BE0(Obj3A9BE0* self, u64 a1, u8* a2);

// 0x71003A9BE0
u64 Init3A9BE0(Obj3A9BE0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0);
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x58)))(v0);
    ((void (*)(u64, u64, u64))(At<u64>(At<u8*>((void*)v0, 0), 0x40)))(v0, 0, r0);
    ((void (*)(void*))VtableEntry(G_71018233B8, 0))((frame + 0));
    u64 r3 = AllocTagged(0x70, kAllocTag, 0);
    At<u32>((void*)r3, 0x8) = 1;
    At<void*>((void*)r3, 0) = Vtable_71017B1940;
    u64 v7 = At<u64>(gNullOwner, 0);
    At<u64>((void*)r3, 0x40) = 0;
    At<u64>((void*)r3, 0x48) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u8>((void*)r3, 0x68) = 0;
    At<u64>((void*)r3, 0x50) = 0;
    At<u64>((void*)r3, 0x58) = 0;
    At<u64>((void*)r3, 0x60) = 0;
    u64 v8 = At<u64>(a2, 0);
    u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x58)))(v8);
    u64 r5 = Fn_7100103500((u8*)r3 + 0x10, a1, (frame + 0), a2, r4);
    u64 t4 = (u64)(((u32)((u32)r5 & 1) != 0) ? (u64)((u64)r3 + 0x10) : 0);
    u64 t5 = (u64)(((u32)((u32)r5 & 1) != 0) ? r3 : v7);
    u8* t6 = (u8*)((u64)(((u32)((u32)r5 & 1) != 0) ? (u64)((u64)r3 + 0x8) : (u64)((u64)v7 + 0x8)));
    self->mUnk00 = t4;
    self->mUnk08 = t5;
    __atomic_add_fetch((u32*)(t6), 1, __ATOMIC_ACQ_REL);
    u32 m4;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 1, __ATOMIC_ACQ_REL);
    m4 = t12;
    u64 m6;
    if ((s32)m4 <= 0) {
        u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r3, 0), 0x8)))(r3);  // cold
        m6 = r6;  // cold
    } else {
        m6 = r5;
    }
    return m6;
}

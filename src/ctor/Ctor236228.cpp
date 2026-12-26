// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101787F60[] __asm__("g_7101787F60");
extern u8 G_7101787F90[] __asm__("g_7101787F90");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj236228 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

u64 Fn_7100236228(Obj236228* self, u64 a1) __asm__("Fn_7100236228");

// 0x7100236228
u64 Fn_7100236228(Obj236228* self, u64 a1) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101787F60;
    At<void*>((void*)r0, 0x10) = G_7101787F90;
    At<u32>((void*)r0, 0x18) = 0x534F5250;
    RawMemcpy((u8*)r0 + 0x1C, a1, 0x24);
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= 0) {
        ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    At<u32>(loc8, 0) = 0;
    At<void*>(loc8, 0x8) = (u8*)r0 + 0x10;
    At<u64>(loc8, 0x10) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m12;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m12 = t13;
    if ((s32)m12 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
    }
    u64 r4 = Fn_710004E470(self->mUnk28, (u8*)self + 0x38, (loc8 + 0));
    u8* v5 = At<u8*>(loc8, 0x10);
    u32 m21;
    u32 t17 = __atomic_sub_fetch((u32*)(v5 + 0x8), 1, __ATOMIC_ACQ_REL);
    m21 = t17;
    u64 m26;
    if ((s32)m21 <= 0) {
        u64 v6 = At<u64>(loc8, 0x10);  // warm 1
        u64 r5 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x8)))(v6);  // warm 1
        m26 = r5;  // warm 1
    } else {
        m26 = r4;
    }
    return m26;
}

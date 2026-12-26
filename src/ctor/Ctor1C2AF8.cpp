// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101785648[] __asm__("g_7101785648");
extern u8 G_7101785678[] __asm__("g_7101785678");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1C2AF8 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

struct Arg1_1C2AF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71001C2AF8(Obj1C2AF8* self, Arg1_1C2AF8* a1, u64 a2) __asm__("Fn_71001C2AF8");

// 0x71001C2AF8
u64 Fn_71001C2AF8(Obj1C2AF8* self, Arg1_1C2AF8* a1, u64 a2) {
    alignas(8) u8 loc20[0x40];
    alignas(8) u8 loc8[0x18];
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    At<u64>(loc20, 0) = v0;
    At<u64>(loc20, 0x8) = v1;
    RawMemcpy((loc20 + 0x10), a2, 0x30);
    u64 r1 = AllocTagged(0x60, kAllocTag, 0);
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0) = Vtable_7101785648;
    At<void*>((void*)r1, 0x10) = G_7101785678;
    At<u32>((void*)r1, 0x18) = 0x5941504D;
    RawMemcpy((u8*)r1 + 0x20, (u64)(loc20 + 0), 0x40);
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= 0) {
        ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    At<void*>(loc8, 0x8) = (u8*)r1 + 0x10;
    At<u64>(loc8, 0x10) = r1;
    At<u32>(loc8, 0) = 5;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m12;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
    m12 = t13;
    if ((s32)m12 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);  // warm 1
    }
    u64 r5 = Fn_710004E470(self->mUnk28, (u8*)self + 0x38, (loc8 + 0));
    u8* v7 = At<u8*>(loc8, 0x10);
    u32 m21;
    u32 t17 = __atomic_sub_fetch((u32*)(v7 + 0x8), 1, __ATOMIC_ACQ_REL);
    m21 = t17;
    u64 m26;
    if ((s32)m21 <= 0) {
        u64 v8 = At<u64>(loc8, 0x10);  // warm 1
        u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);  // warm 1
        m26 = r6;  // warm 1
    } else {
        m26 = r5;
    }
    return m26;
}

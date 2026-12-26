// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71018226E0[] __asm__("g_71018226E0");
extern u8 Vtable_7101822710[] __asm__("g_7101822710");
extern u8 G_7101822740[] __asm__("g_7101822740");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710014E598(void*, void*, u64, u64) __asm__("Fn_710014E598");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj14E3E0;

struct Ret14E3E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret14E3E0 Fn_710014E3E0(Obj14E3E0* self, u64 a1, u64 a2) __asm__("Fn_710014E3E0");

// 0x710014E3E0
Ret14E3E0 Fn_710014E3E0(Obj14E3E0* self, u64 a1, u64 a2) {
    Ret14E3E0 ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71018226E0;
    Fn_710014E598((u8*)r0 + 0x10, self, a1, a2);
    u64 r2 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>((void*)r2, 0) = Vtable_7101822710;
    At<u32>((void*)r2, 0x8) = 1;
    At<void*>((void*)r2, 0x10) = G_7101822740;
    At<u32>((void*)r2, 0x18) = 0x46504953;
    At<void*>((void*)r2, 0x20) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x28) = r0;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= 0) {
        ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    ret.mUnk08 = (u8*)r2 + 0x10;
    ret.mUnk10 = r2;
    ret.mUnk00 = 0x12;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m10;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
    m10 = t17;
    if ((s32)m10 <= 0) {
        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r2, 0), 0x8)))(r2);  // warm 1
    }
    u32 m15;
    u32 t21 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m15 = t21;
    if ((s32)m15 <= 0) {
        u64 v5 = (u64)VtableEntry(kEmptyOwner, 0x8);  // warm 2
        ((void (*)(void*, u64))v5)(kEmptyOwner, v5);  // warm 2
        return ret;  // warm 2
    }
    return ret;
}

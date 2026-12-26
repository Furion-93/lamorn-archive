// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710180AE50[] __asm__("g_710180AE50");
extern u8 G_710180AF98[] __asm__("g_710180AF98");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCA7A00;

struct RetCA7A00 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCA7A00 InitCA7A00(ObjCA7A00* self);

// 0x7100CA7A00
RetCA7A00 InitCA7A00(ObjCA7A00* self) {
    RetCA7A00 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u16>((void*)r0, 0x24) = 0;
    At<u32>((void*)r0, 0x20) = 0x3452504D;
    At<void*>((void*)r0, 0x18) = self;
    At<void*>((void*)r0, 0x10) = G_710180AF98;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710180AE50;
    u64 v0 = At<u64>(gNullOwner, 0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0) {
        u64 v2 = (u64)VtableEntry(v0, 0x8);  // cold
        ((void (*)(u64, u64))v2)(v0, v2);  // cold
        return ret;  // cold
    }
    return ret;
}

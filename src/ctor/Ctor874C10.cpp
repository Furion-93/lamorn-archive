// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710180C4A0[] __asm__("g_710180C4A0");
u64 Fn_7100EFBEA8(void*, void*, void*, void*) __asm__("Fn_7100EFBEA8");
u64 AllocTagged(u64) __asm__("_ZnwmPKcPv");

struct Obj874C10;

struct Ret874C10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2);

// 0x7100874C10
Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2) {
    Ret874C10 ret;
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 made = ((u64 (*)(u64, void*, u64))AllocTagged)(0xF0, (u8*)kAllocTag, 0);
    At<u32>(made, 8) = 1;
    At<u64>(made, 0) = (u64)((u8*)Vtable_710180C4A0);
    u64 inner = made + 16;
    u64 first = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    At<u64>(loc10, 0) = first;
    At<u64>(loc10, 8) = second;
    __atomic_fetch_add((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);
    u64 first2 = At<u64>(a2, 0);
    u64 second2 = At<u64>(a2, 8);
    At<u64>(loc0, 0) = first2;
    At<u64>(loc0, 8) = second2;
    __atomic_fetch_add((u32*)(second2 + 8), 1, __ATOMIC_ACQ_REL);
    Fn_7100EFBEA8((void*)inner, self, loc10, loc0);
    u64 inner2 = At<u64>(loc0, 8) + 8;
    u32 made2 = __atomic_sub_fetch((u32*)(inner2), 1, __ATOMIC_ACQ_REL);
    if ((s32)made2 <= 0) {
        u64 second3 = At<u64>(loc0, 8);  // cold
        u64 method = At<u64>(At<u64>(second3, 0), 8);  // cold
        ((void (*)(u64))method)(second3);  // cold
    }
    u64 inner3 = At<u64>(loc10, 8) + 8;
    u32 made4 = __atomic_sub_fetch((u32*)(inner3), 1, __ATOMIC_ACQ_REL);
    if ((s32)made4 <= 0) {
        u64 second4 = At<u64>(loc10, 8);  // cold
        u64 method2 = At<u64>(At<u64>(second4, 0), 8);  // cold
        ((void (*)(u64))method2)(second4);  // cold
    }
    At<u64>((u8*)&ret, 0) = inner;
    At<u64>((u8*)&ret, 8) = made;
    return ret;
}

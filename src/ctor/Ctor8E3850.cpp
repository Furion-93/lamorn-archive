// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Tracker8E390C_Init(u64, void*, f32) __asm__("_ZN13Tracker8E390C4InitEPK10TSharedPtrIvEf") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8E3850 {
    f32 mUnk00;  // 0x00
};

struct Ret8E3850 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

struct Arg1_8E3850 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Ret8E3850 Fn_71008E3850(Obj8E3850* self, Arg1_8E3850* a1) __asm__("Fn_71008E3850");

// 0x71008E3850
Ret8E3850 Fn_71008E3850(Obj8E3850* self, Arg1_8E3850* a1) {
    alignas(16) u8 frame[0x10];
    Ret8E3850 ret;
    u64 r0 = AllocTagged(0x100, kAllocTag, 0);
    f32 v0 = self->mUnk00;
    u64 v1 = a1->mUnk00;
    u64 v2 = a1->mUnk08;
    At<u64>(frame, 0) = v1;
    At<u64>(frame, 0x8) = v2;
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    Fn_Tracker8E390C_Init(r0, frame, v0);
    u64 v3 = At<u64>(frame, 0x8);
    ret.mUnk00 = r0;
    u32 m3 = __atomic_sub_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);  // cold
        ((void (*)(u64, u64))v6)(v4, v6);  // cold
        return ret;  // cold
    }
    return ret;
}

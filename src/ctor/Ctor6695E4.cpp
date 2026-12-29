// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C2B3D4[] __asm__("g_7100C2B3D4");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
void Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_71006696F4(void*, u64) __asm__("Fn_71006696F4");
void GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6695E4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
};

u64 Init6695E4(Obj6695E4* self, u64 a1);

// 0x71006695E4
u64 Init6695E4(Obj6695E4* self, u64 a1) {
    GuidRefOwner_ResolveHandles(self, a1);
    u64 inner = self->mUnk30 + 72;
    u64 field20 = self->mUnk20;
    u64 inner2 = At<u64>(field20, 0x38) + 48;
    Fn_710033B5A0((void*)inner, field20, (void*)inner2, (u8*)self + 0x38);
    u64 field202 = self->mUnk20;
    u64 inner3 = field202 + 0x178;
    u64 result = AllocTagged(0x40, (u8*)kAllocTag, 0);
    At<u64>(result, 0) = (u64)((u8*)Vtable_71017BE978);
    At<u64>(result, 8) = 0;
    At<u64>(result, 0x10) = 0;
    At<u64>(result, 0x18) = (u64)self;
    At<u64>(result, 0x20) = (u64)((u8*)G_7100C2B3D4);
    At<u64>(result, 0x28) = 0;
    At<u64>(result, 0x30) = 0;
    At<u64>(result, 0x38) = inner3;
    u64 value180 = At<u64>(field202, 0x180);
    At<u64>(result, 8) = value180;
    At<u64>(result, 0x10) = 0;
    if (value180 != 0) {
        At<u64>(value180, 0x10) = result;  // warm 1
    }
    u64 inner4 = At<u64>(field202, 0x188) + 1;
    At<u64>(field202, 0x188) = inner4;
    if (At<u64>(field202, 0x178) == 0) {
        At<u64>(inner3, 0) = result;
    }
    if (At<u64>(field202, 0x180) == value180) {
        At<u64>(field202, 0x180) = result;
    }
    u64 field90 = self->mUnk90;
    if (field90 != result) {
        self->mUnk90 = result;  // cold
        if (field90 != 0) {  // cold
            u64 method = At<u64>(At<u64>(field90, 0), 8);  // cold
            result = ((u64 (*)(u64))method)(field90);  // cold
        }
    }
    u32 bits = self->mUnk1C & 248;
    if (bits == 216) {
        return Fn_71006696F4(self, a1);
    }
    return result;
}

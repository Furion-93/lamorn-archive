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
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = self->mUnk20;
    Fn_710033B5A0(v0 + 0x48, v1, At<u8*>(v1, 0x38) + 0x30, (u8*)self + 0x38);
    u8* v3 = (u8*)self->mUnk20;
    u64 r2 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r2, 0) = Vtable_71017BE978;
    __builtin_memset((u8*)(void*)r2 + 0x8, 0, 0x10);
    At<void*>(r2, 0x18) = self;
    At<void*>(r2, 0x20) = G_7100C2B3D4;
    __builtin_memset((u8*)(void*)r2 + 0x28, 0, 0x10);
    At<void*>(r2, 0x38) = v3 + 0x178;
    u64 v4 = At<u64>(v3, 0x180);
    At<u64>(r2, 0x8) = v4;
    At<u64>(r2, 0x10) = 0;
    if (v4 != 0) {
        At<u64>(v4, 0x10) = r2;  // warm 1
    }
    At<void*>(v3, 0x188) = At<u8*>(v3, 0x188) + 0x1;
    if (At<u64>(v3, 0x178) == 0) {
        At<u64>(v3, 0x178) = r2;
    }
    if (At<u64>(v3, 0x180) == v4) {
        At<u64>(v3, 0x180) = r2;
    }
    u64 v8 = self->mUnk90;
    u64 m2;
    if (v8 != r2) {
        self->mUnk90 = r2;  // cold
        u64 m0;  // cold
        if (v8 == 0) {  // cold
            m0 = r2;  // cold
        } else {
            u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>(v8, 0), 0x8)))(v8);  // cold
            m0 = r3;  // cold
        }
        m2 = m0;  // cold
    } else {
        m2 = r2;
    }
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 != 0xD8u) {
        return m2;  // cold
    } else {
        return Fn_71006696F4(self, a1);
    }
}

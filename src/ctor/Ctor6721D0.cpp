// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100554C14[] __asm__("g_7100554C14");
extern u8 G_7100C4C3D8[] __asm__("g_7100C4C3D8");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017DCE68[] __asm__("g_71017DCE68");
extern u8 Vtable_71017DCE90[] __asm__("g_71017DCE90");
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6721D0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_71006721D0(Obj6721D0* self, u8* a1) __asm__("Fn_71006721D0");

// 0x71006721D0
u32 Fn_71006721D0(Obj6721D0* self, u8* a1) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        self->mUnk48 = 0;  // cold
        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v0, 0), 0x8)))(v0);  // cold
    }
    u64 v3 = self->mUnk50;
    if (v3 != 0) {
        self->mUnk50 = 0;  // cold
        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v3, 0), 0x8)))(v3);  // cold
    }
    u64 r2 = FindNamed(self, (u8*)a1 + 0x38, 0xDD3159C, 0x3F069BE4);
    if ((u32)((u32)r2 + 1) == 0) {
        return r2;
    }
    u32 t0 = (u32)((u32)r2 & 0x1FFFFu);
    u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v6 = At<u64>((void*)t2, 0);
    if (v6 == 0) {
        return r2;
    }
    if (At<u32>((void*)v6, 0x18) != (u32)r2) {
        return r2;
    }
    u32 t3 = (u32)(((u32)At<u8>((void*)v6, 0x1C)) & 6);
    if (t3 != 2) {
        return r2;
    }
    u64 r3 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v6, 0), 0x10)))(v6);
    if ((u32)r3 != 0x97E65DDDu) {
        return r3;
    }
    u64 r4 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r4, 0) = Vtable_71017DCE68;
    At<u64>((void*)r4, 0x8) = 0;
    At<u64>((void*)r4, 0x10) = 0;
    At<void*>((void*)r4, 0x18) = self;
    At<void*>((void*)r4, 0x20) = G_7100C4C3D8;
    At<u64>((void*)r4, 0x28) = 0;
    At<u64>((void*)r4, 0x30) = 0;
    At<void*>((void*)r4, 0x38) = (u8*)v6 + 0x150;
    u64 v11 = At<u64>((void*)v6, 0x158);
    At<u64>((void*)r4, 0x8) = v11;
    At<u64>((void*)r4, 0x10) = 0;
    if (v11 != 0) {
        At<u64>((void*)v11, 0x10) = r4;  // cold
    }
    At<void*>((void*)v6, 0x160) = (u8*)At<u64>((void*)v6, 0x160) + 0x1;
    if (At<u64>((void*)v6, 0x150) == 0) {
        At<u64>((void*)v6, 0x150) = r4;
    }
    if (!((u8*)v11 != (u8*)At<u64>((void*)v6, 0x158))) {
        At<u64>((void*)v6, 0x158) = r4;
    }
    u64 v15 = self->mUnk48;
    if (v15 != r4) {
        self->mUnk48 = r4;  // cold
        if (v15 != 0) {  // cold
            ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v15, 0), 0x8)))(v15);  // cold
        }
    }
    u64 r6 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r6, 0) = Vtable_71017DCE90;
    At<u64>((void*)r6, 0x8) = 0;
    At<u64>((void*)r6, 0x10) = 0;
    At<void*>((void*)r6, 0x18) = self;
    At<void*>((void*)r6, 0x20) = G_7100554C14;
    At<u64>((void*)r6, 0x28) = 0;
    At<u64>((void*)r6, 0x30) = 0;
    At<void*>((void*)r6, 0x38) = (u8*)v6 + 0x180;
    u64 v18 = At<u64>((void*)v6, 0x188);
    At<u64>((void*)r6, 0x8) = v18;
    At<u64>((void*)r6, 0x10) = 0;
    if (v18 != 0) {
        At<u64>((void*)v18, 0x10) = r6;  // cold
    }
    At<void*>((void*)v6, 0x190) = (u8*)At<u64>((void*)v6, 0x190) + 0x1;
    if (At<u64>((void*)v6, 0x180) == 0) {
        At<u64>((void*)v6, 0x180) = r6;
    }
    if (!((u8*)v18 != (u8*)At<u64>((void*)v6, 0x188))) {
        At<u64>((void*)v6, 0x188) = r6;
    }
    u64 v22 = self->mUnk50;
    if (v22 != r6) {
        self->mUnk50 = r6;  // cold
        if (v22 == 0) {  // cold
            return r6;  // cold
        }
        u64 v24 = At<u64>((void*)At<u64>((void*)v22, 0), 0x8);  // cold
        return ((u32 (*)(u64, u64))v24)(v22, v24);  // cold
    }
    return r6;
}

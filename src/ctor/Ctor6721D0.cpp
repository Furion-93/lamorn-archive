// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100554C14[] __asm__("g_7100554C14");
extern u8 G_7100C4C3D8[] __asm__("g_7100C4C3D8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DCE68[] __asm__("g_71017DCE68");
extern u8 G_71017DCE90[] __asm__("g_71017DCE90");
u64 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6721D0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_71006721D0(Obj6721D0* self, u8* a1) __asm__("Fn_71006721D0");

// 0x71006721D0
u32 Fn_71006721D0(Obj6721D0* self, u8* a1) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        self->mUnk48 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk50;
    if (v3 != 0) {
        self->mUnk50 = 0x0;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 r2 = Fn_7100065570(self, (u8*)a1 + 0x38, 0xDD3159C, 0x3F069BE4);
    if ((u32)((u32)r2 + 0x1u) == 0) {
        return r2;
    } else {
        u32 t0 = (u32)((u32)r2 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        if (v6 == 0) {
            return r2;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != (u32)r2) {
                return r2;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                if (t3 != 0x2u) {
                    return r2;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r3 = ((u64 (*)(u64))v10)(v6);
                    if ((u32)r3 != 0x97E65DDDu) {
                        return r3;
                    } else {
                        u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r4, 0x0) = G_71017DCE68;
                        At<u64>((void*)r4, 0x8) = 0x0;
                        At<u64>((void*)r4, 0x10) = 0x0;
                        At<void*>((void*)r4, 0x18) = self;
                        At<void*>((void*)r4, 0x20) = G_7100C4C3D8;
                        At<u64>((void*)r4, 0x28) = 0x0;
                        At<u64>((void*)r4, 0x30) = 0x0;
                        At<void*>((void*)r4, 0x38) = (u8*)v6 + 0x150;
                        u64 v11 = At<u64>((void*)v6, 0x158);
                        At<u64>((void*)r4, 0x8) = v11;
                        At<u64>((void*)r4, 0x10) = 0x0;
                        if (v11 != 0) {
                            At<u64>((void*)v11, 0x10) = r4;  // cold
                        }
                        u64 v12 = At<u64>((void*)v6, 0x160);
                        At<void*>((void*)v6, 0x160) = (u8*)v12 + 0x1;
                        u64 v13 = At<u64>((void*)v6, 0x150);
                        if (!(v13 != 0)) {
                            At<u64>((void*)v6, 0x150) = r4;
                        }
                        u64 v14 = At<u64>((void*)v6, 0x158);
                        if (!((u8*)v11 != (u8*)v14)) {
                            At<u64>((void*)v6, 0x158) = r4;
                        }
                        u64 v15 = self->mUnk48;
                        if (v15 != r4) {
                            self->mUnk48 = r4;  // cold
                            if (!(v15 == 0)) {  // cold
                                u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                                u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                                ((void (*)(u64))v17)(v15);  // cold
                            }
                        }
                        u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r6, 0x0) = G_71017DCE90;
                        At<u64>((void*)r6, 0x8) = 0x0;
                        At<u64>((void*)r6, 0x10) = 0x0;
                        At<void*>((void*)r6, 0x18) = self;
                        At<void*>((void*)r6, 0x20) = G_7100554C14;
                        At<u64>((void*)r6, 0x28) = 0x0;
                        At<u64>((void*)r6, 0x30) = 0x0;
                        At<void*>((void*)r6, 0x38) = (u8*)v6 + 0x180;
                        u64 v18 = At<u64>((void*)v6, 0x188);
                        At<u64>((void*)r6, 0x8) = v18;
                        At<u64>((void*)r6, 0x10) = 0x0;
                        if (v18 != 0) {
                            At<u64>((void*)v18, 0x10) = r6;  // cold
                        }
                        u64 v19 = At<u64>((void*)v6, 0x190);
                        At<void*>((void*)v6, 0x190) = (u8*)v19 + 0x1;
                        u64 v20 = At<u64>((void*)v6, 0x180);
                        if (!(v20 != 0)) {
                            At<u64>((void*)v6, 0x180) = r6;
                        }
                        u64 v21 = At<u64>((void*)v6, 0x188);
                        if (!((u8*)v18 != (u8*)v21)) {
                            At<u64>((void*)v6, 0x188) = r6;
                        }
                        u64 v22 = self->mUnk50;
                        if (v22 != r6) {
                            self->mUnk50 = r6;  // cold
                            if (v22 == 0) {  // cold
                                return r6;  // cold
                            } else {
                                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                return ((u32 (*)(u64, u64))v24)(v22, v24);  // cold
                            }
                        } else {
                            return r6;
                        }
                    }
                }
            }
        }
    }
}

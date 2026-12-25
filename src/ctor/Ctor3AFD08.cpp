// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710031FC38[] __asm__("g_710031FC38");
extern u8 G_71007CBB08[] __asm__("g_71007CBB08");
extern u8 G_7100F41804[] __asm__("g_7100F41804");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B84F0[] __asm__("g_71017B84F0");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3AFD08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x3A8];
    u64 mUnk3F8;  // 0x3F8
};

u64 Init3AFD08(Obj3AFD08* self, u8* a1);

// 0x71003AFD08
u64 Init3AFD08(Obj3AFD08* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r1 = ((u64 (*)(u64, void*, u32))v4)(v2, (u8*)self + 0x40, 0x0);
        m4 = r1;
    }
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0xF0);
    u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
    u64 m17;
    if ((u32)v7 == 0) {
        u64 t0 = (u64)(v6 + (v7 << 2));  // cold
        u64 m6;  // cold
        if (v6 == t0) {  // cold
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v8 = At<u64>((void*)v5, 0xB0);
            u64 t1 = (u64)(v6 - v6);
            u64 t2 = (u64)(v8 + t1);
            m6 = t2;
        }
        m17 = m6;  // cold
    } else {
        u64 t3 = (u64)(v7 << 2);
        u64 m10;
        u64 l0 = v6;
        u64 l1 = t3;
        for (;;) {
            u32 v9 = At<u32>((void*)l0, 0x0);
            if (v9 == 0x7DB10F4Cu) {
                u64 t4 = (u64)&((f32*)(v6))[v7];
                if (l0 == t4) {
                    m10 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v10 = At<u64>((void*)v5, 0xB0);
                    u64 t5 = (u64)(l0 - v6);
                    u64 t6 = (u64)(v10 + t5);
                    m10 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m10 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m17 = m10;
    }
    u32 v11 = At<u32>((void*)m17, 0x0);
    u64 m49;
    if ((u32)(v11 + 0x1u) == 0) {
        m49 = m4;
    } else {
        u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v12 = At<u64>((void*)t10, 0x0);
        u64 m43;
        if (v12 == 0) {
            m43 = m4;
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);
            u64 m37;
            if (v13 != v11) {
                m37 = m4;
            } else {
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t11 = (u32)(v14 & 0x6u);
                u64 m31;
                if (t11 != 0x2u) {
                    m31 = m4;
                } else {
                    u64 v15 = At<u64>((void*)v12, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    u64 r2 = ((u64 (*)(u64))v16)(v12);
                    u64 m25;
                    if ((u32)r2 != 0x7DB10F4Cu) {
                        m25 = r2;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71007CBB08;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_71003AFF20(v12, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100F41804;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r4 = Fn_CallbackHolder3B00CC_AddCallback(v12, (frame + 0x0));
                        m25 = r4;
                    }
                    m31 = m25;
                }
                m37 = m31;
            }
            m43 = m37;
        }
        m49 = m43;
    }
    u64 v17 = At<u64>(a1, 0x10);
    u64 v18 = At<u64>((void*)v17, 0x8);
    u64 t12 = (u64)((u8*)v18) + 0x7F5D0ull;
    u64 v19 = At<u64>((void*)t12, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x1A0);
    u64 m56;
    if (v20 == 0) {
        m56 = m49;
    } else {
        u64 r5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r5, 0x0) = G_71017B84F0;
        At<u64>((void*)r5, 0x8) = 0x0;
        At<u64>((void*)r5, 0x10) = 0x0;
        At<void*>((void*)r5, 0x18) = self;
        At<void*>((void*)r5, 0x20) = G_710031FC38;
        At<u64>((void*)r5, 0x28) = 0x0;
        At<u64>((void*)r5, 0x30) = 0x0;
        At<void*>((void*)r5, 0x38) = (u8*)v20 + 0x80;
        u64 v21 = At<u64>((void*)v20, 0x88);
        At<u64>((void*)r5, 0x8) = v21;
        At<u64>((void*)r5, 0x10) = 0x0;
        if (!(v21 == 0)) {
            At<u64>((void*)v21, 0x10) = r5;
        }
        u64 v22 = At<u64>((void*)v20, 0x90);
        At<void*>((void*)v20, 0x90) = (u8*)v22 + 0x1;
        u64 v23 = At<u64>((void*)v20, 0x80);
        if (v23 == 0) {
            At<u64>((void*)v20, 0x80) = r5;  // warm 2
        }
        u64 v24 = At<u64>((void*)v20, 0x88);
        if (!((u8*)v21 != (u8*)v24)) {
            At<u64>((void*)v20, 0x88) = r5;
        }
        u64 v25 = self->mUnk3F8;
        u64 m54;
        if (v25 != r5) {
            self->mUnk3F8 = r5;  // warm 3
            u64 m52;  // warm 3
            if (v25 == 0) {  // warm 3
                m52 = r5;  // warm 3
            } else {
                u64 v26 = At<u64>((void*)v25, 0x0);  // warm 4
                u64 v27 = At<u64>((void*)v26, 0x8);  // warm 4
                u64 r6 = ((u64 (*)(u64))v27)(v25);  // warm 4
                m52 = r6;  // warm 4
            }
            m54 = m52;  // warm 5
        } else {
            m54 = r5;
        }
        m56 = m54;
    }
    return m56;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710031FC38[] __asm__("g_710031FC38");
extern u8 G_71007CBB08[] __asm__("g_71007CBB08");
extern u8 G_7100F41804[] __asm__("g_7100F41804");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017B84F0[] __asm__("g_71017B84F0");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3AFD08 {
    u8 mPad00[0x20];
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
    u64 v1 = At<u64>((void*)self->mUnk20, 0x90);
    RemoveRegistryEntry((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 v3 = At<u64>((void*)v2, 0);
        u64 r1 = ((u64 (*)(u64, void*, u32))At<u64>((void*)v3, 0x10))(v2, (u8*)self + 0x40, 0);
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
            m6 = (u64)kNoParam;  // cold
        } else {  // cold
            m6 = At<u64>((void*)v5, 0xB0) + (v6 - v6);
        }
        m17 = m6;  // cold
    } else {
        u64 m10;
        u64 l0 = v6;
        u64 l1 = v7 << 2;
        for (;;) {
            u32 v9 = At<u32>((void*)l0, 0);
            if (v9 == 0x7DB10F4Cu) {
                u64 t4 = (u64)&((f32*)(v6))[v7];
                if (l0 == t4) {
                    m10 = (u64)kNoParam;  // warm 1
                    break;
                } else {
                    m10 = At<u64>((void*)v5, 0xB0) + (l0 - v6);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m10 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)((u64)l0 + 0x4);
                l1 = t7;
            }
        }
        m17 = m10;
    }
    u32 v11 = At<u32>((void*)m17, 0);
    u64 m49;
    if ((u32)(v11 + 1) == 0) {
        m49 = m4;
    } else {
        u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v12 = At<u64>((void*)t10, 0);
        u64 m43;
        if (v12 == 0) {
            m43 = m4;
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);
            u64 m37;
            if (v13 != v11) {
                m37 = m4;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v12, 0x1C)) & 6);
                u64 m31;
                if (t11 != 2) {
                    m31 = m4;
                } else {
                    u64 r2 = ((u64 (*)(u64))VtableEntry((void*)v12, 0x10))(v12);
                    u64 m25;
                    if ((u32)r2 != 0x7DB10F4Cu) {
                        m25 = r2;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_71007CBB08;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        AddCallback(v12, (frame + 0));
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_7100F41804;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r4 = CallbackHolder3B00CC_AddCallback(v12, (frame + 0));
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
    u64 t12 = (u64)((u8*)At<u64>((void*)v17, 0x8)) + 0x7F5D0ull;
    u64 v20 = At<u64>((void*)At<u64>((void*)t12, 0), 0x1A0);
    u64 m56;
    if (v20 == 0) {
        m56 = m49;
    } else {
        u64 r5 = AllocTagged(0x40, kAllocTag, 0);
        At<void*>((void*)r5, 0) = Vtable_71017B84F0;
        At<u64>((void*)r5, 0x8) = 0;
        At<u64>((void*)r5, 0x10) = 0;
        At<void*>((void*)r5, 0x18) = self;
        At<void*>((void*)r5, 0x20) = G_710031FC38;
        At<u64>((void*)r5, 0x28) = 0;
        At<u64>((void*)r5, 0x30) = 0;
        At<void*>((void*)r5, 0x38) = (u8*)v20 + 0x80;
        u64 v21 = At<u64>((void*)v20, 0x88);
        At<u64>((void*)r5, 0x8) = v21;
        At<u64>((void*)r5, 0x10) = 0;
        if (v21 != 0) {
            At<u64>((void*)v21, 0x10) = r5;
        }
        At<void*>((void*)v20, 0x90) = (u8*)At<u64>((void*)v20, 0x90) + 0x1;
        if (At<u64>((void*)v20, 0x80) == 0) {
            At<u64>((void*)v20, 0x80) = r5;  // warm 2
        }
        if (!((u8*)v21 != (u8*)At<u64>((void*)v20, 0x88))) {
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
                u64 r6 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v25, 0), 0x8)))(v25);  // warm 4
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

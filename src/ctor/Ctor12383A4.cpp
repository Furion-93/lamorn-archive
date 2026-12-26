// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71012385A8[] __asm__("g_71012385A8");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 gNodeVtbl[] __asm__("g_71017B7610");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12383A4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x204];
    u32 mUnk2D4;  // 0x2D4
};

u64 Init12383A4(Obj12383A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71012383A4
u64 Init12383A4(Obj12383A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m13;
    u64 m14;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m6;
        u64 m7;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = 0x30;
        u64 l11 = v2;
        u64 l12 = a2;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        u64 l18 = v2;
        u64 l19 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l18, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m0;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l9;  // warm 10
                u64 r0 = SharedEntry30Vector_Erase((u8*)v0 + 0x40, l18, (u8*)l18 + 0x30);  // warm 10
                u64 v4 = At<u64>(frame, 0x18);  // warm 10
                u64 v5 = At<u64>((void*)v0, 0x58);  // warm 10
                m5 = (u64)At<u32>((void*)v0, 0x50);  // warm 10
                m2 = 0x30;  // warm 10
                m3 = v5;  // warm 10
                m4 = r0;  // warm 10
                m0 = r0;  // warm 10
                m1 = v4;  // warm 10
            } else {
                m5 = l19;
                m2 = l10;
                m3 = l11;
                m4 = (u64)(u8*)l18 + 0x30;
                m0 = l8;
                m1 = l9;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m4 == t0) {
                m6 = m0;
                m7 = m1;
                break;
            }
            l8 = m0;
            l9 = m1;
            l10 = m2;
            l11 = m3;
            l18 = m4;
            l19 = m5;
        }
        m13 = m6;
        m14 = m7;
    } else {
        m13 = (u64)self;
        m14 = a1;
    }
    u64 v7 = self->mUnk30;
    u32 v8 = At<u32>((void*)v7, 0x30);
    u64 v9 = At<u64>((void*)v7, 0x20);
    u64 v10 = At<u64>((void*)v7, 0x28);
    self->mUnk2D4 = v8;
    At<u64>(self, 0x2C4) = v9;
    At<u64>(self, 0x2CC) = v10;
    u64 v11 = self->mUnk20;
    u64 v12 = At<u64>((void*)v11, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
    u64 m27;
    if ((u32)v13 == 0) {
        u64 t1 = (u64)(v12 + (v13 << 2));
        u64 m16 = v12 == t1 ? (u64)kNoParam : At<u64>((void*)v11, 0xB0) + (v12 - v12);
        m27 = m16;
    } else {
        u64 m20;
        u64 l20 = v12;
        u64 l21 = v13 << 2;
        for (;;) {
            u32 v15 = At<u32>((void*)l20, 0);
            if (v15 == 0xBCA078F7u) {
                u64 t5 = (u64)&((f32*)(v12))[v13];
                if (l20 == t5) {
                    m20 = (u64)kNoParam;
                    break;
                }
                u64 v16 = At<u64>((void*)v11, 0xB0);
                m20 = v16 + (l20 - v12);
                break;
            }
            u64 t8 = l21 - 4;
            if (l21 == 4) {
                m20 = (u64)kNoParam;
                break;
            }
            l20 = (u64)(u8*)l20 + 0x4;
            l21 = t8;
        }
        m27 = m20;
    }
    u32 v17 = At<u32>((void*)m27, 0);
    if ((u32)(v17 + 1) == 0) {
        return m13;
    }
    u64 t9 = (u64)((u64)v17 & 0x1FFFFull);
    u64 t10 = (u64)&((Stride<16>*)(m14))[t9];
    u64 t11 = (u64)((u8*)t10) + 0x570160ull;
    u64 v18 = At<u64>((void*)t11, 0);
    if (v18 == 0) {
        return m13;
    }
    u32 v19 = At<u32>((void*)v18, 0x18);
    if (v19 != v17) {
        return m13;
    }
    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
    u32 t12 = (u32)(v20 & 6);
    if (t12 != 2) {
        return m13;
    }
    u64 r1 = ((u64 (*)(u64, u64))(At<u64>((void*)At<u64>((void*)v18, 0), 0x10)))(v18, m14);
    if ((u32)r1 != 0xBCA078F7u) {
        return r1;
    }
    u64 r2 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r2, 0) = gNodeVtbl;
    At<u64>((void*)r2, 0x8) = 0;
    At<u64>((void*)r2, 0x10) = 0;
    At<void*>((void*)r2, 0x18) = self;
    At<void*>((void*)r2, 0x20) = G_71012385A8;
    At<u64>((void*)r2, 0x28) = 0;
    At<u64>((void*)r2, 0x30) = 0;
    At<void*>((void*)r2, 0x38) = (u8*)v18 + 0x440;
    u64 v23 = At<u64>((void*)v18, 0x448);
    At<u64>((void*)r2, 0x8) = v23;
    At<u64>((void*)r2, 0x10) = 0;
    if (v23 != 0) {
        At<u64>((void*)v23, 0x10) = r2;
    }
    u64 v24 = At<u64>((void*)v18, 0x450);
    At<void*>((void*)v18, 0x450) = (u8*)v24 + 0x1;
    if (At<u64>((void*)v18, 0x440) == 0) {
        At<u64>((void*)v18, 0x440) = r2;
    }
    if (!((u8*)v23 != (u8*)At<u64>((void*)v18, 0x448))) {
        At<u64>((void*)v18, 0x448) = r2;
    }
    u64 v27 = self->mUnkC8;
    if (v27 != r2) {
        self->mUnkC8 = r2;
        if (v27 == 0) {
            return r2;
        }
        u64 v28 = At<u64>((void*)v27, 0);
        u64 v29 = At<u64>((void*)v28, 0x8);
        return ((u64 (*)(u64, u64))v29)(v27, v29);
    }
    return r2;
}

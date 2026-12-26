// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710102633C[] __asm__("g_710102633C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kUnitScale[] __asm__("g_71013CB16C");
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 ReportLoaded(void*, u64, u64, u64) __asm__("Fn_71006878C0");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC4A768 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0xF5];
    u8 mUnk1FD;  // 0x1FD
};

u64 InitC4A768(ObjC4A768* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C4A768
u64 InitC4A768(ObjC4A768* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m14;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm 1
        u64 m7;  // warm 1
        f32 l0 = f0;  // warm 1
        f32 l1 = f1;  // warm 1
        f32 l2 = f2;  // warm 1
        f32 l3 = f3;  // warm 1
        f32 l4 = f4;  // warm 1
        f32 l5 = f5;  // warm 1
        f32 l6 = f6;  // warm 1
        f32 l7 = f7;  // warm 1
        u64 l8 = (u64)self;  // warm 1
        u64 l9 = a1;  // warm 1
        u64 l10 = (u64)((u64)v0 + 0x40);  // warm 1
        u64 l11 = (u64)v1;  // warm 1
        u64 l12 = v2;  // warm 1
        u64 l13 = a4;  // warm 1
        u64 l14 = a5;  // warm 1
        u64 l15 = a6;  // warm 1
        u64 l16 = a7;  // warm 1
        u64 l17 = v2;  // warm 1
        for (;;) {  // warm 1
            u32 v3 = (u32)At<u8>((void*)l17, 0x28);  // warm 1
            u64 m3;  // warm 1
            u64 m4;  // warm 1
            u64 m5;  // warm 1
            u64 m0;  // warm 1
            u64 m1;  // warm 1
            u64 m2;  // warm 1
            if (((v3 >> 1) & 1) == 0) {  // warm 1
                At<u64>(frame, 0x28) = l10;  // warm 1
                At<u64>(frame, 0x8) = l9;  // warm 1
                u64 r0 = SharedEntry30Vector_Erase(l10, l17, (u8*)l17 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x8);  // warm 1
                u64 v5 = At<u64>(frame, 0x28);  // warm 1
                u64 v6 = At<u64>((void*)v0, 0x58);  // warm 1
                m3 = (u64)At<u32>((void*)v0, 0x50);  // warm 1
                m4 = v6;  // warm 1
                m5 = r0;  // warm 1
                m0 = r0;  // warm 1
                m1 = v4;  // warm 1
                m2 = v5;  // warm 1
            } else {
                m3 = l11;  // cold
                m4 = l12;  // cold
                m5 = (u64)((u64)l17 + 0x30);  // cold
                m0 = l8;  // cold
                m1 = l9;  // cold
                m2 = l10;  // cold
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)0x30u);  // cold
            if (m5 == t0) {  // cold
                m7 = m1;  // cold
                break;
            } else {
                l8 = m0;  // cold
                l9 = m1;  // cold
                l10 = m2;  // cold
                l11 = m3;  // cold
                l12 = m4;  // cold
                l17 = m5;  // cold
                continue;
            }
        }
        m14 = m7;  // cold
    } else {
        m14 = a1;
    }
    u64 t1 = (u64)((u8*)m14) + 0x6F02C8ull;
    u64 v8 = At<u64>((void*)t1, 0);
    u64 m20;
    if (v8 == 0) {
        u64 r1 = ReportLoaded((u8*)m14 + 0x38, (u64)self->mUnk18, 0, 0);  // cold
        m20 = r1;  // cold
    } else {
        u64 v13 = At<u64>((void*)(At<u64>((void*)At<u64>((void*)self->mUnk20, 0x90), 0x88)), 0x38);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 v16 = At<u64>((void*)At<u64>((void*)v14, 0), 0x40);
        u64 r2 = ((u64 (*)(u64, void*, void*, u32))v16)(v14, (u8*)m14 + 0x38, self, 0);
        m20 = r2;
    }
    u32 t2 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u64 m26;
    if (t2 != 0xD8u) {
        m26 = m20;
    } else {
        u64 v18 = self->mUnk20;
        u64 r3 = AllocTagged(0x40, kAllocTag, 0);
        At<void*>((void*)r3, 0) = Vtable_71017BE978;
        At<u64>((void*)r3, 0x8) = 0;
        At<u64>((void*)r3, 0x10) = 0;
        At<void*>((void*)r3, 0x18) = self;
        At<void*>((void*)r3, 0x20) = G_710102633C;
        At<u64>((void*)r3, 0x28) = 0;
        At<u64>((void*)r3, 0x30) = 0;
        At<void*>((void*)r3, 0x38) = (u8*)v18 + 0x178;
        u64 v19 = At<u64>((void*)v18, 0x180);
        At<u64>((void*)r3, 0x8) = v19;
        At<u64>((void*)r3, 0x10) = 0;
        if (v19 != 0) {
            At<u64>((void*)v19, 0x10) = r3;  // cold
        }
        At<void*>((void*)v18, 0x188) = (u8*)At<u64>((void*)v18, 0x188) + 0x1;
        if (At<u64>((void*)v18, 0x178) == 0) {
            At<u64>((void*)v18, 0x178) = r3;
        }
        if (!((u8*)v19 != (u8*)At<u64>((void*)v18, 0x180))) {
            At<u64>((void*)v18, 0x180) = r3;
        }
        u64 v23 = self->mUnk100;
        u64 m24;
        if (v23 != r3) {
            self->mUnk100 = r3;  // cold
            u64 m22;  // cold
            if (v23 == 0) {  // cold
                m22 = r3;  // cold
            } else {
                u64 r4 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v23, 0), 0x8)))(v23);  // cold
                m22 = r4;  // cold
            }
            m24 = m22;  // cold
        } else {
            m24 = r3;
        }
        m26 = m24;
    }
    if (((u32)self->mUnk1FD) != 0) {
        return m26;  // cold
    } else {
        u64 v27 = self->mUnk30;
        u64 v28 = self->mUnk20;
        u32 v29 = (u32)At<u8>((void*)v27, 0x51);
        void* m29;
        if (v29 != 0) {
            m29 = kUnitScale;  // cold
        } else {
            m29 = (u8*)At<u64>((void*)v28, 0x38) + 0x30;
        }
        return Fn_710033B5A0((u8*)v27 + 0x10, v28, m29, (u8*)self + 0x108);
    }
}

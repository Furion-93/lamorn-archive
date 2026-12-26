// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100C45880[] __asm__("g_7100C45880");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
void PushCall(u64, void*, u64, u32, void*, void*, void*, void*) __asm__("Fn_7100351538");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC45794 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitC45794(ObjC45794* self, f32 f0);

// 0x7100C45794
void InitC45794(ObjC45794* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x40];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = (u64)v0 + 0x40;
        u64 l7 = v0;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m2;
            u64 m1;
            u64 m6;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc8, 0x8) = l6;
                At<u64>(loc8, 0x10) = l1;
                At<u64>(loc8, 0) = l7;
                u64 r0 = SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(loc8, 0);
                u64 v5 = At<u64>(loc8, 0x8);
                u64 v6 = At<u64>(loc8, 0x10);
                u64 v7 = At<u64>(v4, 0x58);
                m3 = (u64)At<u32>(v4, 0x50);
                m4 = 0x30;
                m5 = v7;
                m2 = r0;
                m1 = v6;
                m6 = v5;
                m7 = v4;
            } else {
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m2 = (u64)l2 + 0x30;
                m1 = l1;
                m6 = l6;
                m7 = l7;
            }
            u64 t0 = m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4;
            if (m2 == t0) {
                m9 = m1;
                break;
            }
            l1 = m1;
            l2 = m2;
            l3 = m3;
            l4 = m4;
            l5 = m5;
            l6 = m6;
            l7 = m7;
        }
        m18 = m9;
    } else {
        m18 = (u64)self;
    }
    u64 v10 = At<u64>(At<u8*>(m18, 0x20), 0x90);
    At<u64>(loc20, 0) = m18;
    At<void*>(loc20, 0x8) = G_7100C45880;
    At<void*>(loc20, 0x30) = (G_7100E88680 + 0x8);
    At<void*>(loc20, 0x38) = G_7100E88680;
    At<u64>(loc20, 0x10) = 0;
    At<u64>(loc20, 0x18) = 0;
    u64 t1 = v10 + 0x3F28ull;
    u64 t2 = v10 + 0x3F38ull;
    At<void*>(loc20, 0x20) = G_7100E88658;
    At<void*>(loc20, 0x28) = G_710074AD04;
    PushCall(t1, loc20, t2, 0, loc20 + 0x38, loc20 + 0x30, loc20 + 0x28, loc20 + 0x20);
}

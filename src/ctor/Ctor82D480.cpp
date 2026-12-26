// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
Pair2 Fn_710068BC3C(u64, u64, u64) __asm__("Fn_710068BC3C");
Pair2 Fn_71007FAEC0(void*, u64, u64, u64) __asm__("Fn_71007FAEC0");
void Fn_71007FB088(void*, u64) __asm__("Fn_71007FB088");

struct Obj82D480 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710082D480(Obj82D480* self, u64 a1, u64 a2) __asm__("Fn_710082D480");

// 0x710082D480
u64 Fn_710082D480(Obj82D480* self, u64 a1, u64 a2) {
    Pair2 p0 = Fn_71007FAEC0(self, a1, a2, (u64)self->mUnk10);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m13;
    if ((u32)r0 == 0) {
        m13 = r0;
    } else {
        u64 m6;
        u64 l0 = y0;
        u64 l1 = (u64)(u32)r0;
        for (;;) {
            u32 t7 = (u32)l1 - 1;
            u32 v1 = self->mUnk10;
            u32 v2 = self->mUnk14;
            u32 m1;
            if ((s32)v1 >= (s32)v2) {
                u64 t2 = (u64)(s32)((v2 == 0) ? 4 : (v2 << 1));
                Fn_71007FB088(self, t2);
                m1 = self->mUnk10;
            } else {
                m1 = v1;
            }
            self->mUnk10 = m1 + 1;
            u64 v4 = self->mUnk18;
            u64 t4 = v4 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0xF0u;
            At<u64>(t4, 0xD4) = 0;
            At<u64>(t4, 0x10) = 0;
            At<u64>(t4, 0x18) = FloatPair(0.005f, 0.005f);
            At<void*>(t4, 0) = kEmptyText;
            At<u64>(t4, 0x8) = 0;
            At<u64>(t4, 0xCC) = 0;
            At<u64>(t4, 0x48) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0x50) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0x58) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0x60) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0xDC) = FloatBits(2.0f);
            At<u64>(t4, 0xE4) = FloatPair(10.0f, 1.0f);
            At<u16>(t4, 0xEC) = 0;
            At<u8>(t4, 0xEE) = 0;
            At<u64>(t4, 0x20) = FloatPair(-1.0f, 0.01f);
            At<u64>(t4, 0xA0) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0xA8) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0x28) = FloatPair(0.01f, -1.0f);
            At<u64>(t4, 0x30) = FloatPair(0.0f, 0.05f);
            At<u64>(t4, 0x38) = FloatPair(0.0f, 0.05f);
            At<u64>(t4, 0x40) = FloatPair(0.1f, 0.05f);
            At<u64>(t4, 0x68) = FloatPair(1.0f, 0.0005f);
            At<u64>(t4, 0x70) = FloatPair(0.5f, 1.0f);
            At<u64>(t4, 0x78) = 0;
            At<u64>(t4, 0x80) = FloatPair(0.0f, 1.0f);
            At<u64>(t4, 0x88) = FloatPair(1.0f, -1.0f);
            At<u64>(t4, 0x90) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0x98) = FloatPair(-1.0f, 1.0f);
            At<u64>(t4, 0xB0) = FloatPair(1.0f, 1.0f);
            At<u64>(t4, 0xB8) = FloatPair(1.0f, 0.9f);
            At<u64>(t4, 0xC0) = FloatPair(2.0f, 1.0f);
            At<u32>(t4, 0xC8) = FloatBits(1.0f);
            u64 v5 = self->mUnk18;
            u64 v6 = (u64)(s32)self->mUnk10;
            u64 t5 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xF0u;
            Pair2 p2 = Fn_710068BC3C(t5 - 0xF0ull, a1, a2);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((u32)l1 != 1) {
                l0 = y2;
                l1 = (u64)t7;
                continue;
            } else {
                m6 = r2;
                break;
            }
        }
        m13 = m6;
    }
    return m13;
}

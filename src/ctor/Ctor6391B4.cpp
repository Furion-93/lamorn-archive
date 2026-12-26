// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100248D1C(u64, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
Pair2 Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void Fn_7100639A20(void*) __asm__("Fn_7100639A20");
Pair2 Fn_7100639B58(void*, u64) __asm__("Fn_7100639B58");

struct Obj6391B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_6391B4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x9C];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x3C];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

u64 Fn_71006391B4(Obj6391B4* self, u64 a1, Arg2_6391B4* a2) __asm__("Fn_71006391B4");

// 0x71006391B4
u64 Fn_71006391B4(Obj6391B4* self, u64 a1, Arg2_6391B4* a2) {
    Fn_7100639A20(self);
    Pair2 p1 = Fn_7100639B58(self, a1);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m16;
    if ((u64)a1 == 0) {
        m16 = r1;
    } else {
        u64 m6;
        u64 l0 = y1;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m1;
            if ((s32)v0 >= (s32)v1) {
                u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
                Fn_7100639B58(self, t2);  // cold
                m1 = self->mUnk00;  // cold
            } else {
                m1 = v0;
            }
            u64 v3 = self->mUnk08;
            self->mUnk00 = m1 + 1;
            u64 t4 = v3 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x108u;
            u64 t5 = t4 + 0xCull;
            At<u32>(t4, 0) = 0;
            At<u8>(t4, 0x4) = 0;
            At<u32>(t4, 0x8) = 0;
            At<u64>(t4, 0x90) = 0;
            At<u64>(t4, 0x98) = 0;
            At<u64>(t4, 0xA0) = t5;
            u64 v4 = a2->mUnkA0;
            u64 v5 = (u64)(s32)a2->mUnk00;
            Fn_7100248D1C(t4, t5, v4, v4 + (v5 << 2));
            At<u32>(t4, 0xA8) = 0;
            At<u8>(t4, 0xAC) = 0;
            At<u32>(t4, 0xB0) = 0;
            At<void*>(t4, 0xE8) = (u8*)t4 + 0xB4;
            At<u64>(t4, 0xD8) = 0;
            At<u64>(t4, 0xE0) = 0;
            u64 v6 = a2->mUnkE8;
            u64 v7 = (u64)(s32)a2->mUnkA8;
            Pair2 p4 = Fn_71002490A4((u8*)t4 + 0xA8, (u8*)t4 + 0xB4, v6, v6 + v7);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 v8 = a2->mUnkF8;
            u64 v9 = a2->mUnk100;
            u64 t8 = l1 - 1;
            At<u64>(t4, 0xF8) = v8;
            At<u64>(t4, 0x100) = v9;
            if (l1 == 1) {
                m6 = r4;
                break;
            }
            l0 = y4;
            l1 = t8;
        }
        m16 = m6;
    }
    return m16;
}

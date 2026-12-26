// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAC27C0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x24];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
};

struct Arg1_AC27C0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x24];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
};

void Fn_7100AC27C0(ObjAC27C0* self, Arg1_AC27C0* a1) __asm__("Fn_7100AC27C0");

// 0x7100AC27C0
void Fn_7100AC27C0(ObjAC27C0* self, Arg1_AC27C0* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk0C = (u8)((u32)a1->mUnk0C);
    a1->mUnk08 = 0;
    a1->mUnk0C = 0;
    u64 v3 = (u64)(s32)a1->mUnk10;
    self->mUnk10 = (u32)v3;
    if (!((s32)(u32)v3 < (s32)1)) {
        u64 l0 = (u64)a1 + 0x14;
        u64 l1 = v3;
        u64 l2 = (u64)self + 0x14;
        for (;;) {
            u64 t0 = l1 - 1;
            At<u32>(l2, 0) = At<u32>(l0, 0);
            if (l1 == 1) {
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t0;
            l2 = (u64)l2 + 0x4;
        }
    }
    u32 v5 = a1->mUnk98;
    a1->mUnk10 = 0;
    self->mUnk98 = v5;
    self->mUnk9C = a1->mUnk9C;
    self->mUnkA0 = a1->mUnkA0;
    At<u64>(a1, 0x98) = 0;
    a1->mUnkA0 = 0;
    u32 v8 = self->mUnk0C;
    u64 m3 = v8 != 0 ? self->mUnkA0 : (u64)self + 0x14;
    self->mUnkA8 = m3;
    self->mUnkB0 = a1->mUnkB0;
    self->mUnkB4 = (u8)((u32)a1->mUnkB4);
    a1->mUnkB0 = 0;
    a1->mUnkB4 = 0;
    u64 v12 = (u64)(s32)a1->mUnkB8;
    self->mUnkB8 = (u32)v12;
    if (!((s32)(u32)v12 < (s32)1)) {
        u64 l3 = (u64)a1 + 0xBC;
        u64 l4 = v12;
        u64 l5 = (u64)self + 0xBC;
        for (;;) {
            u32 v13 = At<u8>(l3, 0);
            u64 t1 = l4 - 1;
            At<u8>(l5, 0) = (u8)v13;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)l3 + 0x1;
            l4 = t1;
            l5 = (u64)l5 + 0x1;
        }
    }
    u32 v14 = a1->mUnkE0;
    a1->mUnkB8 = 0;
    self->mUnkE0 = v14;
    self->mUnkE4 = a1->mUnkE4;
    self->mUnkE8 = a1->mUnkE8;
    At<u64>(a1, 0xE0) = 0;
    a1->mUnkE8 = 0;
    u32 v17 = self->mUnkB4;
    u64 m7 = v17 != 0 ? self->mUnkE8 : (u64)self + 0xBC;
    self->mUnkF0 = m7;
    u64 v19 = a1->mUnk100;
    u64 v20 = a1->mUnk108;
    self->mUnk100 = v19;
    self->mUnk108 = v20;
    self->mUnk110 = a1->mUnk110;
}

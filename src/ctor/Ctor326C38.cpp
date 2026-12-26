// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710054564C(void*, u64) __asm__("Fn_710054564C");
void Fn_710094D254(void*, u64) __asm__("Fn_710094D254");

struct Obj326C38 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x404];
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
};

struct Arg1_326C38 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100326C38(Obj326C38* self, Arg1_326C38* a1) __asm__("Fn_7100326C38");

// 0x7100326C38
void Fn_7100326C38(Obj326C38* self, Arg1_326C38* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m16;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x41u) ? v1 == 0 : 0) {
        self->mUnk04 = 1;
        Fn_710054564C((u8*)self + 0x410, (u64)((u64)v0 + 0x1));
        u64 v2 = (u64)(s32)self->mUnk08;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)self;
            u64 l1 = (u64)self + 0x10;
            u64 l2 = v2 << 4;
            for (;;) {
                Fn_710094D254((u8*)self + 0x410, l1);
                u64 t1 = l2 - 0x10ull;
                if (l2 == 0x10ull) {
                    break;
                }
                l0 = (u64)self;
                l1 = (u64)l1 + 0x10;
                l2 = t1;
            }
        }
        self->mUnk420 = self->mUnk418;
        m16 = self->mUnk04;
    } else {
        m16 = v1;
    }
    if (m16 != 0) {
        u32 v5 = self->mUnk410;
        u32 v6 = self->mUnk414;
        u32 m21;
        if ((s32)v5 >= (s32)v6) {
            u64 t4 = (u64)(s32)((v6 == 0) ? 4 : (v6 << 1));
            Fn_710054564C((u8*)self + 0x410, t4);
            m21 = self->mUnk410;
        } else {
            m21 = v5;
        }
        u64 v8 = self->mUnk418;
        self->mUnk410 = m21 + 1;
        u64 t6 = (u64)(v8 + ((u64)(s32)m21 << 4));
        At<u64>(t6, 0) = a1->mUnk00;
        u64 v11 = (u64)Got_7101822E08;
        At<u64>(t6, 0x8) = a1->mUnk08;
        a1->mUnk00 = 0;
        a1->mUnk08 = v11;
        ADD_REF_COUNT(v11);
        self->mUnk420 = self->mUnk418;
    } else {
        u64 v13 = (u64)(s32)self->mUnk08;
        u64 t11 = (u64)((u64)((u64)self + 0x8) + (v13 << 4));
        At<u64>(t11, 0x8) = a1->mUnk00;
        u64 v16 = (u64)Got_7101822E08;
        At<u64>(t11, 0x10) = a1->mUnk08;
        a1->mUnk00 = 0;
        a1->mUnk08 = v16;
        ADD_REF_COUNT(v16);
        u32 v17 = self->mUnk08;
        self->mUnk08 = v17 + 1;
    }
    u32 v18 = self->mUnk00;
    self->mUnk00 = v18 + 1;
}

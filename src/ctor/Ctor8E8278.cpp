// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008E8338(void*, void*) __asm__("Fn_71008E8338");
Pair2 Fn_71008E839C(void*, void*) __asm__("Fn_71008E839C");
u64 Fn_71008E8520(void*, void*) __asm__("Fn_71008E8520");

struct Obj8E8278 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Ret8E8278 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret8E8278 Fn_71008E8278(Obj8E8278* self, u8* a1) __asm__("Fn_71008E8278");

// 0x71008E8278
Ret8E8278 Fn_71008E8278(Obj8E8278* self, u8* a1) {
    Ret8E8278 ret;
    Pair2 p0 = Fn_71008E839C(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u32 m18;
    if (((u8*)(v0 + (v1 << 2))) != (u8*)r0) {
        u64 v2 = self->mUnk18;
        u64 v3 = (u64)(s32)self->mUnk10;
        u64 t1 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
        u32 m8;
        if (t1 == y0) {
            Fn_71008E8338(self, a1);
            u64 r2 = Fn_71008E8520((u8*)self + 0x10, (u8*)a1 + 0x8);
            u64 v4 = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 t2 = v4 + (v5 << 2);
            u64 v6 = self->mUnk18;
            u64 v7 = (u64)(s32)self->mUnk10;
            u64 t3 = t2 - 4;
            u64 t4 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x30u;
            u64 t5 = t4 - 0x30ull;
            ret.mUnk00 = t3;
            ret.mUnk08 = t5;
            m8 = 1;
        } else {
            ret.mUnk00 = r0;
            ret.mUnk08 = y0;
            m8 = 0;
        }
        m18 = m8;
    } else {
        Fn_71008E8338(self, a1);
        u64 r4 = Fn_71008E8520((u8*)self + 0x10, (u8*)a1 + 0x8);
        u64 v8 = self->mUnk08;
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 t6 = v8 + (v9 << 2);
        u64 v10 = self->mUnk18;
        u64 v11 = (u64)(s32)self->mUnk10;
        u64 t7 = t6 - 4;
        u64 t8 = v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u;
        u64 t9 = t8 - 0x30ull;
        ret.mUnk00 = t7;
        ret.mUnk08 = t9;
        m18 = 1;
    }
    ret.mUnk10 = (u8)m18;
    return ret;
}

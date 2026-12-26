// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFAD0[] __asm__("g_71013BFAD0");
extern u8 G_71013BFC30[] __asm__("g_71013BFC30");
extern u8 G_71013BFD10[] __asm__("g_71013BFD10");

struct Obj848A10 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u32 mUnk1C;  // 0x1C
};

void Fn_7100848A10(Obj848A10* self, u64 a1, u64 a2) __asm__("Fn_7100848A10");

// 0x7100848A10
void Fn_7100848A10(Obj848A10* self, u64 a1, u64 a2) {
    u32 t0 = (u32)(s8)(u32)a1;
    if (t0 > 6) {
        self->mUnk00 = 0;  // cold
        self->mUnk1C = 0;  // cold
        At<u64>(self, 0x4) = 0xFFFFFFFFFFFFFFFF;  // cold
        At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;  // cold
        At<u64>(self, 0x14) = 0xFFFFFFFFFFFFFFFF;  // cold
        return;  // cold
    }
    switch (t0) {
    case 0:
    case 2:
    case 6:
        {
            u64 t1 = (u64)(((u64)a2 == 0) ? (u64)G_71013BFC30 : (u64)G_71013BFD10);
            u64 v0 = At<u64>(t1, 0);
            u64 v1 = At<u64>(t1, 0x8);
            At<u64>(self, 0) = v0;
            self->mUnk08 = v1;
            u64 v2 = At<u64>(t1, 0x10);
            u64 v3 = At<u64>(t1, 0x18);
            self->mUnk10 = v2;
            At<u64>(self, 0x18) = v3;
            return;
        }
    case 1:
    case 3:
        {
            self->mUnk00 = 0;  // cold
            self->mUnk1C = 0;  // cold
            At<u64>(self, 0x4) = 0xFFFFFFFFFFFFFFFF;  // cold
            At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;  // cold
            At<u64>(self, 0x14) = 0xFFFFFFFFFFFFFFFF;  // cold
            return;  // cold
        }
    case 4:
    case 5:
        {
            u64 t2 = (u64)(((u64)a2 == 0) ? (u64)G_71013BFAD0 : (u64)G_71013BFD10);  // cold
            u64 v4 = At<u64>(t2, 0);  // cold
            u64 v5 = At<u64>(t2, 0x8);  // cold
            At<u64>(self, 0) = v4;  // cold
            self->mUnk08 = v5;  // cold
            u64 v6 = At<u64>(t2, 0x10);  // cold
            u64 v7 = At<u64>(t2, 0x18);  // cold
            self->mUnk10 = v6;  // cold
            At<u64>(self, 0x18) = v7;  // cold
            return;  // cold
        }
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_7101822E08 __asm__("g_7101822E08");

struct Obj2120D8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Init2120D8(Obj2120D8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6);

// 0x71002120D8
void Init2120D8(Obj2120D8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6) {
    u64 v0 = G_7101822E08;
    ADD_REF_COUNT(v0);
    self->mUnk00 = 0;
    self->mUnk08 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk10 = 0;
    self->mUnk18 = (u32)a1;
    u64 v1 = At<u64>(a2, 0);
    At<u64>(self, 0x24) = At<u64>(a2, 0x8);
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(a3, 0);
    u64 v4 = At<u64>(a3, 0x8);
    At<u64>(self, 0x2C) = v3;
    u32 t8 = (u32)(((u32)a4 == 1) ? 1 : 0);
    At<u64>(self, 0x34) = v4;
    self->mUnk3C = (u8)t8;
    self->mUnk40 = (u8)At<u8>(a5, 0);
    self->mUnk48 = At<u64>(a5, 0x8);
    At<u8>(a5, 0) = 0;
    self->mUnk50 = (u8)At<u8>(a6, 0);
    self->mUnk58 = At<u64>(a6, 0x8);
    At<u8>(a6, 0) = 0;
    u64 v9 = self->mUnk48;
    if (!((u8*)self->mUnk00 == (u8*)At<u64>(v9, 0))) {
        if ((s32)DROP_REF_COUNT(At<u64>(v9, 0x8)) <= 0) {
            u64 v13 = At<u64>(v9, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
        At<u64>(v9, 0) = self->mUnk00;
        u64 v17 = self->mUnk08;
        At<u64>(v9, 0x8) = v17;
        ADD_REF_COUNT(v17);
    }
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // warm 1
        return;  // warm 1
    }
}

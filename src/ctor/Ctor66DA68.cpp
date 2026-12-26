// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710006221C(void*, void*, u64, void*) __asm__("Fn_710006221C");

struct Obj66DA68 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret66DA68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u8 mPad18[0x18];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
};

Ret66DA68 Fn_710066DA68(Obj66DA68* self) __asm__("Fn_710066DA68");

// 0x710066DA68
Ret66DA68 Fn_710066DA68(Obj66DA68* self) {
    Ret66DA68 ret;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(v0, 0x18);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x10);
    ret.mUnk30 = 0;
    ret.mUnk38 = 0xFFFFFFFF;
    ret.mUnk40 = 0;
    ret.mUnk48 = 0;
    ret.mUnk50 = 0;
    ret.mUnk10 = self;
    ret.mUnk58 = 0;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    ret.mUnk08 = t0;
    ret.mUnk00 = v1;
    ret.mUnk60 = 0xFFFFFFFF;
    if ((u32)v2 == 0) {
        return ret;
    }
    Fn_710006221C(self, &ret, t0, (u8*)&ret + 0x18);
    return ret;
}

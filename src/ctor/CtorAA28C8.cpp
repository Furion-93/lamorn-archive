// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D1D38[] __asm__("g_71017D1D38");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjAA28C8 {
    void* mVtable;  // 0x00
    u8 mPad08[0xF0];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u8 mUnk140;  // 0x140
    u8 mPad141[0x4];
    u8 mUnk145;  // 0x145
};

void Fn_7100AA28C8(ObjAA28C8* self) __asm__("Fn_7100AA28C8");

// 0x7100AA28C8
void Fn_7100AA28C8(ObjAA28C8* self) {
    self->mVtable = Vtable_71017D1D38;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    ResetValueRange((u8*)self + 0x68);
    ResetValueRange((u8*)self + 0x98);
    ResetValueRange((u8*)self + 0xC8);
    u64 r5 = GetNoRef();
    u32 v0 = At<u32>(r5, 0x10);
    u64 v1 = At<u64>(r5, 0);
    u64 v2 = At<u64>(r5, 0x8);
    self->mUnk108 = v0;
    self->mUnkF8 = v1;
    self->mUnk100 = v2;
    u64 r6 = GetNoRef();
    u64 v3 = At<u64>(r6, 0);
    u64 v4 = At<u64>(r6, 0x8);
    u32 v5 = At<u32>(r6, 0x10);
    self->mUnk140 = 0;
    self->mUnk145 = 0;
    At<u64>(self, 0x10C) = v3;
    At<u64>(self, 0x114) = v4;
    self->mUnk11C = v5;
    self->mUnk120 = FloatPair(0.0f, 1.0f);
    self->mUnk128 = FloatPair(0.0f, 1.0f);
    At<u32>(self, 0x141) = 0x1010101;
    self->mUnk130 = 0xC974240049742400;
    self->mUnk138 = FloatBits(1.0f);
}

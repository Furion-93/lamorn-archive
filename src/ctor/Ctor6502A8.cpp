// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017C96D8[] __asm__("g_71017C96D8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void Fn_7100650328(void*) __asm__("Fn_7100650328");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj6502A8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xA4];
    void* mUnkE8;  // 0xE8
    u8 mPadF0[0x30];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x10];
    u64 mUnk160;  // 0x160
};

void Fn_71006502A8(Obj6502A8* self) __asm__("Fn_71006502A8");

// 0x71006502A8
void Fn_71006502A8(Obj6502A8* self) {
    self->mVtable = Vtable_71017C96D8;
    Fn_7100650328((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>(r1, 0);
    self->mUnk40 = v0;
    u8* early2 = (u8*)self + 0x54;
    RawMemset((u8*)self + 0x48, 0, 0xF8);
    self->mUnkE8 = early2;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    self->mUnk130 = (u8*)self + 0xFC;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    ClearWord((u8*)self + 0x150);
    ClearWord((u8*)self + 0x158);
    self->mUnk160 = 0x100000001;
}

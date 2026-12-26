// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 G_7100FA05C0[] __asm__("g_7100FA05C0");
extern u8 Vtable_71017CFCD0[] __asm__("g_71017CFCD0");
extern u8 G_71017CFD50[] __asm__("g_71017CFD50");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA267F4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x5C];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x33];
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0x3];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x10];
    u32 mUnk144;  // 0x144
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x3];
    u64 mUnk150;  // 0x150
};

void Fn_7100A267F4(ObjA267F4* self, u64 a1) __asm__("Fn_7100A267F4");

// 0x7100A267F4
void Fn_7100A267F4(ObjA267F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkE8 = 0;
    self->mVtable = Vtable_71017CFCD0;
    self->mUnk11C = 0;
    self->mUnk88 = 0;
    self->mUnk38 = G_71017CFD50;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FA05C0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    u64 r1 = GetNoRef();
    At<Copy4<20>>(self, 0x120) = At<Copy4<20>>(r1, 0);
    u64 r2 = GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    u64 v4 = At<u64>(r2, 0);
    u64 v5 = At<u64>(r2, 0x8);
    self->mUnk148 = 0;
    self->mUnk14C = 0;
    self->mUnk150 = 0;
    self->mUnk144 = v3;
    At<u64>(self, 0x134) = v4;
    At<u64>(self, 0x13C) = v5;
}

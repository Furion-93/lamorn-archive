// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 Vtable_71018131D0[] __asm__("g_71018131D0");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 Fn_7100361790() __asm__("Fn_7100361790");
void Fn_71007422A0(void*, u64) __asm__("Fn_71007422A0");
void Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");
u64 QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj993960 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x10];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u16 mUnk9C;  // 0x9C
    u8 mPad9E[0x2];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x70];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x30];
    u8 mUnk160;  // 0x160
    u8 mPad161[0x7];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u8 mPad188[0xC];
    u8 mUnk194;  // 0x194
    u8 mPad195[0x3];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
};

void Fn_7100993960(Obj993960* self, u64 a1) __asm__("Fn_7100993960");

// 0x7100993960
void Fn_7100993960(Obj993960* self, u64 a1) {
    Fn_71007422A0(self, a1);
    self->mUnk18 = 0;
    self->mVtable = Vtable_71018131D0;
    At<Copy8<16>>(self, 0x38) = At<Copy8<16>>(kIdentityQuat, 0);
    self->mUnk34 = 0;
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x24) = 0;
    self->mUnk20 = FloatBits(1000.0f);
    At<u64>(self, 0x6C) = 0;
    At<u64>(self, 0x74) = 0;
    self->mUnk7C = 0;
    self->mUnk80 = FloatBits(1000.0f);
    self->mUnk58 = 0;
    self->mUnk60 = FloatPair(8.0f, 12.0f);
    self->mUnk68 = FloatBits(5.0f);
    u64 v2 = self->mUnk08;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    u32 v3 = At<u32>(v2, 0x2E8);
    At<u64>(self, 0x8C) = 0;
    self->mUnk9C = 0;
    self->mUnkA0 = 0;
    self->mUnk88 = v3;
    At<u64>(self, 0x94) = 0x10001BF800000;
    Owner903128_Init((u8*)self + 0xA8);
    u64 r2 = Fn_7100361790();
    self->mUnk118 = r2;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    self->mUnk160 = 0;
    u64 v4 = At<u64>(gNullOwner, 0);
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk168 = 0;
    self->mUnk170 = v4;
    ADD_REF_COUNT(v4);
    self->mUnk178 = 0;
    self->mUnk180 = v4;
    ADD_REF_COUNT(v4);
    u8* v5 = (u8*)self->mUnk08;
    self->mUnk194 = 0;
    u64 r3 = QueryOrDefault(v5 + 0x20);
    u8* v6 = (u8*)self->mUnk08;
    self->mUnk198 = r3;
    u64 r4 = QueryOrDefault(v6 + 0x50);
    self->mUnk1A0 = r4;
    self->mUnk1A8 = 0;
}

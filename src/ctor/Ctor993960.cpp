// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71018131D0[] __asm__("g_71018131D0");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_7100361790() __asm__("Fn_7100361790");
void Fn_71007422A0(void*, u64) __asm__("Fn_71007422A0");
void Fn_Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj993960 {
    void* mUnk00;  // 0x00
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
    self->mUnk18 = 0x0;
    self->mUnk00 = G_71018131D0;
    At<Copy8<16>>(self, 0x38) = At<Copy8<16>>(G_71013CE3CC, 0x0);
    self->mUnk34 = 0x0;
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x24) = 0x0;
    self->mUnk20 = 0x447A0000;
    At<u64>(self, 0x6C) = 0x0;
    At<u64>(self, 0x74) = 0x0;
    self->mUnk7C = 0x0;
    self->mUnk80 = 0x447A0000;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x4140000041000000;
    self->mUnk68 = 0x40A00000;
    u64 v2 = self->mUnk08;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    u32 v3 = At<u32>((void*)v2, 0x2E8);
    At<u64>(self, 0x8C) = 0x0;
    self->mUnk9C = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk88 = v3;
    At<u64>(self, 0x94) = 0x10001BF800000;
    Fn_Owner903128_Init((u8*)self + 0xA8);
    u64 r2 = Fn_7100361790();
    self->mUnk118 = r2;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk160 = 0x0;
    u64 v4 = At<u64>(G_7101822E08, 0);
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = v4;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnk178 = 0x0;
    self->mUnk180 = v4;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v5 = self->mUnk08;
    self->mUnk194 = 0x0;
    u64 r3 = Fn_QueryOrDefault((u8*)v5 + 0x20);
    u64 v6 = self->mUnk08;
    self->mUnk198 = r3;
    u64 r4 = Fn_QueryOrDefault((u8*)v6 + 0x50);
    self->mUnk1A0 = r4;
    self->mUnk1A8 = 0x0;
}

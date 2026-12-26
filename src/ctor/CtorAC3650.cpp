// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
void Fn_71007EE430(void*) __asm__("Fn_71007EE430");
u64 Fn_7100AC376C(void*, u64) __asm__("Fn_7100AC376C");
u64 Fn_7100AC39D8(void*, u64) __asm__("Fn_7100AC39D8");
void ConstructRecord708424(void*, s32) __asm__("_ZN12Record708424C1Ei");

struct ObjAC3650 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0x28];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC4];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u8 mPad188[0x78];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u16 mUnk230;  // 0x230
    u8 mUnk232;  // 0x232
};

void InitAC3650(ObjAC3650* self, u8* a1);

// 0x7100AC3650
void InitAC3650(ObjAC3650* self, u8* a1) {
    self->mUnk7C = 0;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u8>(self, 0x7C) = 0;
    At<u64>(self, 0x74) = 0;
    At<u64>(self, 0x6C) = 0;
    At<u64>(self, 0x64) = 0;
    At<u64>(self, 0x5C) = 0;
    At<u64>(self, 0x54) = 0;
    self->mUnk88 = 0;
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    u32 v5 = At<u32>(kNoRef, 0x10);
    self->mUnk24 = v5;
    self->mUnk38 = v5;
    self->mUnk4C = v5;
    self->mUnk50 = FloatBits(1.0f);
    At<u64>(self, 0x14) = v3;
    At<u64>(self, 0x1C) = v4;
    At<u64>(self, 0x44) = v4;
    At<u64>(self, 0x3C) = v3;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk28 = v3;
    self->mUnk30 = v4;
    Fn_71007EE430((u8*)self + 0x110);
    self->mUnk150 = 0;
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk168 = 0;
    self->mUnk170 = 0;
    self->mUnk158 = 0;
    self->mUnk160 = 0;
    ConstructRecord708424((u8*)self + 0x188, 0);
    self->mUnk220 = 0;
    self->mUnk228 = 0xFFFFFFFF00000000;
    __builtin_memset((u8*)self + 0x200, 0, 0x20);
    self->mUnk230 = 0;
    self->mUnk232 = 1;
    u64 v6 = (u64)(s32)At<u32>(a1, 0x10);
    u64 r2 = Fn_7100AC39D8((u8*)self + 0x170, v6);
    u64 v7 = (u64)(s32)At<u32>(a1, 0x10);
    if ((u32)v7 == 0) {
    } else {
        u64 v8 = At<u64>(a1, 0x18);
        u64 l0 = v8;
        u64 l1 = (v7 + (v7 << 2)) << 3;
        for (;;) {
            u64 r3 = Fn_7100AC376C((u8*)self + 0x170, l0);
            u64 t2 = l1 - 0x28ull;
            if (l1 == 0x28ull) {
                break;
            }
            l0 = (u64)l0 + 0x28;
            l1 = t2;
        }
    }

}

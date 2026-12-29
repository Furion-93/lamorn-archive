// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFF31B0 {
    u8 mPad00[0x8C];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0xC3];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u8 mPad160[0x4];
    u32 mUnk164;  // 0x164
    u8 mPad168[0x8];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u8 mPad180[0x4];
    u32 mUnk184;  // 0x184
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x4];
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x8];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x4];
    u32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x8];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x4];
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0x8];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x4];
    u32 mUnk204;  // 0x204
    u8 mPad208[0x8];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u8 mPad220[0x4];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x8];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u8 mPad240[0x4];
    u32 mUnk244;  // 0x244
    u8 mPad248[0x8];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u8 mPad260[0x4];
    u32 mUnk264;  // 0x264
    u8 mPad268[0x8];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u8 mPad280[0x4];
    u32 mUnk284;  // 0x284
    u8 mPad288[0x8];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u8 mPad2A0[0x4];
    u32 mUnk2A4;  // 0x2A4
    u8 mPad2A8[0x8];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u8 mPad2C0[0x4];
    u32 mUnk2C4;  // 0x2C4
    u8 mPad2C8[0x8];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0x4];
    u32 mUnk2E4;  // 0x2E4
    u8 mPad2E8[0x8];
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0x4];
    u32 mUnk304;  // 0x304
    u8 mPad308[0x8];
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u8 mPad320[0x4];
    u32 mUnk324;  // 0x324
    u8 mPad328[0x8];
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u8 mPad340[0x28];
    u32 mUnk368;  // 0x368
    u8 mPad36C[0xC];
    u32 mUnk378;  // 0x378
    u8 mPad37C[0xC];
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x2C];
    u32 mUnk3B8;  // 0x3B8
};

void Fn_7100FF31B0(ObjFF31B0* self) __asm__("Fn_7100FF31B0");

// 0x7100FF31B0
void Fn_7100FF31B0(ObjFF31B0* self) {
    u8* tail = (u8*)self + 0x344;
    asm volatile("" : "+r"(tail));
    self->mUnk164 = 0;
    self->mUnk184 = 0;
    self->mUnk1A4 = 0;
    self->mUnk1C4 = 0;
    self->mUnk1E4 = 0;
    self->mUnk204 = 0;
    self->mUnk224 = 0;
    __builtin_memset((u8*)self + 0x210, 0, 0x10);
    self->mUnk244 = 0;
    __builtin_memset((u8*)self + 0x230, 0, 0x10);
    self->mUnk264 = 0;
    __builtin_memset((u8*)self + 0x250, 0, 0x10);
    self->mUnk284 = 0;
    __builtin_memset((u8*)self + 0x270, 0, 0x10);
    self->mUnk2A4 = 0;
    __builtin_memset((u8*)self + 0x290, 0, 0x10);
    self->mUnk2C4 = 0;
    __builtin_memset((u8*)self + 0x2B0, 0, 0x10);
    self->mUnk2E4 = 0;
    At<u64>(self, 0x2D8) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x2D0) = 0;
    self->mUnk304 = 0;
    At<u64>(self, 0x2F8) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x2F0) = 0;
    self->mUnk324 = 0;
    At<u64>(self, 0x318) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x310) = 0;
    At<u64>(tail, 0) = 0;
    At<u64>(self, 0x338) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x330) = 0;
    self->mUnk368 = 0;
    self->mUnk3B8 = 0;
    self->mUnk378 = 0;
    self->mUnk388 = 0;
    self->mUnk8C = 0;
    __builtin_memset((u8*)self + 0x150, 0, 0x10);
    __builtin_memset((u8*)self + 0x170, 0, 0x10);
    __builtin_memset((u8*)self + 0x190, 0, 0x10);
    __builtin_memset((u8*)self + 0x1B0, 0, 0x10);
    __builtin_memset((u8*)self + 0x1D0, 0, 0x10);
    __builtin_memset((u8*)self + 0x1F0, 0, 0x10);
}

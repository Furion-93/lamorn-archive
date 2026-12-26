// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 Vtable_7101785E28[] __asm__("g_7101785E28");
extern ENGINE_API u8 Got_71018239F0[];  // GOT entry 0x71018239F0
extern ENGINE_API u8 G_71018239F8[] __asm__("g_71018239F8") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj559AD0 {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x60];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14C];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u8 mUnk258;  // 0x258
    u8 mPad259[0x1B7];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
};

void Init559AD0(Obj559AD0* self);

// 0x7100559AD0
void Init559AD0(Obj559AD0* self) {
    self->mVtable = Vtable_7101785E28;
    self->mUnk08 = ((u8*)((u64)Got_71018239F0)) + 0x10;
    u64 r0 = AllocTagged(0x50, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = At<u8*>(G_71018239F8, 0) + 0x10;
    At<u64>((void*)r0, 0x10) = 0;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0;
    At<u64>((void*)r0, 0x48) = 0;
    self->mUnk98 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk10 = (u8*)r0 + 0x10;
    self->mUnk18 = r0;
    u8* early1 = (u8*)self + 0x20;
    RawMemset((u8*)self + 0xA0, 0, 0x144);
    self->mUnk208 = 0;
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0;
    self->mUnk210 = 0;
    self->mUnk218 = 0;
    self->mUnk220 = 0;
    self->mUnk228 = 0;
    self->mUnk230 = 0;
    self->mUnk238 = 0;
    self->mUnk1F8 = 0;
    self->mUnk200 = 0;
    RawMemset(early1, 0, 0x5C);
    self->mUnk258 = 0;
    At<Copy8<24>>(self, 0x240) = At<Copy8<24>>(kEmptyBoundsC, 0);
    self->mUnk410 = 0;
    self->mUnk418 = 0;
    At<u64>(self, 0x25C) = 0;
    At<u64>(self, 0x264) = 0;
}

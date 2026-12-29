// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZero3[] __asm__("g_71013BFAC4");
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
void ScaleMtxP(void*, void*, void*) __asm__("Fn_7100803DBC");

struct Obj803D14 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x5F];
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xF4];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u32 mUnk190;  // 0x190
    u8 mPad194[0xC];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    void* mUnk1B0;  // 0x1B0
};

void Init803D14(Obj803D14* self);

// 0x7100803D14
void Init803D14(Obj803D14* self) {
    asm volatile("" : : : "memory");
    self->mUnk00 = 0x1;
    self->mUnk04 = 0xFF;
    ScaleMtxP((u8*)self + 0x8, kIdentity, kZero3);
    u8* bounds = (u8*)kEmptyBoundsC;
    self->mUnk70 = 0;
    u64 first = At<u64>(bounds, 0);
    self->mUnk74 = 0;
    self->mUnk78 = 0;
    self->mUnk18C = 0;
    self->mUnk190 = 0;
    At<u64>(self, 0x44) = first;
    u8* data = (u8*)kSegmentBase;
    At<u64>(self, 0x54) = At<u64>(bounds, 0x10);
    u64 first2 = At<u64>(data, 0);
    At<u64>(self, 0x4C) = At<u64>(bounds, 0x8);
    At<u64>(self, 0x5C) = first2;
    u32 second = At<u32>(data, 0x8);
    u8* at188 = (u8*)self + 0x188;
    asm volatile("" : "+r"(at188));
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    At<u32>(at188, 0) = 0;
    u8* at188PlusC = at188 + 0xC;
    self->mUnk1B0 = at188PlusC;
    self->mUnk64 = second;
    self->mUnk68 = 0;
    asm volatile("" : : : "memory");
    self->mUnk1A0 = 0;
    self->mUnk1A8 = 0;
    self->mUnk180 = (u8*)self + 0x7C;
}

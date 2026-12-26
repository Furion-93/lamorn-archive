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
    self->mUnk00 = 1;
    self->mUnk04 = 0xFF;
    ScaleMtxP((u8*)self + 0x8, kIdentity, kZero3);
    self->mUnk70 = 0;
    u64 v0 = At<u64>(kEmptyBoundsC, 0);
    u64 v1 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v2 = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>(self, 0x44) = v0;
    At<u64>(self, 0x54) = v2;
    self->mUnk74 = 0;
    self->mUnk78 = 0;
    self->mUnk18C = 0;
    self->mUnk190 = 0;
    u64 v3 = At<u64>(kSegmentBase, 0);
    At<u64>(self, 0x4C) = v1;
    At<u64>(self, 0x5C) = v3;
    self->mUnk64 = At<u32>(kSegmentBase, 0x8);
    self->mUnk68 = 0;
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    self->mUnk180 = (u8*)self + 0x7C;
    self->mUnk188 = 0;
    self->mUnk1A0 = 0;
    self->mUnk1A8 = 0;
    self->mUnk1B0 = (u8*)self + 0x194;
}

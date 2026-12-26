// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100275598(f32) __asm__("Fn_7100275598");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void SetFromSmall(void*, void*) __asm__("Fn_71007B9794");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
f32 DbToGain(f32) __asm__("_Z8DbToGainf");
void InitDD17D8(void*) __asm__("_Z10InitDD17D8P9ObjDD17D8");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjDD166C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x8];
    u32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    u8 mPad70[0xC];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0xC];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x24];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x128];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x48];
    u32 mUnk23C;  // 0x23C
    u8 mPad240[0x28];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
};

void InitDD166C(ObjDD166C* self, u8* a1, u8* a2);

// 0x7100DD166C
void InitDD166C(ObjDD166C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = v0;
    self->mUnk18 = v1;
    ConstructAssetRef((u8*)self + 0x20, a2);
    self->mUnk30 = At<u64>(a2, 0x10);
    self->mUnk38 = 0;
    u64 v3 = (u64)Got_7101822E08;
    self->mUnk40 = v3;
    ADD_REF_COUNT(v3);
    self->mUnk48 = 0x320000;
    u32 v4 = At<u32>(a1, 0x10);
    u64 v5 = At<u64>(a1, 0);
    u64 v6 = At<u64>(a1, 0x8);
    self->mUnk5C = v4;
    At<u64>(self, 0x54) = v6;
    At<u64>(self, 0x4C) = v5;
    InitDD17D8((u8*)self + 0xC0);
    self->mUnk23C = 0;
    self->mUnk1E0 = 0xFFFFFFFF;
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0xFFFFFFFF;
    self->mUnk268 = 0;
    At<u64>(self, 0x1F4) = 0;
    At<u64>(self, 0x1FC) = 0;
    At<u64>(self, 0x204) = 0;
    At<u64>(self, 0x20C) = 0;
    self->mUnk270 = v3;
    ADD_REF_COUNT(v3);
    RawMemset((u8*)self + 0x60, 0, 0x60);
    self->mUnk68 = FloatBits(0.3f);
    f32 r3 = DbToGain(-12.0f);
    self->mUnk6C = r3;
    self->mUnk8C = FloatBits(1200.0f);
    self->mUnkB4 = FloatBits(1.0f);
    self->mUnk7C = FloatBits(0.2f);
    new (frame) Result(Fn_7100275598(1.0f));
    SetFromSmall((u8*)self + 0x150, frame);
    DestroySoundSmallBuffer(frame);
    new (frame) Result(Fn_7100275598(1.0f));
    SetFromSmall((u8*)self + 0xC0, frame);
    DestroySoundSmallBuffer(frame);
}

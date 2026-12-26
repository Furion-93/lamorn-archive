// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_7101815B38[] __asm__("g_7101815B38");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_7100B320EC(void*) __asm__("Fn_7100B320EC");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjB31FF8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x1C];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x1C4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
    f32 mUnk274;  // 0x274
    f32 mUnk278;  // 0x278
    u8 mPad27C[0x10];
    f32 mUnk28C;  // 0x28C
    f32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
    u8 mUnk298;  // 0x298
};

void Fn_7100B31FF8(ObjB31FF8* self) __asm__("Fn_7100B31FF8");

// 0x7100B31FF8
void Fn_7100B31FF8(ObjB31FF8* self) {
    self->mVtable = Vtable_7101815B38;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    At<f32>(self, 0x30) = 0.0f;
    At<f32>(self, 0x34) = 2.0f;
    At<f32>(self, 0x38) = 2.0f;
    At<f32>(self, 0x3C) = 0.0f;
    At<f32>(self, 0x40) = 1.0f;
    At<f32>(self, 0x44) = 3.0f;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x88) = At<Copy8<16>>(r1, 0);
    self->mUnk98 = v0;
    Fn_7100B320EC((u8*)self + 0xA0);
    RawMemset((u8*)self + 0x1E0, 0, 0x80);
    u64 r4 = GetNoRef();
    u32 v3 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0x260) = At<Copy8<16>>(r4, 0);
    self->mUnk270 = v3;
    self->mUnk274 = 2.9f;
    self->mUnk278 = 2.0f;
    At<u64>(self, 0x27C) = 0x441F00000;
    self->mUnk28C = 10.0f;
    self->mUnk290 = 150.0f;
    self->mUnk294 = 0;
    self->mUnk298 = 0;
    At<u64>(self, 0x284) = 0x300000004;
}

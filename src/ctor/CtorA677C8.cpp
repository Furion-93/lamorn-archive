// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 G_71013A4F66[] __asm__("g_71013A4F66");  // "fps_grip_jnt"
extern u8 Vtable_710180F1D0[] __asm__("g_710180F1D0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ConstructFxEvent9B6AF0(void*) __asm__("_ZN13FxEvent9B6AF0C2Ev");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA677C8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xE0];
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x10];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x48];
    u32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u32 mUnk1A4;  // 0x1A4
};

void Fn_7100A677C8(ObjA677C8* self) __asm__("Fn_7100A677C8");

// 0x7100A677C8
void Fn_7100A677C8(ObjA677C8* self) {
    self->mVtable = Vtable_710180F1D0;
    u64 r0 = GetNoRef();
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>(r0, 0);
    self->mUnk1C = 0;
    ResetValueRange((u8*)self + 0x20);
    ResetValueRange((u8*)self + 0x50);
    InitIdRefs50D52C((u8*)self + 0x80);
    self->mUnk100 = G_71013A4F66;
    self->mUnk108 = 0;
    self->mUnk110 = 0xC;
    u64 r4 = GetNoRef();
    At<Copy4<20>>(self, 0x118) = At<Copy4<20>>(r4, 0);
    u8* last = (u8*)self + 0x12C;
    asm volatile("" : : "r"(last));
    u64 r5 = GetNoRef();
    At<Copy4<20>>(last, 0) = At<Copy4<20>>(r5, 0);
    ConstructFxEvent9B6AF0((u8*)self + 0x140);
    self->mUnk188 = 0;
    self->mUnk18C = 0.3f;
    self->mUnk190 = 0.1f;
    self->mUnk194 = 0.9f;
    self->mUnk198 = 0.5f;
    self->mUnk19C = 3.0f;
    self->mUnk1A0 = 0.016f;
    At<f32>(self, 0x1A4) = 0.2f;
}

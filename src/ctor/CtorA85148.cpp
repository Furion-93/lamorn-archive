// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013B1FD3[] __asm__("g_71013B1FD3");  // "root"
extern u8 G_71013B9174[] __asm__("g_71013B9174");  // "lens_plate_C0_0_jnt"
extern u8 G_71013BDF4C[] __asm__("g_71013BDF4C");  // "ProjectileSweep_DelayTimer"
extern u8 Vtable_7101818E98[] __asm__("g_7101818E98");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitId(void*, u64, void*) __asm__("Fn_71005C6904");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA85148 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC8];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
};

void Fn_7100A85148(ObjA85148* self) __asm__("Fn_7100A85148");

// 0x7100A85148
void Fn_7100A85148(ObjA85148* self) {
    self->mVtable = Vtable_7101818E98;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    ResetValueRange((u8*)self + 0x28);
    ResetValueRange((u8*)self + 0x58);
    ResetValueRange((u8*)self + 0x88);
    InitId((u8*)self + 0xB8, 0xB75C7016, G_71013BDF4C);
    new ((u8*)self + 0xC0) Result(MakeString(G_71013B1FD3));
    new ((u8*)self + 0xD8) Result(MakeString(G_71013B9174));
    self->mUnkF0 = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    self->mUnk130 = 1;
    self->mUnk134 = 0.25f;
    self->mUnk138 = 0.75f;
    self->mUnk13C = 0.25f;
    self->mUnk140 = 1.0f;
    At<f32>(self, 0x144) = 115.0f;
}

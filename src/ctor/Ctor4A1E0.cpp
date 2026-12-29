// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gUseSlot[] __asm__("g_7101831E84");
u64 SetProjectionView(u64, void*) __asm__("Fn_710004A314");
void SetProjection(u64, void*) __asm__("Fn_710004A820");
Floats4f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4A1E0 {
    u8 mPad00[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x223];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x98];
    u32 mUnk2D4;  // 0x2D4
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0x223];
    f32 mUnk4FC;  // 0x4FC
    f32 mUnk500;  // 0x500
    f32 mUnk504;  // 0x504
    u8 mPad508[0x90];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
    u8 mUnk5A4;  // 0x5A4
};

struct Arg1_4A1E0 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mPad28[0xC];
    f32 mUnk34;  // 0x34
    u8 mPad38[0xC];
    f32 mUnk44;  // 0x44
};

u64 Fn_710004A1E0(Obj4A1E0* self, Arg1_4A1E0* a1) __asm__("Fn_710004A1E0");

// 0x710004A1E0
u64 Fn_710004A1E0(Obj4A1E0* self, Arg1_4A1E0* a1) {
    alignas(16) u8 view[0x30];
    u64 slot = (u64)self + (s64)(s8)self->mUnk0C * 0x2CC + 0x10;
    SetProjection(slot, (u8*)a1 + 0x48);
    u64 result = SetProjectionView(slot, (u8*)a1 + 0x18);
    if (At<u8>(gUseSlot, 0) == 0) {
        self->mUnk2D4 = 0;  // cold
        self->mUnk230 = 0;  // cold
        At<u64>(self, 0x2CC) = 0;  // cold
        self->mUnk238 = 0;  // cold
        self->mUnk2D8 = 1;  // cold
        return result;  // cold
    }
    f32 x = a1->mUnk24;
    f32 y = a1->mUnk34;
    u64 other = (u64)self + 0x2DC;
    f32 z = a1->mUnk44;
    f32 minusX = -x;
    f32 minusY = -y;
    f32 minusZ = -z;
    RawMemcpy(view, (u8*)a1 + 0x18, 0x30);
    f32 viewX = At<f32>(view, 0xC);
    f32 viewY = At<f32>(view, 0x1C);
    self->mUnk598 = minusX;
    f32 viewZ = At<f32>(view, 0x2C);
    self->mUnk59C = minusY;
    self->mUnk5A0 = minusZ;
    self->mUnk4FC = minusX;
    viewX -= x;
    viewY -= y;
    viewZ -= z;
    self->mUnk500 = minusY;
    self->mUnk504 = minusZ;
    self->mUnk5A4 = 1;
    At<f32>(view, 0xC) = viewX;
    At<f32>(view, 0x1C) = viewY;
    At<f32>(view, 0x2C) = viewZ;
    SetProjection(other, (u8*)a1 + 0x48);
    return SetProjectionView(other, view);
}

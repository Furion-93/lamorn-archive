// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013B55E6[] __asm__("g_71013B55E6");  // "panel_root"
extern u8 Vtable_7101818DF8[] __asm__("g_7101818DF8");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA8B548 {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x30];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x90];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x30];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
};

void Fn_7100A8B548(ObjA8B548* self) __asm__("Fn_7100A8B548");

// 0x7100A8B548
void Fn_7100A8B548(ObjA8B548* self) {
    self->mVtable = Vtable_7101818DF8;
    RawMemset((u8*)self + 0x8, 0, 0x60);
    self->mUnk68 = G_71013B55E6;
    self->mUnk70 = 0;
    self->mUnk78 = 0xA;
    ResetValueRange((u8*)self + 0x80);
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    ResetValueRange((u8*)self + 0xF0);
    ResetValueRange((u8*)self + 0x120);
    ResetValueRange((u8*)self + 0x150);
    self->mUnk190 = 0;
    self->mUnk198 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    ResetValueRange((u8*)self + 0x1A0);
    self->mUnk1D0 = FloatPair(10.0f, 0.25f);
    self->mUnk1D8 = FloatPair(0.2f, 0.4f);
    self->mUnk1E0 = FloatPair(135.0f, -45.0f);
    self->mUnk1E8 = FloatPair(180.0f, 2.0f);
    self->mUnk1F0 = FloatPair(0.2f, 0.5f);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017CC510[] __asm__("g_71017CC510");
void Fn_71011D88D4(void*) __asm__("Fn_71011D88D4");
void InitScales5F2E00(void*) __asm__("_Z16InitScales5F2E00P12Scales5F2E00");

struct ObjF78B54 {
    void* mVtable;  // 0x00
    u8 mPad08[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0xE0];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
};

void Fn_7100F78B54(ObjF78B54* self) __asm__("Fn_7100F78B54");

// 0x7100F78B54
void Fn_7100F78B54(ObjF78B54* self) {
    self->mVtable = Vtable_71017CC510;
    InitScales5F2E00((u8*)self + 0x8);
    self->mUnk90 = FloatBits(1.0f);
    self->mUnk98 = FloatPair(0.0f, 1.0f);
    self->mUnkA8 = FloatPair(0.0f, 1.0f);
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnkA0 = FloatPair(1.0f, 1.0f);
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnkB0 = kEmptyText;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = kEmptyText;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    Fn_71011D88D4((u8*)self + 0xE0);
    self->mUnk1C0 = 0x3F80000000000064;
    self->mUnk1C8 = 0x42C8000000000001;
    self->mUnk1D0 = FloatPair(0.33f, 0.33f);
    self->mUnk1D8 = 0x1000001;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181EF40[] __asm__("g_710181EF40");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Ranges93E0C0_Init(void*) __asm__("_ZN12Ranges93E0C04InitEv");

struct Obj9929B8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0xC0];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
};

void Fn_71009929B8(Obj9929B8* self) __asm__("Fn_71009929B8");

// 0x71009929B8
void Fn_71009929B8(Obj9929B8* self) {
    self->mVtable = Vtable_710181EF40;
    ResetValueRange((u8*)self + 0x8);
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    Ranges93E0C0_Init((u8*)self + 0x78);
    self->mUnk138 = FloatBits(20.0f);
    self->mUnk140 = FloatBits(0.1f);
    u8* flags = (u8*)self + 0x14B;
    asm("" : "+r"(flags));
    u8* far0 = (u8*)self + 0x147;
    asm("" : "+r"(far0));
    At<u32>(far0, 0) = 0;
    At<u16>(flags, 0) = 1;
}

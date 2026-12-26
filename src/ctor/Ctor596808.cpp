// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C83E8[] __asm__("g_71017C83E8");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void Fn_7100596880(void*) __asm__("Fn_7100596880");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj596808 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

void Fn_7100596808(Obj596808* self) __asm__("Fn_7100596808");

// 0x7100596808
void Fn_7100596808(Obj596808* self) {
    self->mVtable = Vtable_71017C83E8;
    Fn_7100596880((u8*)self + 0x8);
    ClearWord((u8*)self + 0x10);
    InitConvergenceParam((u8*)self + 0x18);
    self->mUnk48 = 0x64;
    self->mUnk50 = 0x100000000;
    self->mUnk58 = FloatPair(25.0f, 0.2f);
    self->mUnk60 = FloatPair(2.0f, 180.0f);
    self->mUnk68 = 0;
    self->mUnk70 = 0x1000001;
    self->mUnk74 = 1;
}

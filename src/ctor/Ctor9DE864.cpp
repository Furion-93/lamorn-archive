// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181E410[] __asm__("g_710181E410");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DE864 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u8 mUnk54;  // 0x54
};

void Fn_71009DE864(Obj9DE864* self, u64 a1) __asm__("Fn_71009DE864");

// 0x71009DE864
void Fn_71009DE864(Obj9DE864* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mVtable = Vtable_710181E410;
    self->mUnk48 = 0xFFFFFFFF;
    At<u64>(self, 0x4C) = 0;
    self->mUnk54 = 0;
}

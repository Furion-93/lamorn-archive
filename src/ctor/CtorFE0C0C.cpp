// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D6E18[] __asm__("g_71017D6E18");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjFE0C0C {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x18];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

void Fn_7100FE0C0C(ObjFE0C0C* self) __asm__("Fn_7100FE0C0C");

// 0x7100FE0C0C
void Fn_7100FE0C0C(ObjFE0C0C* self) {
    self->mVtable = Vtable_71017D6E18;
    ResetValueRange((u8*)self + 0x8);
    self->mUnk38 = 1;
    At<u64>(self, 0x3C) = FloatPair(0.0f, 1.0f);
    At<u64>(self, 0x44) = FloatPair(0.0f, 0.1f);
    At<u64>(self, 0x4C) = FloatPair(0.0f, 0.1f);
    self->mUnk54 = 8;
    self->mUnk58 = FloatPair(0.0f, 0.1f);
    self->mUnk60 = 0;
    self->mUnk64 = 1;
}

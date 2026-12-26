// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101810078[] __asm__("g_7101810078");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_7100650328(void*) __asm__("Fn_7100650328");

struct Obj125C6D4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x18];
    u8 mUnk5C;  // 0x5C
};

void Fn_710125C6D4(Obj125C6D4* self) __asm__("Fn_710125C6D4");

// 0x710125C6D4
void Fn_710125C6D4(Obj125C6D4* self) {
    self->mVtable = Vtable_7101810078;
    Fn_7100650328((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    u64 v1 = At<u64>(r1, 0);
    At<u64>(self, 0x44) = FloatPair(0.0f, -4.0f);
    At<u64>(self, 0x4C) = FloatPair(0.0f, 1.0f);
    self->mUnk30 = v1;
    self->mUnk38 = v2;
    self->mUnk40 = v0;
    At<u64>(self, 0x54) = FloatPair(16.0f, 8.0f);
    self->mUnk5C = 1;
}

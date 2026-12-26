// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181BE28[] __asm__("g_710181BE28");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj13173D0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

void Fn_71013173D0(Obj13173D0* self, u64 a1) __asm__("Fn_71013173D0");

// 0x71013173D0
void Fn_71013173D0(Obj13173D0* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181BE28;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFF;
    At<u64>(self, 0x54) = 0;
    At<u64>(self, 0x5C) = 0;
}

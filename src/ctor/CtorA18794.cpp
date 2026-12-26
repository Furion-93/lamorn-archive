// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DA870[] __asm__("g_71017DA870");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA18794 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x18];
    u8 mUnk5C;  // 0x5C
};

void Fn_7100A18794(ObjA18794* self, u64 a1) __asm__("Fn_7100A18794");

// 0x7100A18794
void Fn_7100A18794(ObjA18794* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mVtable = Vtable_71017DA870;
    self->mUnk40 = 0xFFFFFFFF;
    At<u64>(self, 0x44) = 0;
    At<u64>(self, 0x4C) = 0;
    At<u64>(self, 0x54) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk5C = 0;
}

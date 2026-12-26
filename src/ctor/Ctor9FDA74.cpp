// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C13B0[] __asm__("g_71017C13B0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FDA74 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x1C];
    u32 mUnk8C;  // 0x8C
};

void Fn_71009FDA74(Obj9FDA74* self, u64 a1) __asm__("Fn_71009FDA74");

// 0x71009FDA74
void Fn_71009FDA74(Obj9FDA74* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C13B0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0x1344B4AA;
    At<u64>(self, 0x4C) = 0;
    At<u64>(self, 0x54) = 0;
    self->mUnk5C = 0x1344B4AA;
    At<u64>(self, 0x74) = 0;
    At<u64>(self, 0x7C) = 0;
    At<u64>(self, 0x84) = 0;
    self->mUnk8C = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
}

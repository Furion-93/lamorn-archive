// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CD130[] __asm__("g_71017CD130");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj869264 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x14];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x17];
    u8 mUnk88;  // 0x88
};

void Fn_7100869264(Obj869264* self, u64 a1) __asm__("Fn_7100869264");

// 0x7100869264
void Fn_7100869264(Obj869264* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017CD130;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0xFFFFFFFF;
    self->mUnk70 = 0;
    self->mUnk88 = 0;
    At<u64>(self, 0x8C) = 0;
    At<u64>(self, 0x94) = 0x497423F0;
}

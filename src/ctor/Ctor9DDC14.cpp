// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C1310[] __asm__("g_71017C1310");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DDC14 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71009DDC14(Obj9DDC14* self, u64 a1) __asm__("Fn_71009DDC14");

// 0x71009DDC14
void Fn_71009DDC14(Obj9DDC14* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk58 = 0;
    self->mVtable = Vtable_71017C1310;
    KEEP_STORE_ORDER();
    At<u64>(self, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
}

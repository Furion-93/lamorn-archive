// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CC848[] __asm__("g_71017CC848");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj745E64 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x3];
    u32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    u8 mUnk64;  // 0x64
};

void Fn_7100745E64(Obj745E64* self, u64 a1) __asm__("Fn_7100745E64");

// 0x7100745E64
void Fn_7100745E64(Obj745E64* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017CC848;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFF;
    self->mUnk50 = 0;
    self->mUnk54 = 0xFFFFFFFF;
    self->mUnk64 = 0;
}

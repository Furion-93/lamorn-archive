// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181B5C0[] __asm__("g_710181B5C0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DE9D4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

void Fn_71009DE9D4(Obj9DE9D4* self, u64 a1) __asm__("Fn_71009DE9D4");

// 0x71009DE9D4
void Fn_71009DE9D4(Obj9DE9D4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mVtable = Vtable_710181B5C0;
    KEEP_STORE_ORDER();
    self->mUnk70 = 0;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
}

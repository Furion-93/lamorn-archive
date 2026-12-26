// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C17D8[] __asm__("g_71017C17D8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FCEA4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_71009FCEA4(Obj9FCEA4* self, u64 a1) __asm__("Fn_71009FCEA4");

// 0x71009FCEA4
void Fn_71009FCEA4(Obj9FCEA4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk38 = 0xFFFFFFFF;
    self->mVtable = Vtable_71017C17D8;
    self->mUnk3C = At<u32>(v0, 0x8);
    self->mUnk48 = 0xFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
}

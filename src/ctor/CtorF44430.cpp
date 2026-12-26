// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C66E0[] __asm__("g_71017C66E0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF44430 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};

void Fn_7100F44430(ObjF44430* self, u64 a1) __asm__("Fn_7100F44430");

// 0x7100F44430
void Fn_7100F44430(ObjF44430* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u64 v0 = self->mUnk30;
    self->mVtable = Vtable_71017C66E0;
    u32 v1 = At<u32>(v0, 0x18);
    u64 v3 = At<u64>(v0, 0x10);
    self->mUnk38 = At<u64>(v0, 0x8);
    self->mUnk40 = v3;
    self->mUnk48 = v1;
    self->mUnk4C = 0xFFFFFFFF;
}

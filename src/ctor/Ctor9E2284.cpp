// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180E5E8[] __asm__("g_710180E5E8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9E2284 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

void Fn_71009E2284(Obj9E2284* self, u64 a1) __asm__("Fn_71009E2284");

// 0x71009E2284
void Fn_71009E2284(Obj9E2284* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk60 = 0;
    self->mVtable = Vtable_710180E5E8;
    self->mUnk64 = 0;
    self->mUnk58 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    KEEP_STORE_ORDER();
    self->mUnk48 = 0;
    self->mUnk50 = 0;
}

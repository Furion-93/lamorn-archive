// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101810590[] __asm__("g_7101810590");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj97C074 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_710097C074(Obj97C074* self, u64 a1) __asm__("Fn_710097C074");

// 0x710097C074
void Fn_710097C074(Obj97C074* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk68 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mVtable = Vtable_7101810590;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    KEEP_STORE_ORDER();
    self->mUnk58 = 0;
    self->mUnk60 = 0;
}

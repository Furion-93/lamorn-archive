// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180DC80[] __asm__("g_710180DC80");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj73E5C4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u8 mPad70[0x18];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
};

void Fn_710073E5C4(Obj73E5C4* self, u64 a1) __asm__("Fn_710073E5C4");

// 0x710073E5C4
void Fn_710073E5C4(Obj73E5C4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mVtable = Vtable_710180DC80;
    self->mUnk3C = 0;
    self->mUnk40 = 0;
    self->mUnk68 = (u8*)self + 0x48;
    KEEP_STORE_ORDER();
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
}

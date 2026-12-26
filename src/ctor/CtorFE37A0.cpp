// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D7020[] __asm__("g_71017D7020");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7101030568(void*) __asm__("Fn_7101030568");

struct ObjFE37A0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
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
    u8 mPad89[0x1F];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x7];
    u64 mUnkB0;  // 0xB0
};

void Fn_7100FE37A0(ObjFE37A0* self, u64 a1) __asm__("Fn_7100FE37A0");

// 0x7100FE37A0
void Fn_7100FE37A0(ObjFE37A0* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mVtable = Vtable_71017D7020;
    self->mUnk3C = 0;
    self->mUnk40 = 0;
    self->mUnk68 = (u8*)self + 0x48;
    KEEP_STORE_ORDER();
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    Fn_7101030568((u8*)self + 0x70);
    u64 v0 = self->mUnk30;
    self->mUnk88 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnk88 = (u8)At<u8>(v0, 0x60);
}

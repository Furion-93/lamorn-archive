// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C1738[] __asm__("g_71017C1738");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB3E724 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x18];
    u8 mUnk90;  // 0x90
};

void Fn_7100B3E724(ObjB3E724* self, u64 a1) __asm__("Fn_7100B3E724");

// 0x7100B3E724
void Fn_7100B3E724(ObjB3E724* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mVtable = Vtable_71017C1738;
    self->mUnk40 = 0;
    self->mUnk44 = 0;
    self->mUnk48 = 0;
    self->mUnk70 = (u8*)self + 0x50;
    KEEP_STORE_ORDER();
    self->mUnk90 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BFD40[] __asm__("g_71017BFD40");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjABCC44 {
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
};

void Fn_7100ABCC44(ObjABCC44* self, u64 a1) __asm__("Fn_7100ABCC44");

// 0x7100ABCC44
void Fn_7100ABCC44(ObjABCC44* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mVtable = Vtable_71017BFD40;
    self->mUnk3C = 0;
    self->mUnk40 = 0;
    self->mUnk68 = (u8*)self + 0x44;
    KEEP_STORE_ORDER();
    self->mUnk58 = 0;
    self->mUnk60 = 0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CDC90[] __asm__("g_71017CDC90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAC32B4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100AC32B4(ObjAC32B4* self, u64 a1) __asm__("Fn_7100AC32B4");

// 0x7100AC32B4
void Fn_7100AC32B4(ObjAC32B4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk58 = 0;
    self->mVtable = Vtable_71017CDC90;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
}

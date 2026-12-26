// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017C3B18[] __asm__("g_71017C3B18");
void ComponentBaseCtor(void*, void*) __asm__("Fn_7100283BC0");

struct ObjF2BB30 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

struct Arg1_F2BB30 {
    u8 mPad00[0x58];
    u64 mUnk58;  // 0x58
};

void Fn_7100F2BB30(ObjF2BB30* self, Arg1_F2BB30* a1) __asm__("Fn_7100F2BB30");

// 0x7100F2BB30
void Fn_7100F2BB30(ObjF2BB30* self, Arg1_F2BB30* a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C3B18;
    self->mUnk38 = a1->mUnk58;
    self->mUnk48 = 0;
    self->mUnk40 = 0;
}

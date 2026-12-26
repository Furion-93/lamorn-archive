// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101812AC8[] __asm__("g_7101812AC8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");

struct Obj12A269C {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

u64 Fn_71012A269C(Obj12A269C* self, u64 a1) __asm__("Fn_71012A269C");

// 0x71012A269C
u64 Fn_71012A269C(Obj12A269C* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mVtable = Vtable_7101812AC8;
    self->mUnk40 = 0;
    return InitInlineBuf507B04((u8*)self + 0x48);
}

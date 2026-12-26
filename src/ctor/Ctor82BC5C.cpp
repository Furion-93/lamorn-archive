// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CC1C0[] __asm__("g_71017CC1C0");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void InitParamHeader(void*, u64, u64) __asm__("Fn_7100202EF0");

struct Obj82BC5C {
    void* mVtable;  // 0x00
    u8 mPad08[0x50];
    u8 mUnk58;  // 0x58
};

void Init82BC5C(Obj82BC5C* self);

// 0x710082BC5C
void Init82BC5C(Obj82BC5C* self) {
    InitParamHeader(self, (u64)Got_71018231E8, 0);
    self->mUnk58 = 0;
    self->mVtable = Vtable_71017CC1C0;
}

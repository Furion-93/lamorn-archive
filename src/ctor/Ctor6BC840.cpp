// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017B8638[] __asm__("g_71017B8638");
void Fn_71006BC874(void*) __asm__("Fn_71006BC874");

struct Obj6BC840 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Init6BC840(Obj6BC840* self);

// 0x71006BC840
void Init6BC840(Obj6BC840* self) {
    Fn_71006BC874(self);
    self->mVtable = Vtable_71017B8638;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}

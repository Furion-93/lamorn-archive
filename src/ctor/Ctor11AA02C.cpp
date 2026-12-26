// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj11AA02C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Get11AA02C(Obj11AA02C* self);

// 0x71011AA02C
void Get11AA02C(Obj11AA02C* self) {
    u8* v0 = (u8*)self->mUnk30;
    if (v0 != 0) {
        HeapFree(v0);  // warm 1
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}

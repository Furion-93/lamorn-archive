// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj10D473C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Get10D473C(Obj10D473C* self);

// 0x71010D473C
void Get10D473C(Obj10D473C* self) {
    u8* v0 = (u8*)self->mUnk20;
    if (v0 != 0) {
        HeapFree(v0);  // warm 1
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}

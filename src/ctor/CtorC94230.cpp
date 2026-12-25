// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71018027C0[] __asm__("g_71018027C0");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");

struct ObjC94230 {
    void* mUnk00;  // 0x00
};

u64 InitC94230(ObjC94230* self);

// 0x7100C94230
u64 InitC94230(ObjC94230* self) {
    self->mUnk00 = G_71018027C0;
    Fn_710044BDD8((u8*)self + 0x58);
    return Fn_710029F348((u8*)self + 0x28);
}

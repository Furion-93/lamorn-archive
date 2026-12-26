// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71018027C0[] __asm__("g_71018027C0");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");

struct ObjC94230 {
    void* mVtable;  // 0x00
};

u64 InitC94230(ObjC94230* self);

// 0x7100C94230
u64 InitC94230(ObjC94230* self) {
    self->mVtable = Vtable_71018027C0;
    Fn_710044BDD8((u8*)self + 0x58);
    return DestroySoundSmallBuffer((u8*)self + 0x28);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71018005D0[] __asm__("g_71018005D0");
u64 InitNamedValue5B1098(void*) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");
void InitSettings5B10D4(void*) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");

struct Obj118E334 {
    void* mVtable;  // 0x00
};

u64 Fn_710118E334(Obj118E334* self) __asm__("Fn_710118E334");

// 0x710118E334
u64 Fn_710118E334(Obj118E334* self) {
    self->mVtable = Vtable_71018005D0;
    InitSettings5B10D4((u8*)self + 0x8);
    InitNamedValue5B1098((u8*)self + 0x30);
    return InitNamedValue5B1098((u8*)self + 0x78);
}

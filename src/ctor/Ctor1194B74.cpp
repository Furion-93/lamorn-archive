// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71018011D8[] __asm__("g_71018011D8");
u64 Fn_InitNamedValue5B1098(void*) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");
void Fn_InitSettings5B10D4(void*) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");

struct Obj1194B74 {
    void* mUnk00;  // 0x00
};

u64 Fn_7101194B74(Obj1194B74* self) __asm__("Fn_7101194B74");

// 0x7101194B74
u64 Fn_7101194B74(Obj1194B74* self) {
    self->mUnk00 = G_71018011D8;
    Fn_InitSettings5B10D4((u8*)self + 0x8);
    Fn_InitNamedValue5B1098((u8*)self + 0x30);
    return Fn_InitNamedValue5B1098((u8*)self + 0x78);
}

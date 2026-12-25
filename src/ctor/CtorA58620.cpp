// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017FF698[] __asm__("g_71017FF698");
void Fn_Desc573764_C1Ev(void*) __asm__("_ZN10Desc573764C1Ev");
u64 Fn_InitNamedValue5B1098(void*) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");
void Fn_InitSettings5B10D4(void*) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");

struct ObjA58620 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100A58620(ObjA58620* self) __asm__("Fn_7100A58620");

// 0x7100A58620
u64 Fn_7100A58620(ObjA58620* self) {
    self->mUnk00 = G_71017FF698;
    Fn_InitSettings5B10D4((u8*)self + 0x8);
    Fn_Desc573764_C1Ev((u8*)self + 0x30);
    Fn_InitNamedValue5B1098((u8*)self + 0x80);
    return Fn_InitNamedValue5B1098((u8*)self + 0xC8);
}

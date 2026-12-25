// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181DD08[] __asm__("g_710181DD08");
u64 Fn_71006C1A1C(void*) __asm__("Fn_71006C1A1C");
void Fn_7100A9A744(void*) __asm__("Fn_7100A9A744");

struct ObjD15338 {
    void* mUnk00;  // 0x00
};

u64 InitD15338(ObjD15338* self);

// 0x7100D15338
u64 InitD15338(ObjD15338* self) {
    self->mUnk00 = G_710181DD08;
    Fn_7100A9A744((u8*)self + 0x250);
    return Fn_71006C1A1C((u8*)self + 0x10);
}

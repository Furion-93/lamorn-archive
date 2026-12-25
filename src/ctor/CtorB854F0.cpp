// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017852D8[] __asm__("g_71017852D8");
void Fn_7100947938(void*) __asm__("Fn_7100947938");
void Fn_7100AD4494(void*) __asm__("Fn_7100AD4494");
u64 Fn_DestroyThreeRefs802BCC(void*) __asm__("_Z22DestroyThreeRefs802BCCPh");

struct ObjB854F0 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100B854F0(ObjB854F0* self) __asm__("Fn_7100B854F0");

// 0x7100B854F0
u64 Fn_7100B854F0(ObjB854F0* self) {
    self->mUnk00 = G_71017852D8;
    Fn_7100AD4494((u8*)self + 0x80);
    Fn_7100947938((u8*)self + 0x68);
    return Fn_DestroyThreeRefs802BCC(self);
}

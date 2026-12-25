// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017BA578[] __asm__("g_71017BA578");
void Fn_7100A81EBC(void*, void*) __asm__("Fn_7100A81EBC");
u64 Fn_U32Vec875E14_C2ERKS_(void*, void*) __asm__("_ZN12U32Vec875E14C2ERKS_");

struct Obj645190 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100645190(Obj645190* self, u8* a1) __asm__("Fn_7100645190");

// 0x7100645190
u64 Fn_7100645190(Obj645190* self, u8* a1) {
    self->mUnk00 = G_71017BA578;
    Fn_7100A81EBC((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_U32Vec875E14_C2ERKS_((u8*)self + 0x18, (u8*)a1 + 0x18);
    return Fn_U32Vec875E14_C2ERKS_((u8*)self + 0x28, (u8*)a1 + 0x28);
}

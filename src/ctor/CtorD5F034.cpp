// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017762D8[] __asm__("g_71017762D8");
u64 Fn_710006D674(void*) __asm__("Fn_710006D674");
void Fn_7100D5BDF4(void*) __asm__("Fn_7100D5BDF4");
void Fn_7100D5F08C(void*) __asm__("Fn_7100D5F08C");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjD5F034 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x5C8];
    u64 mUnk5D0;  // 0x5D0
    u8 mPad5D8[0x18];
    u64 mUnk5F0;  // 0x5F0
};

u64 Fn_7100D5F034(ObjD5F034* self) __asm__("Fn_7100D5F034");

// 0x7100D5F034
u64 Fn_7100D5F034(ObjD5F034* self) {
    self->mUnk00 = G_71017762D8;
    Fn_7100D5F08C((u8*)self + 0x5F8);
    u64 v0 = self->mUnk5F0;
    Fn_Free(v0);
    u64 v1 = self->mUnk5D0;
    Fn_Free(v1);
    Fn_7100D5BDF4((u8*)self + 0x5A8);
    u8* early3 = (u8*)self + 0x10;
    Fn_710006D674((u8*)self + 0x2DC);
    return Fn_710006D674(early3);
}

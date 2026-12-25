// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710007A420(void*, void*) __asm__("Fn_710007A420");

struct ObjB8C020 {
    u64 mUnk00;  // 0x00
};

u64 GetB8C020(ObjB8C020* self);

// 0x7100B8C020
u64 GetB8C020(ObjB8C020* self) {
    u64 v0 = self->mUnk00;
    Fn_710007A420((u8*)v0 + 0x10, (u8*)self + 0x8);
    u64 v1 = self->mUnk00;
    return Fn_710007A420((u8*)v1 + 0x2DC, (u8*)self + 0x8);
}

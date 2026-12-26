// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 EndGpuScope(void*, void*) __asm__("Fn_710007A420");

struct ObjB8C020 {
    u64 mUnk00;  // 0x00
};

u64 GetB8C020(ObjB8C020* self);

// 0x7100B8C020
u64 GetB8C020(ObjB8C020* self) {
    EndGpuScope(((u8*)self->mUnk00) + 0x10, (u8*)self + 0x8);
    return EndGpuScope(((u8*)self->mUnk00) + 0x2DC, (u8*)self + 0x8);
}

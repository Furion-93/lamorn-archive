// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B4200[] __asm__("g_71017B4200");

struct ObjE5C030 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100E5C030(ObjE5C030* self) __asm__("Fn_7100E5C030");

// 0x7100E5C030
void Fn_7100E5C030(ObjE5C030* self) {
    self->mVtable = Vtable_71017B4200;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    self->mUnk18 = FloatBits(100.0f);
}

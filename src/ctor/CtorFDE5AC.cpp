// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D6730[] __asm__("g_71017D6730");

struct ObjFDE5AC {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void Fn_7100FDE5AC(ObjFDE5AC* self) __asm__("Fn_7100FDE5AC");

// 0x7100FDE5AC
void Fn_7100FDE5AC(ObjFDE5AC* self) {
    self->mVtable = Vtable_71017D6730;
    self->mUnk08 = 0;
    self->mUnk10 = FloatPair(0.0f, 1.0f);
    self->mUnk1C = 0;
    self->mUnk18 = FloatBits(0.5f);
}

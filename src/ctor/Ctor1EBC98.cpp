// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101782D10[] __asm__("g_7101782D10");
extern u8 gIntParamClass[] __asm__("g_71018231A0") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018231E8[];
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");

struct Obj1EBC98 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u32 mUnk80;  // 0x80
};

void Init1EBC98(Obj1EBC98* self);

// 0x71001EBC98
void Init1EBC98(Obj1EBC98* self) {  // hot 1000000
    Fn_7100108120(self, (u64)Got_71018231E8, 0);
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_7101782D10;
    u8* v1 = At<u8*>(gIntParamClass, 0);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk80 = 0;
    self->mUnk20 = v1 + 0x10;
    self->mUnk28 = 0x4FFFFFFFF;
}

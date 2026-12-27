// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D4510[] __asm__("g_71017D4510");
void ResetValueRange(void*) __asm__("Fn_7100226710");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct ObjFCCDB4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_7100FCCDB4(ObjFCCDB4* self) __asm__("Fn_7100FCCDB4");

// 0x7100FCCDB4
u64 Fn_7100FCCDB4(ObjFCCDB4* self) {
    asm volatile("" : : "r"(Vtable_71017D4510));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_71017D4510;
    self->mUnk08 = FloatBits(1.0f);
    asm volatile("" : : "r"(self));
    ResetValueRange((u8*)self + 0x18);
    ResetValueRange((u8*)self + 0x48);
    return RawMemset((u8*)self + 0x78, 0, 0x52);
}

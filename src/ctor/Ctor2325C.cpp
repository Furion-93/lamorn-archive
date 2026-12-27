// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101776890[] __asm__("g_7101776890");
extern u8 gBaseVtable[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
u64 Fn_7100131530(u64) __asm__("Fn_7100131530");

struct Obj2325C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init2325C(Obj2325C* self, u64 a1, u64 a2);

// 0x710002325C
void Init2325C(Obj2325C* self, u64 a1, u64 a2) {
    self->mVtable = (u8*)Got_7101822F28 + 0x10;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = (u32)a2;
    u64 r0 = Fn_7100131530(a1);
    self->mUnk28 = 0;
    self->mUnk20 = 0;
    self->mUnk1C = (u32)r0;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    self->mVtable = Vtable_7101776890;
}

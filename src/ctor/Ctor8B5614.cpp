// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017866E8[] __asm__("g_71017866E8");
void Fn_71008B5698(u64) __asm__("Fn_71008B5698");
void Fn_71008B5C64(void*, void*) __asm__("Fn_71008B5C64") NOCAPTURE;
void Fn_71008B6868(u64, void*) __asm__("Fn_71008B6868");
void Fn_TUniquePtr_I13Audio(void*) __asm__("_ZN10TUniquePtrI13AudioGroupSetED2Ev") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8B5614 {
    u8 mPad00[0x220];
    u64 mUnk220;  // 0x220
};

void Fn_71008B5614(Obj8B5614* self) __asm__("Fn_71008B5614");

// 0x71008B5614
void Fn_71008B5614(Obj8B5614* self) {
    alignas(8) u8 loc18[8];
    u64 v0 = self->mUnk220;
    u64 r0 = AllocTagged(0x50, kAllocTag, 0);
    At<u64>(loc18, 0) = r0;
    At<void*>(r0, 0) = Vtable_71017866E8;
    At<u64>(r0, 0x8) = v0;
    __builtin_memset((u8*)(void*)r0 + 0x28, 0, 0x10);
    At<u64>(r0, 0x10) = 0;
    At<u64>(r0, 0x18) = 0;
    At<u32>(r0, 0x1F) = 0;
    At<u64>(r0, 0x40) = 0;
    At<u64>(r0, 0x48) = 0;
    Fn_71008B6868(r0, self);
    Fn_71008B5698(r0);
    Fn_71008B5C64((u8*)self + 0x338, loc18);
    Fn_TUniquePtr_I13Audio(loc18);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ReserveArenaMoveVDtor.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71003FBE28(u64, u64) __asm__("Fn_71003FBE28");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3FB130 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init3FB130(Obj3FB130* self, u64 a1);

void T_Move_71003FBE28(void*, void*) __asm__("Fn_71003FBE28");

// 0x71003FB130
void Init3FB130(Obj3FB130* self, u64 a1) {  // hot
    ReserveArenaMoveVDtor<T_Move_71003FBE28, 0x70>((void*)self, (u64)a1);
}

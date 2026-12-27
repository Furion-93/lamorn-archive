// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/ReserveArenaMoveDtorHeap.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710042B330(u64, u64) __asm__("Fn_710042B330");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 DestroyDtor42866C(u64) __asm__("_ZN2b510Dtor42866CD1Ev");

struct Obj428EA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init428EA0(Obj428EA0* self, u64 a1);

void T_710042B330(void*, void*) __asm__("Fn_710042B330");
void T_710042866C(void*) __asm__("_ZN2b510Dtor42866CD1Ev");

// 0x7100428EA0
[[gnu::cold]] void Init428EA0(Obj428EA0* self, u64 a1) {  // hot 1000000
    ReserveArenaMoveDtorHeap<T_710042B330, T_710042866C, 0xE0>(self, a1);
}

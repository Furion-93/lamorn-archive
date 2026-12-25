// Destructor of a class with a reference at +0x58 over the three-reference base (shapes/ThreeRefsDtor.h).
// Unlike the shape, its own vtable (0x7101784048) is addressed directly. Names are guesses.
#include "shapes/ThreeRefsDtor.h"

extern u8 G_7101784048[] __asm__("g_7101784048");
extern u8 G_7101784060[] __asm__("g_7101784060");

void DestroyThreeRefs802BCC(u8* self);  // 0x7100802BCC

// 0x7100802BCC
void DestroyThreeRefs802BCC(u8* self) {
    *(u8**)self = G_7101784048;
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x58))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x58))->Destroy();  // warm 1
    *(u8**)self = G_7101784060 + 0x10;
    if (*(u64*)(self + 0x28))
        UnregisterThreeRefs(self);  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x40))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x40))->Destroy();  // warm 1
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x30))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x30))->Destroy();  // warm 1
}

// Destructor of a class with a reference at +0x58 over the three-reference base (shapes/ThreeRefsDtor.h),
// as 0x7100802BCC with its own vtable (0x7101784F18). Names are guesses.
#include "shapes/ThreeRefsDtor.h"

extern u8 G_7101784F18[] __asm__("g_7101784F18");
extern u8 G_7101784060[] __asm__("g_7101784060");

void DestroyThreeRefs488524(u8* self);  // 0x7100488524

// 0x7100488524
void DestroyThreeRefs488524(u8* self) {
    *(u8**)self = G_7101784F18;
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

extern u8 G_71017862F0[] __asm__("g_71017862F0");

void DestroyThreeRefsDC32FC(u8* self) __asm__("Fn_7100DC32FC");  // 0x7100DC32FC

// 0x7100DC32FC
void DestroyThreeRefsDC32FC(u8* self) {
    *(u8**)self = G_71017862F0;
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

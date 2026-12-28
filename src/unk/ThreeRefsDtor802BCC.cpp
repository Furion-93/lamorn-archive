// Destructor of a class with a reference at +0x58 over the three-reference base (shapes/ThreeRefsDtor.h).
// Unlike the shape, its own vtable (0x7101784048) is addressed directly. Names are guesses.
#include "shapes/ThreeRefsDtor.h"

// mRefC belongs to the derived class
struct ThreeRefs {
    const void* mVtable;  // 0x00
    u8 _08[0x28 - 0x08];
    u64 mRegistration;  // 0x28
    RefCounted* mRefA;  // 0x30
    u8 _38[0x40 - 0x38];
    RefCounted* mRefB;  // 0x40
    u8 _48[0x58 - 0x48];
    RefCounted* mRefC;  // 0x58
};

extern u8 G_7101784048[] __asm__("g_7101784048");
extern u8 G_7101784060[] __asm__("g_7101784060");

void DestroyThreeRefs(ThreeRefs* self) __asm__("_Z22DestroyThreeRefs802BCCPh");  // 0x7100802BCC

// 0x7100802BCC
void DestroyThreeRefs(ThreeRefs* self) {
    self->mVtable = G_7101784048;
    if (__atomic_sub_fetch(&self->mRefC->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefC->Destroy();  // warm 1
    self->mVtable = G_7101784060 + 0x10;
    if (self->mRegistration)
        UnregisterThreeRefs((u8*)self);  // cold
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // warm 1
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
}

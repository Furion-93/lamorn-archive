// Destructor of a class with a reference at +0x58 over the three-reference base (shapes/ThreeRefsDtor.h),
// as 0x7100802BCC with its own vtable (0x7101784F18). Names are guesses.
#include "shapes/ThreeRefsDtor.h"
#include "unk/ThreeRefs.h"
#include "util/Atomic.h"

extern u8 kVtableA[] __asm__("g_7101784F18");

void DestroyThreeRefs(ThreeRefs* self) __asm__("_Z22DestroyThreeRefs488524Ph");  // 0x7100488524

// 0x7100488524
void DestroyThreeRefs(ThreeRefs* self) {
    self->mVtable = kVtableA;
    if (DropCount(&self->mRefC->mRefCount) <= 0)
        self->mRefC->Destroy();  // warm 1
    self->mVtable = kThreeRefsBaseVtable + 0x10;
    if (self->mRegistration)
        UnregisterThreeRefs((u8*)self);  // cold
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // warm 1
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 kVtableB[] __asm__("g_71017862F0");

void DestroyThreeRefsDC32FC(ThreeRefs* self) __asm__("Fn_7100DC32FC");  // 0x7100DC32FC

// 0x7100DC32FC
void DestroyThreeRefsDC32FC(ThreeRefs* self) {
    self->mVtable = kVtableB;
    if (DropCount(&self->mRefC->mRefCount) <= 0)
        self->mRefC->Destroy();  // warm 1
    self->mVtable = kThreeRefsBaseVtable + 0x10;
    if (self->mRegistration)
        UnregisterThreeRefs((u8*)self);  // cold
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // warm 1
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}

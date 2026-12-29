// Destructor of a class with a reference at +0x58 over the three-reference base (shapes/ThreeRefsDtor.h).
// Unlike the shape, its own vtable (0x7101784048) is addressed directly. Names are guesses.
#include "shapes/ThreeRefsDtor.h"
#include "unk/ThreeRefs.h"
#include "util/Atomic.h"

extern u8 kVtable[] __asm__("g_7101784048");

void DestroyThreeRefs(ThreeRefs* self) __asm__("_Z22DestroyThreeRefs802BCCPh");  // 0x7100802BCC

// 0x7100802BCC
void DestroyThreeRefs(ThreeRefs* self) {
    self->mVtable = kVtable;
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

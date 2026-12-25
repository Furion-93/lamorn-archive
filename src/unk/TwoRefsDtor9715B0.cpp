// Destructor of a class that holds two references (+0x18, +0x28): sets its own vtable (0x7101777A48)
// and releases them in reverse order. Names are guesses.
#include "util/RefCounted.h"

extern u8 G_7101777A48[] __asm__("g_7101777A48");

void DestroyTwoRefs9715B0(u8* self);  // 0x71009715B0

// 0x71009715B0
void DestroyTwoRefs9715B0(u8* self) {
    *(u8**)self = G_7101777A48;  // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x28))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x28))->Destroy();  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x18))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x18))->Destroy();  // warm 1
}

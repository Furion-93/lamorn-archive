// Drops both references of a shared handle (the destructor's body as a separate function). Names are
// guesses.
#include "util/SharedHandle.h"

void DropSharedHandle(SharedHandle* h) __asm__("_Z22DropSharedHandle8700CCP12SharedHandle");  // 0x71008700CC

// 0x71008700CC
void DropSharedHandle(SharedHandle* h) {
    DropHandle(h);  // inline DropHandle
}

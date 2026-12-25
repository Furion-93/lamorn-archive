// UnkObjectC's constructor: allocates its 0x20-byte target.
#include "main/MainLoop.h"
#include "memory/Alloc.h"

// 0x71009C232C
UnkObjectC::UnkObjectC() {
    UnkB0Target* t = new ("NA(0)", nullptr) UnkB0Target;
    target = t;
    t->mActive = false;
    t->mUnk18 = false;
}

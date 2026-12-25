// build-flags: -falign-loops=16
// Complete destructor of the CountedBuffer.h level 7. Names are guesses.
#include "shapes/CountedBuffer.h"

// the level-6 destructor by its complete-object symbol (the higher levels call it like this)
void DestroyCountedBuffer6(void* self) __asm__("_ZN14CountedBuffer6D1Ev");

extern u8 gCountedBufferVtbl7[] __asm__("g_710178DC78");


// level 7: owned object at +0x48
struct CountedBuffer7 {
    ~CountedBuffer7();  // 0x71005C1168
    void* vtbl;
};

// 0x71005C1168
CountedBuffer7::~CountedBuffer7() {  // hot
    void** p = (void**)this;
    p[0] = gCountedBufferVtbl7;
    if (p[9])
        ((CountedBufferOwned*)p[9])->Destroy();
    p[9] = nullptr;
    DestroyCountedBuffer6(p);
}


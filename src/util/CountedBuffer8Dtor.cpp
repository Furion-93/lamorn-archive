// build-flags: -falign-loops=16
// Complete destructor of the CountedBuffer.h level 8. Names are guesses.
#include "shapes/CountedBuffer.h"
void DestroyCountedBuffer7(void* self) __asm__("_ZN14CountedBuffer7D1Ev");
extern u8 gCountedBufferVtbl8[] __asm__("g_710178DE00");

// level 8: owned object at +0x50
struct CountedBuffer8 {
    ~CountedBuffer8();  // 0x71005C1124
    void* vtbl;
};

// 0x71005C1124
CountedBuffer8::~CountedBuffer8() {  // hot
    void** p = (void**)this;
    p[0] = gCountedBufferVtbl8;
    if (p[10])
        ((CountedBufferOwned*)p[10])->Destroy();
    p[10] = nullptr;
    DestroyCountedBuffer7(p);
}

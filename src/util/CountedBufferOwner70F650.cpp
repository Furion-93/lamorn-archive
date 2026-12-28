// Destructor of a CountedBuffer.h base-level object that owns one polymorphic object at +0x18
// (vtable 0x71017AE5B0). Names are guesses.
#include "types.h"

void CountedBufferBaseDtor(void* self) __asm__("_ZN17CountedBufferBaseD1Ev");  // 0x71005E5880

extern u8 gCountedBufferOwnerVtbl[] __asm__("g_71017AE5B0");

struct Owned {
    virtual ~Owned();
};

struct CountedBufferOwner70F650 {
    ~CountedBufferOwner70F650();  // 0x710070F650
    void* vtbl;
    u8 unk08[0x10];
    Owned* mOwned;  // 0x18
};

// 0x710070F650
[[gnu::cold]] CountedBufferOwner70F650::~CountedBufferOwner70F650() {  // hot
    vtbl = gCountedBufferOwnerVtbl;
    if (mOwned)
        delete mOwned;
    mOwned = nullptr;
    CountedBufferBaseDtor(this);
}

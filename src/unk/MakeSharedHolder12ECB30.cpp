// Creates a shared DefaultBlocksHolder12ECF5C (constructor out of line). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct DefaultBlocksHolder12ECF5C {
    const void* mVtable;     // 0x00
    s32 mRefCount;           // 0x08
    const void* mObjVtable;  // 0x10
    u8 mBlockA[0x14];        // 0x18
    u8 mBlockB[0x14];        // 0x2c

};

// The constructor (0x71012ECF5C) under its C2 symbol, as the original calls it.
void ConstructHolder12ECF5C(DefaultBlocksHolder12ECF5C* self) __asm__("_ZN26DefaultBlocksHolder12ECF5CC2Ev");

struct SharedHolder12ECB30 {
    void* mObj;                            // the object at +0x10 of the holder
    DefaultBlocksHolder12ECF5C* mHolder;
    ~SharedHolder12ECB30();
};

SharedHolder12ECB30 MakeSharedHolder12ECB30();  // 0x71012ECB30

// 0x71012ECB30
SharedHolder12ECB30 MakeSharedHolder12ECB30() {
    DefaultBlocksHolder12ECF5C* holder = (DefaultBlocksHolder12ECF5C*)operator new(0x40, "NA(0)", nullptr);
    ConstructHolder12ECF5C(holder);
    return {&holder->mObjVtable, holder};
}

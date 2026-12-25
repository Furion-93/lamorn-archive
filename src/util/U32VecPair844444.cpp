// Copy constructor of a key with two u32 vectors (U32Vec875E14). Names are guesses.
#include "types.h"

struct U32VecData844444 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

// U32Vec875E14's copy constructor (the C2 symbol, as the original calls it)
void CopyU32Vec844444(U32VecData844444* self, const U32VecData844444* o) __asm__("_ZN12U32Vec875E14C2ERKS_");  // 0x7100875E14

struct U32VecPair844444 {
    u64 mKey;              // 0x00
    U32VecData844444 mA;   // 0x08
    U32VecData844444 mB;   // 0x18

    U32VecPair844444(const U32VecPair844444& o);  // 0x7100844444
};

// m: the two argument adds are scheduled in the other order
// 0x7100844444
U32VecPair844444::U32VecPair844444(const U32VecPair844444& o) : mKey(o.mKey) {
    CopyU32Vec844444(&mA, &o.mA);
    CopyU32Vec844444(&mB, &o.mB);
}

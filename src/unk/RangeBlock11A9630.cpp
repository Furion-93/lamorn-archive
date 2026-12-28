// Constructor of a shared block (refcount 1) holding an object with two RangePairs members.
// The volatile fields keep the original store order. Names are guesses.
#include "types.h"

extern u8 gVtblBlock[] __asm__("g_7101803268");  // 0x7101803268
extern u8 gVtblObj[] __asm__("g_71018031A8");    // 0x71018031A8

struct RangePairs {
    u8 mData[0xF0];
    void Init() __asm__("_ZN17RangePairs11D22E44InitEv");  // 0x71011D22E4
};

struct RangeBlock {
    void* volatile mVtbl;     // 0x00
    volatile u32 mRefCount;   // 0x08
    void* volatile mObjVtbl;  // 0x10
    RangePairs mA;            // 0x18
    RangePairs mB;            // 0x108

    void Init() __asm__("_ZN17RangeBlock11A96304InitEv");  // 0x71011A9630
};

// m: the original computes both vtable addresses before the stores (scheduling only)
// 0x71011A9630
void RangeBlock::Init() {
    mRefCount = 1;
    mVtbl = gVtblBlock;
    mObjVtbl = gVtblObj;
    mA.Init();
    mB.Init();
}

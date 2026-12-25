// Constructor of a shared block (refcount 1) holding an object with two RangePairs11D22E4 members.
// The volatile fields keep the original store order. Names are guesses.
#include "types.h"

extern u8 gVtblBlock11A9630[] __asm__("g_7101803268");  // 0x7101803268
extern u8 gVtblObj11A9630[] __asm__("g_71018031A8");    // 0x71018031A8

struct RangePairs11D22E4 {
    u8 mData[0xF0];
    void Init();  // 0x71011D22E4
};

struct RangeBlock11A9630 {
    void* volatile mVtbl;      // 0x00
    volatile u32 mRefCount;    // 0x08
    void* volatile mObjVtbl;   // 0x10
    RangePairs11D22E4 mA;      // 0x18
    RangePairs11D22E4 mB;      // 0x108

    void Init();  // 0x71011A9630
};

// m: the original computes both vtable addresses before the stores (scheduling only)
// 0x71011A9630
void RangeBlock11A9630::Init() {
    mRefCount = 1;
    mVtbl = gVtblBlock11A9630;
    mObjVtbl = gVtblObj11A9630;
    mA.Init();
    mB.Init();
}

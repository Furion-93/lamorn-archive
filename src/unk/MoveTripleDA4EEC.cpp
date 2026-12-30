// Move constructor of three (count, capacity, data) buffers plus a word; the sources are cleared.
// Names are guesses.
#include "types.h"
#include "util/OwnedHeapArray.h"

struct TripleDA4EEC {
    MovedArray mA;   // 0x00
    MovedArray mB;   // 0x10
    MovedArray mC;   // 0x20
    u32 mUnk30;  // 0x30

    TripleDA4EEC(TripleDA4EEC&& o);  // 0x7100DA4EEC
};

// 0x7100DA4EEC
TripleDA4EEC::TripleDA4EEC(TripleDA4EEC&& o)
    : mA(static_cast<MovedArray&&>(o.mA)), mB(static_cast<MovedArray&&>(o.mB)),
      mC(static_cast<MovedArray&&>(o.mC)), mUnk30(o.mUnk30) {}

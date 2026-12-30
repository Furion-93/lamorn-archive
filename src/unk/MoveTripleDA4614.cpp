// Move constructor of three {count, capacity, data} buffers; the source is left empty.
// Names are guesses.
#include "types.h"
#include "util/OwnedHeapArray.h"

struct TripleDA4614 {
    MovedArray mA;  // 0x00
    MovedArray mB;  // 0x10
    MovedArray mC;  // 0x20

    TripleDA4614(TripleDA4614&& o);  // 0x7100DA4614
};

// 0x7100DA4614
TripleDA4614::TripleDA4614(TripleDA4614&& o)
    : mA(static_cast<MovedArray&&>(o.mA)), mB(static_cast<MovedArray&&>(o.mB)), mC(static_cast<MovedArray&&>(o.mC)) {}

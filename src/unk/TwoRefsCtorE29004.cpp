// Constructor of an object holding two 24-byte references (optional ref-counted owner in the middle)
// and an enabled flag. Names are guesses.
#include "util/RefCounted.h"

extern u8 gVtbl[] __asm__("gVtblE29004");  // 0x71017AFF40, vtable (+0x10)

struct RefE29004 {
    RefE29004(const RefE29004& o) : mData(o.mData), mOwner(o.mOwner), mExtra(o.mExtra) {
        if (mOwner)
            mOwner->AddRef();
    }
    void* mData;
    RefCounted* mOwner;
    u64 mExtra;
};

struct TwoRefsE29004 {
    TwoRefsE29004(const RefE29004& a, const RefE29004& b);  // 0x7100E29004
    void* mVtbl;     // 0x00
    RefE29004 mA;    // 0x08
    RefE29004 mB;    // 0x20
    bool mEnabled;   // 0x38
};

// 0x7100E29004
TwoRefsE29004::TwoRefsE29004(const RefE29004& a, const RefE29004& b) : mVtbl(gVtbl), mA(a), mB(b), mEnabled(true) {}

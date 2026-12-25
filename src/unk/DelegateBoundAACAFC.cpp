// Tells whether the member-function delegate at +0x570 (object, member pointer, extra word) is set;
// the same delegate layout as QueryDelegate9F36B4.cpp. Names are guesses.
#include "types.h"

struct DelegateTargetAACAFC;
typedef void (DelegateTargetAACAFC::*DelegateFnAACAFC)();

struct DelegateOwnerAACAFC {
    bool IsBound() const;  // 0x7100AACAFC

    u8 unk000[0x570];
    DelegateTargetAACAFC* mObj;  // 0x570
    DelegateFnAACAFC mFn;        // 0x578
    void* mExtra;                // 0x588
};

// M: the original keeps one return block (the bound-object path sets w8 = 1 and joins it); here
// the join is tail-duplicated into a separate `mov w0, #1; ret`.
// 0x7100AACAFC
bool DelegateOwnerAACAFC::IsBound() const {  // hot 1
    bool bound;
    if (mObj == nullptr)
        bound = !(mFn == nullptr) || mExtra != nullptr;
    else
        bound = true;  // count 10
    return bound;
}

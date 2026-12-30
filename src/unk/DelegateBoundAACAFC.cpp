// Tells whether the member-function delegate at +0x570 (object, member pointer, extra word) is set;
// the same delegate layout as QueryDelegate9F36B4.cpp. Names are guesses.
#include "util/Delegate.h"

struct DelegateOwnerAACAFC {
    bool IsBound() const;  // 0x7100AACAFC

    u8 unk000[0x570];
    Delegate<void()> mCall;  // 0x570
};

// M: the original keeps one return block (the bound-object path sets w8 = 1 and joins it); here
// the join is tail-duplicated into a separate `mov w0, #1; ret`.
// 0x7100AACAFC
bool DelegateOwnerAACAFC::IsBound() const {  // hot 1
    bool bound;
    if (mCall.mSelf == nullptr)
        bound = !(mCall.mFunction == nullptr) || mCall.mPlain != nullptr;
    else
        bound = true;  // count 10
    return bound;
}

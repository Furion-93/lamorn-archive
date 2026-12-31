// Owners forwarding to a bool delegate list at +0x88. Names are guesses.
#include "types.h"
#include "unk/DelegateListPP.h"

struct DelegateOwner {
    u8 _00[0x88];
    DelegateListB mList;  // 0x88

    void InvokeFalse() __asm__("_ZN19DelegateOwner5966B011InvokeFalseEv");  // 0x71005966B0
    void InvokeTrue() __asm__("_ZN19DelegateOwner5966B010InvokeTrueEv");    // 0x71005966BC
};

// 0x71005966B0
void DelegateOwner::InvokeFalse() { mList.Invoke(false); }

// 0x71005966BC
void DelegateOwner::InvokeTrue() { mList.Invoke(true); }

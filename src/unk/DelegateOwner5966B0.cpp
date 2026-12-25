// Owners forwarding to a bool delegate list at +0x88. Names are guesses.
#include "types.h"

struct DelegateListB5966C8 {
    void* mHead;

    void Invoke(bool b);  // 0x71005966C8
};

struct DelegateOwner5966B0 {
    u8 _00[0x88];
    DelegateListB5966C8 mList;  // 0x88

    void InvokeFalse();  // 0x71005966B0
    void InvokeTrue();   // 0x71005966BC
};

// 0x71005966B0
void DelegateOwner5966B0::InvokeFalse() { mList.Invoke(false); }

// 0x71005966BC
void DelegateOwner5966B0::InvokeTrue() { mList.Invoke(true); }

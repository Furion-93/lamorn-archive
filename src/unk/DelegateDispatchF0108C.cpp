// Dispatch of a message to the delegate list for its kind, then to the catch-all list 0. Names are
// guesses.
#include "util/Opaque.h"
#include "types.h"

struct DelegateListPP {
    void* mHead;

    void Invoke(void* a, void* b);  // 0x71001C9320
};

struct Message {
    u8 unk00;
    u8 mKind;  // 0x01
};

struct Dispatcher {
    u8 unk00[0x70];
    DelegateListPP* mLists[256];  // 0x70, by message kind; 0 gets every message

    void Dispatch(void* sender, Message* msg)
        __asm__("_ZN16DispatcherF0108C8DispatchEPvP13MessageF0108C");  // 0x7100F0108C
};

// M: the original places the first Invoke after the ret and branches back; clang keeps it inline.
// 0x7100F0108C
void Dispatcher::Dispatch(void* sender, Message* msg) {  // hot 100000
    if (DelegateListPP* list = mLists[msg->mKind])  // hot
        list->Invoke(sender, msg);  // warm 999
    if (DelegateListPP* list = Opaque(mLists)[0])
        list->Invoke(sender, msg);  // warm 999
}

// Attaches a listener to the listener owner inside a system reached through the caller's context.
// Names are guesses.
#include "shapes/AttachListener.h"

void QueueOp8F8E80(void*, PendingOp*) __asm__("Fn_7100B24E0C");

struct System8F8E80 {
    u8 _0000[0x14C0];
    ListenOwner mListeners;  // 0x14C0
};

struct Context8F8E80 {
    u8 _00[0x90];
    System8F8E80* mSystem;  // 0x90
};

struct Client8F8E80 {
    u8 _00[0x20];
    Context8F8E80* mContext;  // 0x20

    void Attach(Listener* l);  // 0x71008F8E80
};

// M: as the AttachListener shape (clang merges the same-owner test with the old-owner test)
// 0x71008F8E80
void Client8F8E80::Attach(Listener* l) {  // hot 100000
    AttachListener<QueueOp8F8E80>(&mContext->mSystem->mListeners, l);  // inline AttachListener
}

// Attaches a listener to the listener owner inside a system reached through the caller's context.
// Names are guesses.
#include "shapes/AttachListener.h"

void QueueOp(void*, PendingOp*) __asm__("Fn_7100B24E0C");

struct System {
    u8 _0000[0x14C0];
    ListenOwner mListeners;  // 0x14C0
};

struct Context {
    u8 _00[0x90];
    System* mSystem;  // 0x90
};

struct Client {
    u8 _00[0x20];
    Context* mContext;  // 0x20

    void Attach(Listener* l) __asm__("_ZN12Client8F8E806AttachEP8Listener");  // 0x71008F8E80
};

// M: as the AttachListener shape (clang merges the same-owner test with the old-owner test)
// 0x71008F8E80
void Client::Attach(Listener* l) {  // hot 100000
    AttachListener<QueueOp>(&mContext->mSystem->mListeners, l);  // inline AttachListener
}

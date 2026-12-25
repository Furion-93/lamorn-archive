// Moves a node into a manager's lists: it leaves its previous owner, joins the second list right after
// the manager's sentinel and, unless the manager defers changes (then queued as kind 2), the first
// list too. Names are guesses.
#include "types.h"

struct Owner7A5630 {
    virtual void Unused0();
    virtual void Remove(struct Node7A5630* node);  // +0x08
};

struct Node7A5630 {
    Node7A5630* mPrev;    // 0x00
    Owner7A5630* mOwner;  // 0x08
    Node7A5630* mNext;    // 0x10
    Node7A5630* mPrev2;   // 0x18
    Node7A5630* mNext2;   // 0x20
};

struct Change7A5630 {
    Node7A5630* mNode;
    u32 mKind;
};

void QueueChange7A5630(void* queue, Change7A5630* change) __asm__("Fn_7100B24D54");

struct Mgr7A5630 {
    u8 pad0[0xBC0];
    Owner7A5630 mOwner;     // 0xBC0
    u8 padBC8[0x38];
    Node7A5630 mSentinel;   // 0xC00
    u8 padC28[0x18];
    bool mDeferred;         // 0xC40
    u8 padC41[7];
    u8 mQueue[8];           // 0xC48
};

struct Ctx7A5630 {
    u8 pad0[0x90];
    Mgr7A5630* mMgr;  // 0x90
};

class Obj7A5630 {
public:
    void Link(Node7A5630* node);  // 0x71007A5630

    u8 pad0[0x20];
    Ctx7A5630* mCtx;  // 0x20
};

// m: the owner tests are merged into a ccmp (the original branches to the shared return, then cbnz)
// 0x71007A5630
void Obj7A5630::Link(Node7A5630* node) {
    Mgr7A5630* m = mCtx->mMgr;
    Owner7A5630* old = node->mOwner;
    if (old == &m->mOwner)
        return;
    if (old != nullptr)
        old->Remove(node);  // cold
    node->mOwner = &m->mOwner;
    Node7A5630* s = &m->mSentinel;
    node->mPrev2 = s;
    node->mNext2 = s->mNext2;
    s->mNext2 = node;
    node->mNext2->mPrev2 = node;
    if (m->mDeferred) {
        Change7A5630 c = {node, 2};
        QueueChange7A5630(m->mQueue, &c);  // cold
        return;  // cold
    }
    node->mPrev = s;
    node->mNext = s->mNext;
    s->mNext = node;
    node->mNext->mPrev = node;
}

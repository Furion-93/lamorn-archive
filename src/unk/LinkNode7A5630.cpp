// Moves a node into a manager's lists: it leaves its previous owner, joins the second list right after
// the manager's sentinel and, unless the manager defers changes (then queued as kind 2), the first
// list too. Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "world/Room.h"

struct Owner {
    virtual void Unused0();
    virtual void Remove(struct Node* node);  // +0x08
};

struct Node {
    Node* mPrev;    // 0x00
    Owner* mOwner;  // 0x08
    Node* mNext;    // 0x10
    Node* mPrev2;   // 0x18
    Node* mNext2;   // 0x20
};

struct Change {
    Node* mNode;
    u32 mKind;
};

void QueueChange(void* queue, Change* change) __asm__("Fn_7100B24D54");

// a signal of the room, see util/DeferredSignal.h
struct Signal {
    Owner mOwner;     // 0x00
    u8 _08[0x38];
    Node mSentinel;   // 0x40
    u8 _68[0x18];
    bool mDeferred;   // 0x80
    u8 _81[7];
    u8 mQueue[0x78];  // 0x88
};
SIZE_ASSERT(Signal, sizeof(Room::Signal));

class Object : public EntityComponent {
public:
    void Link(Node* node) __asm__("_ZN9Obj7A56304LinkEP10Node7A5630");  // 0x71007A5630
};

// 0x71007A5630
void Object::Link(Node* node) {  // hot 100000
    Signal* m = (Signal*)mEntity->mRoom->mUnk0BC0;
    Owner* old = node->mOwner;
    if (old == &m->mOwner)
        return;
    if (old != nullptr)  // count 50000
        old->Remove(node);  // count 1
    node->mOwner = &m->mOwner;  // count 50000
    Node* s = &m->mSentinel;  // count 50000
    node->mPrev2 = s;  // count 50000
    node->mNext2 = s->mNext2;  // count 50000
    s->mNext2 = node;  // count 50000
    node->mNext2->mPrev2 = node;  // count 50000
    if (m->mDeferred) {  // count 50000
        void* queue = m->mQueue;  // count 2
        Change c = {node, 2};  // count 2
        QueueChange(queue, &c);  // count 2
        return;  // count 2
    }
    node->mPrev = s;  // count 50000
    node->mNext = s->mNext;  // count 50000
    s->mNext = node;  // count 50000
    node->mNext->mPrev = node;  // count 50000
}

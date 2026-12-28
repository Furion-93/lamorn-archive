// Invokes a chain of member-function delegates in order and returns the last one's result.
// Names are guesses.
#include "util/Opaque.h"
#include "types.h"

class Target;

struct Node {
    u8 mUnk00[0x10];
    Node* mNext;                      // 0x10
    Target* mObj;                     // 0x18
    void* (Target::*mFn)(void* arg);  // 0x20
};

struct Chain {
    Node* mHead;

    void* Invoke(void* arg) __asm__("_ZN11ChainB40EBC6InvokeEPv");  // 0x7100B40EBC
};

// 0x7100B40EBC
[[gnu::cold]] void* Chain::Invoke(void* arg) {  // hot 100000
    void* result = nullptr;  // count 10000
    Node* n = mHead;  // count 10000
    if (n) {  // cold
        for (;;) {  // count 1
            Node* next = n->mNext;  // count 1000
            if (!next) {  // count 5
                result = Opaque((n->mObj->*n->mFn)(arg));
                break;  // count 1000
            }
            (n->mObj->*n->mFn)(arg);  // count 1
            n = next;  // count 1
        }
    }
    return result;
}

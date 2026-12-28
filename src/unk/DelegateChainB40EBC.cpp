// Invokes a chain of member-function delegates in order and returns the last one's result.
// Names are guesses.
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

// M: the original calls the last delegate with blr + ret instead of a tail call
// 0x7100B40EBC
void* Chain::Invoke(void* arg) {
    void* result = nullptr;
    Node* n = mHead;
    if (n) {
        for (;;) {
            Node* next = n->mNext;
            if (!next) {
                result = (n->mObj->*n->mFn)(arg);  // hot 100000
                break;
            }
            (n->mObj->*n->mFn)(arg);  // cold
            n = next;  // cold
        }
    }
    return result;
}

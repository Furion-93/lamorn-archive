// Invokes a chain of member-function delegates in order and returns the last one's result.
// Names are guesses.
#include "types.h"

class TargetB40EBC;

struct NodeB40EBC {
    u8 mUnk00[0x10];
    NodeB40EBC* mNext;                         // 0x10
    TargetB40EBC* mObj;                        // 0x18
    void* (TargetB40EBC::*mFn)(void* arg);     // 0x20
};

struct ChainB40EBC {
    NodeB40EBC* mHead;

    void* Invoke(void* arg);  // 0x7100B40EBC
};

// M: the original calls the last delegate with blr + ret instead of a tail call
// 0x7100B40EBC
void* ChainB40EBC::Invoke(void* arg) {
    void* result = nullptr;
    NodeB40EBC* n = mHead;
    if (n) {
        for (;;) {
            NodeB40EBC* next = n->mNext;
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

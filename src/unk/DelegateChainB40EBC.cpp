// Invokes a chain of member-function delegates in order and returns the last one's result.
// Names are guesses.
#include "util/DelegateList.h"
#include "util/Opaque.h"
#include "types.h"

using Node = DelegateNode<void*(void* arg)>;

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
                result = Opaque(n->mCall(arg));
                break;  // count 1000
            }
            n->mCall(arg);  // count 1
            n = next;  // count 1
        }
    }
    return result;
}

// Finds the first handler in a linked list that accepts a key and returns what it yields for that key.
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool Accepts(void* key);  // 0x38
    virtual void* Get(void* key);     // 0x40
};

struct HandlerNode {
    u64 unk00;
    HandlerNode* mNext;  // 0x08
    Handler* mHandler;   // 0x10
};

struct HandlerSet {
    u8 _00[0x50];
    HandlerNode* mHead;  // 0x50

    void* Find(void* key) __asm__("_ZN16HandlerSetD441404FindEPv");      // 0x7100D44140
    s32 IndexOf(void* key) __asm__("_ZN16HandlerSetD441407IndexOfEPv");  // 0x7100D44A2C
};

// 0x7100D44140
void* HandlerSet::Find(void* key) {  // cold
    for (HandlerNode* n = mHead; n; n = n->mNext) {
        if (n->mHandler->Accepts(key))
            return n->mHandler->Get(key);
    }
    return nullptr;
}

// 0x7100D44A2C
[[gnu::cold]] s32 HandlerSet::IndexOf(void* key) {
    s32 i = 0;
    for (HandlerNode* n = mHead; n; n = n->mNext, i++) {
        if (n->mHandler->Accepts(key))
            return i;
    }
    return -1;
}

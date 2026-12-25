// Finds the first handler in a linked list that accepts a key and returns what it yields for that key.
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

class HandlerD44140 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual bool Accepts(void* key);  // 0x38
    virtual void* Get(void* key);     // 0x40
};

struct HandlerNodeD44140 {
    u64 unk00;
    HandlerNodeD44140* mNext;   // 0x08
    HandlerD44140* mHandler;    // 0x10
};

struct HandlerSetD44140 {
    u8 _00[0x50];
    HandlerNodeD44140* mHead;  // 0x50

    void* Find(void* key);  // 0x7100D44140
    s32 IndexOf(void* key);  // 0x7100D44A2C
};

// 0x7100D44140
void* HandlerSetD44140::Find(void* key) {  // cold
    for (HandlerNodeD44140* n = mHead; n; n = n->mNext) {
        if (n->mHandler->Accepts(key))
            return n->mHandler->Get(key);
    }
    return nullptr;
}

// M: the empty-list -1 block lands after the ret instead of before the epilogue
// 0x7100D44A2C
s32 HandlerSetD44140::IndexOf(void* key) {  // hot
    if (HandlerNodeD44140* n = mHead) {
        s32 none = Opaque(-1);
        s32 i = 0;
#pragma nounroll
        do {
            if (n->mHandler->Accepts(key))
                return i;  // cold
            n = n->mNext;
            i++;
        } while (n);
        return none;
    }
    return -1;
}

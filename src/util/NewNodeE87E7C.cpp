// Allocates a 0x28-byte node {key, link, value} and moves the value in (its first 16 bytes are
// cleared in the source). Names are guesses.
#include "memory/Alloc.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct Value {
    u32 mA;    // 0x00
    u32 mB;    // 0x04
    u64 mC;    // 0x08
    u64 mD;    // 0x10

    Value(Value&& o) : mA(o.mA), mB(o.mB), mC(o.mC) {
        o.mA = 0;
        o.mB = 0;
        o.mC = 0;
        mD = o.mD;
    }
};

struct Node {
    void* mKey;    // 0x00
    void* mLink;   // 0x08
    Value mValue;  // 0x10
};

Node* NewNode(void* key, void* link, Value* value) __asm__("_Z13NewNodeE87E7CPvS_P11ValueE87E7C");  // 0x7100E87E7C

// 0x7100E87E7C
Node* NewNode(void* key, void* link, Value* value) {
    Node* n = (Node*)operator new[](0x28, "NA(0)", nullptr);
    n->mKey = key;
    n->mLink = link;
    new (&n->mValue) Value(static_cast<Value&&>(*value));
    return n;
}

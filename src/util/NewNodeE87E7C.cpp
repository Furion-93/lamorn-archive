// Allocates a 0x28-byte node {key, link, value} and moves the value in (its first 16 bytes are
// cleared in the source). Names are guesses.
#include "memory/Alloc.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct ValueE87E7C {
    u32 mA;    // 0x00
    u32 mB;    // 0x04
    u64 mC;    // 0x08
    u64 mD;    // 0x10

    ValueE87E7C(ValueE87E7C&& o) : mA(o.mA), mB(o.mB), mC(o.mC) {
        o.mA = 0;
        o.mB = 0;
        o.mC = 0;
        mD = o.mD;
    }
};

struct NodeE87E7C {
    void* mKey;          // 0x00
    void* mLink;         // 0x08
    ValueE87E7C mValue;  // 0x10
};

NodeE87E7C* NewNodeE87E7C(void* key, void* link, ValueE87E7C* value);  // 0x7100E87E7C

// 0x7100E87E7C
NodeE87E7C* NewNodeE87E7C(void* key, void* link, ValueE87E7C* value) {
    NodeE87E7C* n = (NodeE87E7C*)operator new[](0x28, "NA(0)", nullptr);
    n->mKey = key;
    n->mLink = link;
    new (&n->mValue) ValueE87E7C(static_cast<ValueE87E7C&&>(*value));
    return n;
}

// Allocates a 0x38-byte node holding three words, a u32 and a copy of a value with an optional
// counted reference. Names are guesses.
#include "memory/Alloc.h"
#include "util/RefCounted.h"

#pragma pack(push, 4)
struct RefValue2A98A8 {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
    u64 mExtra;        // 0x10
};
#pragma pack(pop)

struct RefNode {
    void* mA;              // 0x00
    void* mB;              // 0x08
    void* mC;              // 0x10
    u32 mD;                // 0x18
    RefValue2A98A8 mValue;  // 0x1C
};

struct RefNodeFactory2A98A8 {
    RefNode* Create(void* a, void* b, void* c, u32 d, const RefValue2A98A8& value)
        __asm__("_ZN20RefNodeFactory2A98A86CreateEPvS0_S0_jRK14RefValue2A98A8");  // 0x71002A98A8
};

// 0x71002A98A8
RefNode* RefNodeFactory2A98A8::Create(void* a, void* b, void* c, u32 d, const RefValue2A98A8& value) {  // hot
    RefNode* node = static_cast<RefNode*>(operator new[](sizeof(RefNode), "NA(0)", nullptr));
    node->mA = a;
    node->mB = b;
    node->mC = c;
    node->mD = d;
    node->mValue.mKey = value.mKey;
    node->mValue.mRef = value.mRef;
    node->mValue.mExtra = value.mExtra;
    if (node->mValue.mRef)
        node->mValue.mRef->AddRef();  // cold
    return node;
}

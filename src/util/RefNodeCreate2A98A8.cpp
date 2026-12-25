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

struct RefNode2A98A8 {
    void* mA;              // 0x00
    void* mB;              // 0x08
    void* mC;              // 0x10
    u32 mD;                // 0x18
    RefValue2A98A8 mValue;  // 0x1C
};

struct RefNodeFactory2A98A8 {
    RefNode2A98A8* Create(void* a, void* b, void* c, u32 d, const RefValue2A98A8& value);  // 0x71002A98A8
};

// 0x71002A98A8
RefNode2A98A8* RefNodeFactory2A98A8::Create(void* a, void* b, void* c, u32 d, const RefValue2A98A8& value) {  // hot
    RefNode2A98A8* node = static_cast<RefNode2A98A8*>(operator new[](sizeof(RefNode2A98A8), "NA(0)", nullptr));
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

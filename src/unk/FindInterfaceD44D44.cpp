// Walks a list of components, asks each for interface 2 and lets the first one whose component
// accepts the key produce the result; an empty result otherwise. Names are guesses.
#include "types.h"

struct Result {
    u64 unk00[4];
    u8 unk20;
    u8 mIndex;  // 0x21, 0xFF = none
    u8 unk22[6];
    u64 unk28;
};
SIZE_ASSERT(Result, 0x30);

struct Interface {
    virtual void Unk00();
    virtual void Unk08();
    virtual Result Get(const void* key);  // +0x10
};

struct ComponentD44D44 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool Accepts(const void* key);  // +0x38
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Query(s32 id, Interface** out);  // +0x60
};

static inline Interface* QueryInterface(ComponentD44D44* c) {
    Interface* out = nullptr;
    if (!c->Query(2, &out))
        return nullptr;
    return out;
}

struct Node {
    u64 unk00;
    Node* mNext;                  // 0x08
    ComponentD44D44* mComponent;  // 0x10
};

struct OwnerD44D44 {
    Result Find(const void* key);

    u8 unk00[0x50];
    Node* mHead;  // 0x50
};

// M: the stores of the empty result are scheduled differently (equiv: no difference)
// 0x7100D44D44
Result OwnerD44D44::Find(const void* key) {  // hot
    for (Node* n = mHead; n != nullptr; n = n->mNext) {
        ComponentD44D44* c = n->mComponent;
        if (c == nullptr)
            continue;
        Interface* iface = QueryInterface(c);
        if (iface == nullptr)
            continue;
        if (n->mComponent->Accepts(key))
            return iface->Get(key);  // cold
    }
    Result none = {};
    none.mIndex = 0xFF;
    return none;
}

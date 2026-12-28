// Asks the nodes of a list one after the other. Names are guesses.
#include "types.h"

struct Node {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual u64 Handle(void* arg, u32 kind, u64 result);  // +0x58

    u64 _08;
    Node* mNext;  // 0x10
};

struct List {
    u8 _00[0x20];
    Node* mFirst;  // 0x20
};

// Folds over the list: every node gets the previous node's result (the last one is returned, `result`
// as passed in for an empty list).
u64 ForEach(List* self, void* arg, u32 kind, u64 result) __asm__("Fn_7100E64170");  // 0x7100E64170

// 0x7100E64170
u64 ForEach(List* self, void* arg, u32 kind, u64 result) {
    for (Node* n = self->mFirst; n; n = n->mNext)
        result = n->Handle(arg, kind, result);
    return result;
}

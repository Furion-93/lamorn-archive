#include "types.h"

struct Node {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual u64 Handle(void* arg, u32 kind, u64 result);
    u64 mUnk08;
    Node* mNext;
};

struct List {
    u8 _00[0x20];
    Node* mFirst;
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

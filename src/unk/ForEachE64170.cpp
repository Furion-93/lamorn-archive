#include "types.h"

struct NodeE64170 {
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
    NodeE64170* mNext;
};

struct ListE64170 {
    u8 _00[0x20];
    NodeE64170* mFirst;
};

// Folds over the list: every node gets the previous node's result (the last one is returned, `result`
// as passed in for an empty list).
u64 ForEachE64170(ListE64170* self, void* arg, u32 kind, u64 result) __asm__("Fn_7100E64170");  // 0x7100E64170

// 0x7100E64170
u64 ForEachE64170(ListE64170* self, void* arg, u32 kind, u64 result) {
    for (NodeE64170* n = self->mFirst; n; n = n->mNext)
        result = n->Handle(arg, kind, result);
    return result;
}

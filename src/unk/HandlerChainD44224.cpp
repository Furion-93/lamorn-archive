// Asks a linked list of handlers for the first one that accepts a request and lets it create the
// result. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Handler {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual void UnkF18();
    virtual void UnkF20();
    virtual void UnkF28();
    virtual void UnkF30();
    virtual bool Accepts(void* key);                     // +0x38
    virtual void UnkF40();
    virtual void UnkF48();
    virtual void* Create(void* key, void* arg, u32 flags);  // +0x50
};

struct Node {
    u64 mUnk00;
    Node* mNext;        // 0x08
    Handler* mHandler;  // 0x10
};

struct CreatorChain {
    u8 mUnk00[0x50];
    Node* mFirst;  // 0x50

    void* Create(void* key, void* arg, u32 flags) __asm__("_ZN11ChainD442246CreateEPvS0_j");  // 0x7100D44224
};

// 0x7100D44224
void* CreatorChain::Create(void* key, void* arg, u32 flags) {
    for (Node* n = mFirst; n; n = n->mNext) {
        if (n->mHandler->Accepts(key))
            return n->mHandler->Create(key, arg, flags);
    }
    return nullptr;
}

// --- asks the service 0x17 of each handler in the chain whether it handles an object
struct HandlesService {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual void UnkF18();
    virtual bool Handles(void* obj);  // +0x20
};

struct Provider {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual void UnkF18();
    virtual void UnkF20();
    virtual void UnkF28();
    virtual void UnkF30();
    virtual void UnkF38();
    virtual void UnkF40();
    virtual void UnkF48();
    virtual void UnkF50();
    virtual void UnkF58();
    virtual bool GetService(u32 id, HandlesService*& out);  // +0x60
};

struct ServiceNode {
    u64 mUnk00;
    ServiceNode* mNext;   // 0x08
    Provider* mProvider;  // 0x10
};

struct HandlesChain {
    u8 mUnk00[0x50];
    ServiceNode* mFirst;  // 0x50

    bool AnyHandles(void* obj) __asm__("_ZN11ChainD445C410AnyHandlesEPv");  // 0x7100D445C4
};

// 0x7100D445C4
[[gnu::cold]] bool HandlesChain::AnyHandles(void* obj) {
    ServiceNode* n = mFirst;
    if (!n)
        return false;
    u32 id = Opaque(0x17u);
#pragma nounroll
    do {  // hot
        if (Provider* p = n->mProvider) {
            HandlesService* s = nullptr;
            if (p->GetService(id, s) && s && s->Handles(obj))
                return true;  // cold
        }
    } while ((n = n->mNext));
    return false;
}

// --- sums what the service 1 of each handler in the chain reports
struct CountService {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual s32 Count(u32 kind);  // +0x10
};

struct CountChain {
    u8 mUnk00[0x50];
    ServiceNode* mFirst;  // 0x50

    s32 Total(u32 kind) __asm__("_ZN11ChainD44AFC5TotalEj");  // 0x7100D44AFC
};

// 0x7100D44AFC
s32 CountChain::Total(u32 kind) {  // hot 1000
    ServiceNode* n = mFirst;
    if (!n)
        return 0;
    s32 total = 0;
    do {
        if (Provider* p = n->mProvider) {
            HandlesService* s = nullptr;
            if (p->GetService(1, s) && s)
                total += ((CountService*)s)->Count(kind);
        }
    } while ((n = n->mNext));
    return total;
}

// --- the same sum over the 64-bit sizes of service 1
struct SizeService {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual u64 Size(u32 kind);  // +0x18
};

struct SizeChain {
    u8 mUnk00[0x50];
    ServiceNode* mFirst;  // 0x50

    u64 TotalSize(u32 kind) __asm__("_ZN11ChainD44B889TotalSizeEj");  // 0x7100D44B88
};

// 0x7100D44B88
u64 SizeChain::TotalSize(u32 kind) {  // hot 1000
    ServiceNode* n = mFirst;
    if (!n)
        return 0;
    u64 total = 0;
    do {
        if (Provider* p = n->mProvider) {
            HandlesService* s = nullptr;
            if (p->GetService(1, s) && s)
                total += ((SizeService*)s)->Size(kind);
        }
    } while ((n = n->mNext));
    return total;
}

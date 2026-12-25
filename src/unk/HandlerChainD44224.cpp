// Asks a linked list of handlers for the first one that accepts a request and lets it create the
// result. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct HandlerD44224 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual void Vf30();
    virtual bool Accepts(void* key);                     // +0x38
    virtual void Vf40();
    virtual void Vf48();
    virtual void* Create(void* key, void* arg, u32 flags);  // +0x50
};

struct NodeD44224 {
    u64 mUnk00;
    NodeD44224* mNext;         // 0x08
    HandlerD44224* mHandler;   // 0x10
};

struct ChainD44224 {
    u8 mUnk00[0x50];
    NodeD44224* mFirst;  // 0x50

    void* Create(void* key, void* arg, u32 flags);  // 0x7100D44224
};

// 0x7100D44224
void* ChainD44224::Create(void* key, void* arg, u32 flags) {
    for (NodeD44224* n = mFirst; n; n = n->mNext) {
        if (n->mHandler->Accepts(key))
            return n->mHandler->Create(key, arg, flags);
    }
    return nullptr;
}

// --- asks the service 0x17 of each handler in the chain whether it handles an object
struct ServiceD445C4 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual bool Handles(void* obj);  // +0x20
};

struct ProviderD445C4 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual void Vf30();
    virtual void Vf38();
    virtual void Vf40();
    virtual void Vf48();
    virtual void Vf50();
    virtual void Vf58();
    virtual bool GetService(u32 id, ServiceD445C4*& out);  // +0x60
};

struct NodeD445C4 {
    u64 mUnk00;
    NodeD445C4* mNext;            // 0x08
    ProviderD445C4* mProvider;    // 0x10
};

struct ChainD445C4 {
    u8 mUnk00[0x50];
    NodeD445C4* mFirst;  // 0x50

    bool AnyHandles(void* obj);  // 0x7100D445C4
};

// 0x7100D445C4
[[gnu::cold]] bool ChainD445C4::AnyHandles(void* obj) {
    NodeD445C4* n = mFirst;
    if (!n)
        return false;
    u32 id = Opaque(0x17u);
#pragma nounroll
    do {  // hot
        if (ProviderD445C4* p = n->mProvider) {
            ServiceD445C4* s = nullptr;
            if (p->GetService(id, s) && s && s->Handles(obj))
                return true;  // cold
        }
    } while ((n = n->mNext));
    return false;
}

// --- sums what the service 1 of each handler in the chain reports
struct ServiceD44AFC {
    virtual void Vf00();
    virtual void Vf08();
    virtual s32 Count(u32 kind);  // +0x10
};

struct ChainD44AFC {
    u8 mUnk00[0x50];
    NodeD445C4* mFirst;  // 0x50

    s32 Total(u32 kind);  // 0x7100D44AFC
};

// 0x7100D44AFC
s32 ChainD44AFC::Total(u32 kind) {  // hot 1000
    NodeD445C4* n = mFirst;
    if (!n)
        return 0;
    s32 total = 0;
    do {
        if (ProviderD445C4* p = n->mProvider) {
            ServiceD445C4* s = nullptr;
            if (p->GetService(1, s) && s)
                total += ((ServiceD44AFC*)s)->Count(kind);
        }
    } while ((n = n->mNext));
    return total;
}

// --- the same sum over the 64-bit sizes of service 1
struct ServiceD44B88 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual u64 Size(u32 kind);  // +0x18
};

struct ChainD44B88 {
    u8 mUnk00[0x50];
    NodeD445C4* mFirst;  // 0x50

    u64 TotalSize(u32 kind);  // 0x7100D44B88
};

// 0x7100D44B88
u64 ChainD44B88::TotalSize(u32 kind) {  // hot 1000
    NodeD445C4* n = mFirst;
    if (!n)
        return 0;
    u64 total = 0;
    do {
        if (ProviderD445C4* p = n->mProvider) {
            ServiceD445C4* s = nullptr;
            if (p->GetService(1, s) && s)
                total += ((ServiceD44B88*)s)->Size(kind);
        }
    } while ((n = n->mNext));
    return total;
}

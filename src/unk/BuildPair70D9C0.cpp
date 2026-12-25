// Builds a node chain on the stack with two asset nodes (ids 0x14 and 0x15, each with an empty
// parameter block), turns it into an object through fn_71001392A0 with the type from the GOT, moves
// that into *out (destroying what it held) and clears the chain. Names are guesses.
#include "game/AssetRef.h"
#include "unk/NodePool.h"

struct LocalPool70D9C0 {
    u64 mLast;           // 0x000
    u32 mCount;          // 0x008
    u8 mFlag;            // 0x00C
    s32 mSize;           // 0x010
    u8 mOnHeap;          // 0x014
    s32 mInlineSize;     // 0x018
    u8 mInline[0x400];   // 0x01C
    u64 mHeapSizes;      // 0x420
    u8* mHeapData;       // 0x428
    u8* mData;           // 0x430
    u32 mTail;           // 0x438
};
static_assert(sizeof(LocalPool70D9C0) == 0x440);

struct Owned70D9C0 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct Unique70D9C0 {
    Owned70D9C0* mPtr;
    ~Unique70D9C0() {
        if (Owned70D9C0* p = mPtr) {
            mPtr = nullptr;
            p->Destroy();
        }
    }
    [[gnu::always_inline]] void MoveFrom(Unique70D9C0& other) {
        Owned70D9C0* p = other.mPtr;
        other.mPtr = nullptr;
        Owned70D9C0* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                old->Destroy();
        }
    }
};

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// the asset a node refers to (constructed and destroyed by hand)
struct NodeAsset70D9C0 {
    union {
        AssetRef mRef;  // 0x00
    };
    u64 mExtra;         // 0x10
    NodeAsset70D9C0() {}
    ~NodeAsset70D9C0() {}
};

// the parameters of a node, all unset
struct NodeParams70D9C0 {
    u32 mFlags;    // 0x00
    u32 mIds[6];   // 0x04
    u32 mCount;    // 0x1C
};

extern ENGINE_API u8 gType70D9C0[];  // GOT entry 0x71018231E8

void AddNode157020(LocalPool70D9C0* pool, u32 id, NodeAsset70D9C0* asset, NodeParams70D9C0* params)
    __asm__("Fn_7100157020");
Unique70D9C0 BuildFromPool70D9C0(LocalPool70D9C0* pool, const void* type, u64, u64) __asm__("fn_71001392A0");

void BuildPair70D9C0(const AssetRef* first, const AssetRef* second, Unique70D9C0* out);

// 0x710070D9C0
void BuildPair70D9C0(const AssetRef* first, const AssetRef* second, Unique70D9C0* out) {
    NodeAsset70D9C0 a0;
    NodeParams70D9C0 p0;
    NodeAsset70D9C0 a1;
    NodeParams70D9C0 p1;
    LocalPool70D9C0 pool;
    pool.mLast = 0;
    pool.mCount = 0;
    pool.mFlag = 0;
    pool.mSize = 0;
    pool.mOnHeap = 0;
    pool.mInlineSize = 0;
    pool.mHeapSizes = 0;
    pool.mHeapData = nullptr;
    pool.mData = pool.mInline;
    pool.mTail = 0;
    new (&a0.mRef) AssetRef(*first);
    a0.mExtra = 0;
    p0.mFlags = 0;
    for (u32& id : p0.mIds)
        id = 0xFFFFFFFF;
    p0.mCount = 0;
    AddNode157020(&pool, 0x14, &a0, &p0);
    new (&a1.mRef) AssetRef(*second);
    a1.mExtra = 0;
    p1.mFlags = 0;
    for (u32& id : p1.mIds)
        id = 0xFFFFFFFF;
    p1.mCount = 0;
    AddNode157020(&pool, 0x15, &a1, &p1);
    a1.mRef.~AssetRef();
    a0.mRef.~AssetRef();
    {
        // the result goes where the first parameter block was
        Unique70D9C0& built = *new (&p0) Unique70D9C0(BuildFromPool70D9C0(&pool, gType70D9C0, 0, 0));
        Owned70D9C0* p = built.mPtr;
        built.mPtr = nullptr;
        Owned70D9C0* old = out->mPtr;
        if (old != p) {
            out->mPtr = p;  // cold
            if (old)  // cold
                old->Destroy();  // cold
        }  // cold
        built.~Unique70D9C0();
    }
    // NodePool::Clear (0x71001861B4), inlined
    if (pool.mCount != 0 && pool.mData) {
        PoolNode* node = (PoolNode*)pool.mData;
        u16 next;
        u8* nodes;
        do {
            next = node->mNext;
            nodes = pool.mData;
            PoolNode* cur = node;
            node = (PoolNode*)(nodes + next);
            cur->Destroy();
        } while (next != 0xFFFF && nodes);
    }
    void* storage = pool.mHeapData;
    if (storage) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)storage - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(storage);  // cold
    }
}

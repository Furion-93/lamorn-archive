// Builds a node chain on the stack with two asset nodes (ids 0x14 and 0x15, each with an empty
// parameter block), turns it into an object through fn_71001392A0 with the type from the GOT, moves
// that into *out (destroying what it held) and clears the chain. Names are guesses.
#include "game/AssetRef.h"
#include "unk/LocalPool.h"
#include "unk/NodePool.h"
#include "util/OwnedObject.h"
#include "util/PlacementNew.h"

static constexpr u32 kNoId = 0xFFFFFFFF;

struct Unique {
    OwnedObject* mPtr;
    ~Unique() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
    [[gnu::always_inline]] void MoveFrom(Unique& other) {
        OwnedObject* p = other.mPtr;
        other.mPtr = nullptr;
        OwnedObject* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                old->Delete();
        }
    }
};

// the asset a node refers to (constructed and destroyed by hand)
struct NodeAsset {
    union {
        AssetRef mRef;  // 0x00
    };
    u64 mExtra;         // 0x10
    NodeAsset() {}
    ~NodeAsset() {}
};

// the parameters of a node, all unset
struct NodeParams {
    u32 mFlags;    // 0x00
    u32 mIds[6];   // 0x04
    u32 mCount;    // 0x1C
};

extern ENGINE_API u8 gType[] __asm__("gType70D9C0");  // GOT entry 0x71018231E8

void AddNode(LocalPool* pool, u32 id, NodeAsset* asset, NodeParams* params)
    __asm__("Fn_7100157020");
Unique BuildParamBlock(LocalPool* pool, const void* type, u64, u64) __asm__("fn_71001392A0");

void BuildPair(const AssetRef* first, const AssetRef* second, Unique* out)
    __asm__("_Z15BuildPair70D9C0PK8AssetRefS1_P12Unique70D9C0");

// 0x710070D9C0
void BuildPair(const AssetRef* first, const AssetRef* second, Unique* out) {
    NodeAsset firstAsset;
    NodeParams firstParams;
    NodeAsset secondAsset;
    NodeParams secondParams;
    LocalPool pool;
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
    new (&firstAsset.mRef) AssetRef(*first);
    firstAsset.mExtra = 0;
    firstParams.mFlags = 0;
    for (u32& id : firstParams.mIds)
        id = kNoId;
    firstParams.mCount = 0;
    AddNode(&pool, 0x14, &firstAsset, &firstParams);
    new (&secondAsset.mRef) AssetRef(*second);
    secondAsset.mExtra = 0;
    secondParams.mFlags = 0;
    for (u32& id : secondParams.mIds)
        id = kNoId;
    secondParams.mCount = 0;
    AddNode(&pool, 0x15, &secondAsset, &secondParams);
    secondAsset.mRef.~AssetRef();
    firstAsset.mRef.~AssetRef();
    {
        // the result goes where the first parameter block was
        Unique& built = *new (&firstParams) Unique(BuildParamBlock(&pool, gType, 0, 0));
        OwnedObject* p = built.mPtr;
        built.mPtr = nullptr;
        OwnedObject* old = out->mPtr;
        if (old != p) {
            out->mPtr = p;  // cold
            if (old)  // cold
                old->Delete();  // cold
        }  // cold
        built.~Unique();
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
        } while (next != kNoNextNode && nodes);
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

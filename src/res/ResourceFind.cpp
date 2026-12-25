// Looks a resource up by its 16-byte id in three lists of a resource registry (0x30, 0x568, 0xAA0),
// returning a shared reference (empty when not found). Names are guesses.
#include "util/SharedPtr.h"

struct ResourceId {
    u64 lo;
    u64 hi;
    bool operator==(const ResourceId& o) const { return lo == o.lo && hi == o.hi; }
};

struct RegisteredResource {
    u8 unk00[0x10];
    ResourceId mId;  // 0x10
};

// a second resource type with the same id layout
struct RegisteredResourceB : RegisteredResource {};

struct ResourceNode {
    ResourceNode* mPrev;
    ResourceNode* mNext;                  // 0x08
    TSharedPtr<RegisteredResource> mRes;  // 0x10
};

struct ResourceNodeList {
    ResourceNode* mBegin;
    ResourceNode* mEnd;

    template <typename T>
    TSharedPtr<T> Find(const ResourceId& id) const {
        for (ResourceNode* n = mBegin; n != mEnd; n = n->mNext) {
            if (n->mRes->mId == id)
                return *(const TSharedPtr<T>*)&n->mRes;
        }
        return TSharedPtr<T>();
    }
};

template <typename T, typename Registry>
[[gnu::always_inline]] inline TSharedPtr<T> FindInRegistry(Registry* r, const ResourceId& id) {
    TSharedPtr<T> res = r->mLoaded.template Find<T>(id);
    if (!res.mPtr) {
        res = r->mPending.template Find<T>(id);
        if (!res.mPtr)
            res = r->mOther.template Find<T>(id);
    }
    return res;
}

struct ResourceRegistry {
    u8 unk000[0x30];
    ResourceNodeList mLoaded;    // 0x030
    u8 unk040[0x568 - 0x40];
    ResourceNodeList mPending;   // 0x568
    u8 unk578[0xAA0 - 0x578];
    ResourceNodeList mOther;     // 0xAA0

    TSharedPtr<RegisteredResource> Find(const ResourceId& id);    // 0x7100232EC0
    TSharedPtr<RegisteredResourceB> FindB(const ResourceId& id);  // 0x71001500A0
};

// 0x7100232EC0
TSharedPtr<RegisteredResource> ResourceRegistry::Find(const ResourceId& id) {
    return FindInRegistry<RegisteredResource>(this, id);
}

// 0x71001500A0
TSharedPtr<RegisteredResourceB> ResourceRegistry::FindB(const ResourceId& id) {
    return FindInRegistry<RegisteredResourceB>(this, id);
}

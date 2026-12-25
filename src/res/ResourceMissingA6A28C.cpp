// Whether the resource named by the own descriptor is not registered. Names are guesses.
#include "util/SharedPtr.h"

struct ResourceId {
    u64 lo;
    u64 hi;
};

struct RegisteredResourceB;

struct ResourceRegistry {
    TSharedPtr<RegisteredResourceB> FindB(const ResourceId& id);  // 0x71001500A0
};

struct WorldA6A28C {
    u8 mUnk00[0x6F0260];
    ResourceRegistry* mRegistry;  // 0x6F0260
};

struct DescA6A28C {
    u64 mUnk00;
    ResourceId mId;  // 0x08
};

struct SelfA6A28C {
    u8 mUnk00[0x30];
    DescA6A28C* mDesc;  // 0x30
};

bool ResourceMissingA6A28C(SelfA6A28C* self, WorldA6A28C* world);  // 0x7100A6A28C

// m: the two argument loads are scheduled in the other order
// 0x7100A6A28C
bool ResourceMissingA6A28C(SelfA6A28C* self, WorldA6A28C* world) {
    return world->mRegistry->FindB(self->mDesc->mId).mPtr == nullptr;  // hot 100000  // inline ~TSharedPtr
}

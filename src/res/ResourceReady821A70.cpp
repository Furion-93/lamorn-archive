// Whether the resource named by the own descriptor is ready: true when it is not registered,
// otherwise what Fn_7100821B00 says about it. Names are guesses.
#include "util/SharedPtr.h"

struct ResourceId {
    u64 lo;
    u64 hi;
};

struct RegisteredResourceB;

struct ResourceRegistry {
    TSharedPtr<RegisteredResourceB> FindB(const ResourceId& id);  // 0x71001500A0
};

struct World821A70 {
    u8 mUnk00[0x6F0260];
    ResourceRegistry* mRegistry;  // 0x6F0260
};

struct Desc821A70 {
    u64 mUnk00;
    ResourceId mId;  // 0x08
};

struct Self821A70 {
    u8 mUnk00[0x30];
    Desc821A70* mDesc;  // 0x30
};

// 0x7100821B00
bool IsLoaded821B00(RegisteredResourceB* res) __asm__("Fn_7100821B00");

bool ResourceReady821A70(Self821A70* self, World821A70* world);  // 0x7100821A70

// 0x7100821A70
bool ResourceReady821A70(Self821A70* self, World821A70* world) {  // hot 100000
    TSharedPtr<RegisteredResourceB> res = world->mRegistry->FindB(self->mDesc->mId);
    return res.mPtr ? IsLoaded821B00(res.mPtr) : true;
}  // inline ~TSharedPtr

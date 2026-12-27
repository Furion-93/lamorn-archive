// The component of an entity that the scan visor can scan (class 0x157533DD, see world/PickTarget11FF9B0.cpp): the
// first one that a filter accepts. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

struct EntityTable;

// stack filter object: one vtable pointer (0x71017BDB50), test at slot +0x10
struct HandleFilter;
struct HandleFilterFunctions {
    void* mUnk00;
    void* mUnk08;
    bool (*mAccepts)(HandleFilter* self, EntityTable* table, u32 handle);  // +0x10
};
struct HandleFilter {
    const HandleFilterFunctions* mFunctions;
};
extern const HandleFilterFunctions gScannableFilter __asm__("g_71017BDB50");

static constexpr u32 kScannableClass = 0x157533DD;

EntityBase* FindScannable(EntityWorld* world, const u32* entity)
    __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");  // 0x710029F1D0

// m: the default value address is set up before the filter table address; the last type test branches the other way
// 0x710029F1D0
[[gnu::cold]] EntityBase* FindScannable(EntityWorld* world, const u32* entity) {  // hot
    u32 h = *entity;
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, h);
    if (!e)
        return nullptr;
    const ParamSet* params = *(const ParamSet**)((u8*)e + 0x20);
    if (!params)
        return nullptr;
    HandleFilter filter;  // warm 100
    filter.mFunctions = &gScannableFilter;  // warm 100
    const u32* value = &kParamDefault;  // warm 100
    EntityTable* table = Opaque((EntityTable*)((u8*)world + 0x38));  // warm 100
    for (s64 i = 0; i < params->mCount; i++) {  // warm 400
        if (params->mKeys[i] == kScannableClass) {  // warm 400
            u32 v = params->mValues[i];  // warm 100
            if (filter.mFunctions->mAccepts(&filter, table, v)) {  // warm 100
                value = &params->mValues[i];  // warm 100
                break;  // warm 100
            }  // warm 100
        }  // warm 400
    }
    return FindTypedEntity(world, *value, kScannableClass);  // warm 100
}

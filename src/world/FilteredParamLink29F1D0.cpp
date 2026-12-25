// The 0x157533DD entity an entity links to through its parameter set: the first 0x157533DD entry
// whose handle a filter object accepts. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

struct EntityTable;

// stack filter object: one vtable pointer (0x71017BDB50), test at slot +0x10
struct HandleFilter29F1D0;
struct HandleFilterVtbl29F1D0 {
    void* mUnk00;
    void* mUnk08;
    bool (*mAccept)(HandleFilter29F1D0* self, EntityTable* table, u32 handle);  // +0x10
};
struct HandleFilter29F1D0 {
    const HandleFilterVtbl29F1D0* mVtbl;
};
extern const HandleFilterVtbl29F1D0 gHandleFilterVtbl29F1D0 __asm__("g_71017BDB50");

EntityBase* FindFilteredLink29F1D0(EntityWorld* world, const u32* handle);  // 0x710029F1D0

// m: the default value address is set up before the filter table address; the last type test branches the other way
// 0x710029F1D0
[[gnu::cold]] EntityBase* FindFilteredLink29F1D0(EntityWorld* world, const u32* handle) {  // hot
    u32 h = *handle;
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, h);
    if (!e)
        return nullptr;
    const ParamSet* params = *(const ParamSet**)((u8*)e + 0x20);
    if (!params)
        return nullptr;
    HandleFilter29F1D0 filter;  // warm 100
    filter.mVtbl = &gHandleFilterVtbl29F1D0;  // warm 100
    const u32* value = &kParamDefault;  // warm 100
    EntityTable* table = Opaque((EntityTable*)((u8*)world + 0x38));  // warm 100
    for (s64 i = 0; i < params->mCount; i++) {  // warm 400
        if (params->mKeys[i] == 0x157533DD) {  // warm 400
            u32 v = params->mValues[i];  // warm 100
            if (filter.mVtbl->mAccept(&filter, table, v)) {  // warm 100
                value = &params->mValues[i];  // warm 100
                break;  // warm 100
            }  // warm 100
        }  // warm 400
    }
    return FindTypedEntity(world, *value, 0x157533DD);  // warm 100
}

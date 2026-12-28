// Lookup of the entity a ParamSet names under the type hash kTypeImageWidget, taking the first parameter
// with that name whose handle the filter accepts. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

class EntityFilter {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Accept(void* context, u32 handle);  // +0x10
};

struct FilterWorld {
    u8 unk00[0x38];
    u8 mContext[1];  // 0x38
};

EntityBase* FindFilteredEntity(const ParamSet* params, EntityWorld* world, EntityFilter* filter)
    __asm__("_Z24FindFilteredEntity4A1D98PK8ParamSetP11EntityWorldP18EntityFilter4A1D98");  // 0x71004A1D98

// M: the reject and no-parameter blocks are swapped, one add scheduled later
// 0x71004A1D98
[[gnu::cold]] EntityBase* FindFilteredEntity(const ParamSet* params, EntityWorld* world, EntityFilter* filter) {  // hot
    void* context = ((void*)((FilterWorld*)world)->mContext);
    const u32* found = &kParamDefault;
    for (s64 i = 0; i < params->mCount; i++) {
        if (params->mKeys[i] == kTypeImageWidget) {
            if (filter->Accept(context, params->mValues[i])) {  // warm 300
                found = &params->mValues[i];  // warm 300
                break;  // warm 300
            }  // warm 300
        }
    }
    u32 handle = *found;
    EntityBase* e;
    if (handle == kNullHandle) {
        e = nullptr;
    } else {
        e = world->mEntries[SlotOf(handle)].mEntity;  // cold
        if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != kTypeImageWidget ||  // cold
            e->GetTypeId() != kTypeImageWidget)  // cold
            e = nullptr;  // cold
    }
    return e;
}

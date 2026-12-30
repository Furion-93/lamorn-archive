// Entity lookup that skips entries a filter rejects: the first value under the key that the filter
// accepts, the shared default otherwise. Names are guesses.
#include "world/Entity.h"

struct ParamFilter {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Accept(void* context, u32 value);  // +0x10
};

u32 GetParamFiltered(const ParamSet* params, void* context, u64 key, ParamFilter* filter);  // 0x7100737620

// 0x7100737620
u32 GetParamFiltered(const ParamSet* params, void* context, u64 key, ParamFilter* filter) {  // hot
    const u32* result = &kParamDefault;
    for (s64 i = 0; i < params->mTypeCount; i++) {
        if (params->mTypes[i] != (u32)key)
            continue;
        if (!filter->Accept(context, params->mComponents[i]))  // warm 100
            continue;  // cold
        result = &params->mComponents[i];  // warm 100
        break;  // warm 100
    }
    return *result;
}

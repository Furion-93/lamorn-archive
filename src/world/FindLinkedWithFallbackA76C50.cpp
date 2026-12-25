// The 0x77E8FA5C object linked from a source's parameters, falling back to a second parameter set.
// Names are guesses.
#include "world/ObjectTable.h"

WorldObject* FindParamLinked93FE4C(const ParamSet* params, ObjectTable* world);  // 0x710093FE4C

struct ParamSource76C50 {
    virtual void Unk00();
    virtual void Unk08();
    virtual const ParamSet* GetParams();  // +0x10
};

struct ParamFallback76C50 {
    u8 mUnk00[8];
    const ParamSet* mParams;  // 0x08
};

WorldObject* FindLinkedWithFallbackA76C50(ObjectTable* world, ParamSource76C50* src, ParamFallback76C50* fallback);  // 0x7100A76C50

// the 0x77E8FA5C object linked from the source's parameters, else from the fallback's
// 0x7100A76C50
[[gnu::cold]] WorldObject* FindLinkedWithFallbackA76C50(ObjectTable* world, ParamSource76C50* src, ParamFallback76C50* fallback) {
    WorldObject* obj = FindParamLinked93FE4C(src->GetParams(), world);
    if (obj)
        return obj;
    if (!fallback)
        return nullptr;
    return FindParamLinked93FE4C(fallback->mParams, world);
}

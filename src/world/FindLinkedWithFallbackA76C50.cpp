// The 0x77E8FA5C object linked from a source's parameters, falling back to a second parameter set.
// Names are guesses.
#include "world/ObjectTable.h"

WorldObject* FindParamLinked(const ParamSet* params, ObjectTable* world)
    __asm__("_Z21FindParamLinked93FE4CPK8ParamSetP11ObjectTable");  // 0x710093FE4C

struct ParamSource76C50 {
    virtual void Unk00();
    virtual void Unk08();
    virtual const ParamSet* GetParams();  // +0x10
};

struct ParamFallback76C50 {
    u8 mUnk00[8];
    const ParamSet* mParams;  // 0x08
};

WorldObject* FindLinkedWithFallback(ObjectTable* world, ParamSource76C50* src, ParamFallback76C50* fallback)
    __asm__("_Z28FindLinkedWithFallbackA76C50P11ObjectTableP16ParamSource76C50P18ParamFallback76C50");  // 0x7100A76C50

// the 0x77E8FA5C object linked from the source's parameters, else from the fallback's
// 0x7100A76C50
[[gnu::cold]] WorldObject* FindLinkedWithFallback(ObjectTable* world, ParamSource76C50* src,
                                                   ParamFallback76C50* fallback) {
    WorldObject* obj = FindParamLinked(src->GetParams(), world);
    if (obj)
        return obj;
    if (!fallback)
        return nullptr;
    return FindParamLinked(fallback->mParams, world);
}

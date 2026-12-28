// The kNaniteArmClass object linked from a source's parameters, falling back to a second parameter set.
// Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindParamLinked(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21FindParamLinked93FE4CPK8ParamSetP11ObjectTable");  // 0x710093FE4C

struct ParamSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual const ParamSet* GetParams();  // +0x10
};

struct ParamFallback {
    u8 mUnk00[8];
    const ParamSet* mParams;  // 0x08
};

EntityBase* FindLinkedWithFallback(EntityWorld* world, ParamSource* src, ParamFallback* fallback)
    __asm__("_Z28FindLinkedWithFallbackA76C50P11ObjectTableP16ParamSource76C50P18ParamFallback76C50");  // 0x7100A76C50

// the kNaniteArmClass object linked from the source's parameters, else from the fallback's
// 0x7100A76C50
[[gnu::cold]] EntityBase* FindLinkedWithFallback(EntityWorld* world, ParamSource* src,
                                                   ParamFallback* fallback) {
    EntityBase* obj = FindParamLinked(src->GetParams(), world);
    if (obj)
        return obj;
    if (!fallback)
        return nullptr;
    return FindParamLinked(fallback->mParams, world);
}

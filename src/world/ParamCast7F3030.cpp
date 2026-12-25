// The live entity a parameter set names under 0x3E653482, cast to type 0xA7DB53C1 (Fn_71007F30EC);
// null when the name is missing or the entity is not alive. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* CastEntity7F30EC(EntityBase* e) __asm__("Fn_71007F30EC");  // 0x71007F30EC

// Params7F3030::Linked(EntityWorld*) const, written as a free function on the ParamSet: with `this`
// (dereferenceable) clang hoists the key-array loads above the empty-set test
EntityBase* ParamsLinked7F3030(const ParamSet* params, EntityWorld* world) __asm__("_ZNK12Params7F30306LinkedEP11EntityWorld");

// 0x71007F3030
EntityBase* ParamsLinked7F3030(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x3E653482);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity7F30EC(nullptr);  // cold
    return CastEntity7F30EC(e);  // count 10
}

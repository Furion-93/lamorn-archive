// The live entity a parameter set names under kTypePartHealth, cast to type kTypeIntCounter (Fn_71007F30EC);
// null when the name is missing or the entity is not alive. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* CastEntity(EntityBase* e) __asm__("Fn_71007F30EC");  // 0x71007F30EC

// Params7F3030::Linked(EntityWorld*) const, written as a free function on the ParamSet: with `this`
// (dereferenceable) clang hoists the key-array loads above the empty-set test
EntityBase* ParamsLinked(const ParamSet* params, EntityWorld* world)
    __asm__("_ZNK12Params7F30306LinkedEP11EntityWorld");

// 0x71007F3030
EntityBase* ParamsLinked(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypePartHealth);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 10
    if (!e || e->mHandle != handle || !IsAlive(e))  // count 10
        return CastEntity(nullptr);  // cold
    return CastEntity(e);  // count 10
}

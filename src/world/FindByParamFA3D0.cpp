// Looks up an entity handle in a key/value parameter list (fixed key) and resolves it in the owner's
// entity table at +0x38. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "util/Opaque.h"
#include "util/VirtualSlots.h"
#include "world/KeyValueLists.h"

struct EntityBase;
struct EntityTable;

struct TableOwner {
    u8 mUnk00[0x38];
    u8 mTable[0x10];  // 0x38

    [[gnu::noinline]] EntityBase* FindByParam(const KeyValueLists* params)
        __asm__("_ZN15TableOwnerFA3D011FindByParamEPK19KeyValueLists703620");  // 0x71010FA3D0
};

// m: the key constant is set up before the argument moves in the original (scheduling only)
// 0x71010FA3D0
EntityBase* TableOwner::FindByParam(const KeyValueLists* params) {
    EntityTable* table = Opaque((EntityTable*)mTable);
    u32 handle = params->Lookup(table, kColliderClass);
    return FindAliveEntity(table, handle);
}

class Evaluator : public VirtualSlots<3> {
public:
    virtual Vec3 EvaluateAt(TableOwner* owner, EntityBase* entity, u64 a, u64 b, f32 t);  // 0x18

    Vec3 Evaluate(TableOwner* owner, const KeyValueLists* params, u64 a, u64 b, f32 t)
        __asm__("_ZN14EvaluatorFA3508EvaluateEP15TableOwnerFA3D0PK19KeyValueLists703620mmf");  // 0x71010FA350
};

// 0x71010FA350: evaluates at the entity the parameters name, zero without one
Vec3 Evaluator::Evaluate(TableOwner* owner, const KeyValueLists* params, u64 a, u64 b,
                                   f32 t) {
    Vec3 r;
    if (EntityBase* e = owner->FindByParam(params))
        r = EvaluateAt(owner, e, a, b, t);
    else
        r = {0.0f, 0.0f, 0.0f};  // cold
    return r;
}

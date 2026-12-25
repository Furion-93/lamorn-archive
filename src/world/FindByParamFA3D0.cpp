// Looks up an entity handle in a key/value parameter list (fixed key) and resolves it in the owner's
// entity table at +0x38. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct EntityBase;
struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

struct KeyValueLists703620 {
    u32 Lookup(void* unused, u32 key) const;  // 0x7100703620
};

struct TableOwnerFA3D0 {
    u8 mUnk00[0x38];
    u8 mTable[0x10];  // 0x38

    [[gnu::noinline]] EntityBase* FindByParam(const KeyValueLists703620* params);  // 0x71010FA3D0
};

// m: the key constant is set up before the argument moves in the original (scheduling only)
// 0x71010FA3D0
EntityBase* TableOwnerFA3D0::FindByParam(const KeyValueLists703620* params) {
    EntityTable* table = Opaque((EntityTable*)mTable);
    u32 handle = params->Lookup(table, 0x3F069BE4);
    return FindAliveEntity31DF70(table, handle);
}

struct Vec3FA350 {
    f32 x, y, z;
};

class EvaluatorFA350 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Vec3FA350 EvaluateAt(TableOwnerFA3D0* owner, EntityBase* entity, u64 a, u64 b, f32 t);  // 0x18

    Vec3FA350 Evaluate(TableOwnerFA3D0* owner, const KeyValueLists703620* params, u64 a, u64 b, f32 t);
};

// 0x71010FA350: evaluates at the entity the parameters name, zero without one
Vec3FA350 EvaluatorFA350::Evaluate(TableOwnerFA3D0* owner, const KeyValueLists703620* params, u64 a, u64 b,
                                   f32 t) {
    Vec3FA350 r;
    if (EntityBase* e = owner->FindByParam(params))
        r = EvaluateAt(owner, e, a, b, t);
    else
        r = {0.0f, 0.0f, 0.0f};  // cold
    return r;
}

// Looks up the entity of one type that a parameter set names and lifts a point of its record.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct EpsV {
    f32 x, y, z;
};

void SetVec53E3D4(void* holder, const EpsV& v) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

void Fn_7100CB4F70(Owner* self, EntityWorld* world) __asm__("Fn_7100CB4F70");

// 0x7100CB4F70
void Fn_7100CB4F70(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x21C57D2B), 0x21C57D2B);  // inline GetCounted
    if (!e)
        return;
    RecordTable* table = At<RecordTable*>(world, 0x6F02B8);
    if (!table)
        return;
    u32* record = FindRecord(table, At<u32>(e, 0x140));
    if (!record)
        return;
    EpsV v = At<EpsV>(record, 0x84);
    if (v.y < 0.0f) {  // warm 10
        v.y = 0.0f;  // warm 10
        SetVec53E3D4((u8*)record + 0x10, v);  // warm 10
    }
}

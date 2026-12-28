// Looks up the entity of one type that a parameter set names and resets a record of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void ResetRecord50E9E4(void* records, const void* key) __asm__("_Z17ResetRecord50E9E4P18KeyedRecords50E9E4PKj");

void Fn_7100CD6B0C(Owner* self, EntityWorld* world) __asm__("Fn_7100CD6B0C");

// 0x7100CD6B0C
void Fn_7100CD6B0C(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xCDF88CA0), 0xCDF88CA0);  // inline GetCounted
    if (e)
        ResetRecord50E9E4((u8*)e + 0xA8, (u8*)At<u64>(self, 0x30) + 8);
}

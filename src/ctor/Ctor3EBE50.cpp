// Looks up the entity of one type that a parameter set names and tests a flag of a linked one.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
u8* Fn_71003EBF8C(EntityBase* e, EntityWorld* world, u8* key) __asm__("Fn_71003EBF8C");

bool Get3EBE50(void* self, EntityWorld* world, u64 source) __asm__("_Z9Get3EBE50P9Obj3EBE50mPh");

// 0x71003EBE50
bool Get3EBE50(void* self, EntityWorld* world, u64 source) {  // hot
    const ParamSet* params = ((const ParamSet* (*)(u64))VtableEntry(source, 0x10))(source);
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x6CAA609E), 0x6CAA609E);  // inline GetCounted
    if (!e)
        return false;
    u8* other = Fn_71003EBF8C(e, world, (u8*)At<u64>(self, 8) + 8);
    if (!other)
        return false;
    return other[0x38] != 0;
}

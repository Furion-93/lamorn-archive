#pragma once
// The handle of one of an entity's components, kParamDefault (-1) when it has none of that kind: what ParamSet::Find
// and ParamSet::FindOfClass do in place. Names are guesses.
#include "types.h"

struct ParamSet;

u32 GetComponentOfType(const ParamSet* entity, u32 type)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40
// entities: the table of all entities, not used
u32 GetComponentOfClass(const ParamSet* entity, const void* entities, u32 cls)
    __asm__("_ZNK19KeyValueLists7036206LookupEPvj");  // 0x7100703620

#pragma once
// The flags of an entity at +0x8C (EntityInfo::flags8C, AiEntity::mEntityFlags, ParamSet::mEntityFlags). Names are
// guesses, except kEntityIsPlayer: the script functions "..._TargetIsPlayer" ask for it.
#include "types.h"

enum EntityFlag : u16 {
    kEntityIsStandIn = 1 << 1,  // stands in for another one, see world/StandIn.h
    kEntityIsPlayer = 1 << 7,
    kEntityUnk100 = 1 << 8,
    kEntityNotAWall = 1 << 11,  // running into it does nothing
};

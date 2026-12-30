#pragma once
// The flags of an entity at +0x8C (Entity::mEntityFlags). Names are
// guesses, except kEntityIsPlayer: the script functions "..._TargetIsPlayer" ask for it.
#include "types.h"

enum EntityFlag : u16 {
    kEntityIsStandIn = 1 << 1,  // stands in for another one, see world/StandIn.h
    kEntityIsPlayer = 1 << 7,
    kEntityUnk100 = 1 << 8,    // the scanner takes it for one that is known already (world/PickTarget11FF9B0.cpp)
    kEntityNotAWall = 1 << 11,  // running into it does nothing
};

#pragma once
// What an entity is found by. Names are guesses.
#include "game/EntityWorld.h"

struct HashedObject;

struct HandleSource {
    HashedObject* Resolve(EntityWorld* world) const
        __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");  // 0x7100120764
};

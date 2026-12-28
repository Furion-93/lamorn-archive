#pragma once
#include "game/EntityHandle.h"
#include "types.h"

// what became of one damage
struct HealthResult {
    enum Outcome : s32 {
        kNone = 0,
        kBlocked = 1,
        kHurt = 2,
        kWasDead = 3,  // there was no health left before
        // from here on the entity takes no more damage over time; conditions: ODKI
        kEmptiesShield = 4,
        kDies = 5,
        kUnk6 = 6,
    };

    u32 mTarget = kNullHandle;  // 0x00, handle of the entity
    s32 mOutcome = kNone;       // 0x04
    f32 mAmount = 0.0f;         // 0x08
    s32 mHealth = 0;            // 0x0C, what is left (a guess)
    bool mCountsAsHit = true;   // false: what damages an entity only once may damage it again
};
SIZE_ASSERT(HealthResult, 0x14);

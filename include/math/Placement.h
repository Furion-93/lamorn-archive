#pragma once
// The place of an entity, as far as only its position is needed (its matrix comes first: AiTransform in ai/AiEntity.h).
#include "math/Types.h"
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

struct Placement {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};

#pragma once
// Where an entity is in the world. Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct PlaceVec3 {
    f32 x, y, z;
};

struct EntityPlace {
    f32 mToWorld[3][4];   // 0x00
    PlaceVec3 mScale;     // 0x30
    PlaceVec3 mPosition;  // 0x3C, the same as the last column of the matrix (a guess)
};

[[gnu::always_inline]] inline const EntityPlace* GetPlace(const EntityInfo* entity) {
    return (const EntityPlace*)entity->ref;
}

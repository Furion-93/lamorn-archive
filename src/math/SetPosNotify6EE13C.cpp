// Sets the scale of an entity unless every axis is already within FLT_EPSILON and
// tells the listeners (member function delegates), as SetMatrixNotify2857D8.cpp. Names are guesses.
#include "math/Abs.h"
#include "math/Near.h"
#include "world/Entity.h"

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006EE13C
[[gnu::cold]] void Entity::SetScale(const Vec3* scale) {
    Vec3* cur = &mPlace->mScale;
    if (Abs(scale->x - cur->x) < kFloatEpsilon && Abs(scale->y - cur->y) < kFloatEpsilon &&
        Abs(scale->z - cur->z) < kFloatEpsilon)  // warm 1
        return;
    *cur = *scale;
    for (MoveListenerNode* node = mListeners; node;) {
        MoveListenerNode* next = node->mNext;  // cold
        node->mCall(this);  // cold
        node = next;  // cold
    }
}

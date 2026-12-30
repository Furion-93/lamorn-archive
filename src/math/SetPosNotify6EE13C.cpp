// Sets the scale of an entity unless every axis is already within FLT_EPSILON and
// tells the listeners (member function delegates), as SetMatrixNotify2857D8.cpp. Names are guesses.
#include "game/MovableEntity.h"

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006EE13C
[[gnu::cold]] void MovableEntity::SetScale(const Vec3* scale) {
    Vec3* cur = &mPlace->mScale;
    if (__builtin_fabsf(scale->x - cur->x) < kFloatEpsilon && __builtin_fabsf(scale->y - cur->y) < kFloatEpsilon &&
        __builtin_fabsf(scale->z - cur->z) < kFloatEpsilon)  // warm 1
        return;
    *cur = *scale;
    for (MoveListenerNode* n = mListeners; n;) {
        MoveListenerNode* next = n->mNext;  // cold
        (n->mObj->*n->mFn)(this);  // cold
        n = next;  // cold
    }
}

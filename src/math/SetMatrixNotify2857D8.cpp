// Sets an entity's 3x4 matrix unless every element is already within FLT_EPSILON, keeps a copy of its
// translation and tells the listeners (member function delegates). Names are guesses.
#include "game/MovableEntity.h"

static inline bool IsNear(const Matrix34& m, const Matrix34& other) {
    const f32* a = &m.m[0][0];
    const f32* b = &other.m[0][0];
    for (int i = 0; i < 12; i++) {
        if (!IsNear(a[i], b[i], kFloatEpsilon))
            return false;
    }
    return true;
}

// 0x71002857D8
void MovableEntity::SetMatrix(const Matrix34* m) {
    if (IsNear(*m, mPlace->mToWorld))  // cold
        return;
    mPlace->mToWorld = *m;
    f32 x = m->m[0][3];
    f32 y = m->m[1][3];
    f32 z = m->m[2][3];
    EntityPlace* place = mPlace;
    place->mPosition.x = x;
    place->mPosition.y = y;
    place->mPosition.z = z;
    for (MoveListenerNode* n = mListeners; n;) {
        MoveListenerNode* next = n->mNext;  // cold
        (n->mObj->*n->mFn)(this);  // cold
        n = next;  // cold
    }
}

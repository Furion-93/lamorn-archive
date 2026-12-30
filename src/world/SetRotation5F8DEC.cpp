// Sylux_RotateToFaceTarget: turns an entity: builds the matrix of the rotation at its position and, unless it equals
// the current one within FLT_EPSILON, stores it and tells the listeners of the entity. Names are guesses, except that
// of the script function.
#include "game/MovableEntity.h"

// M: equiv REAL-EQUAL on tools/synth/SetRotation5F8DEC.py (98 % / 97 %: exact matrices equal to the
// current one in their first k elements), generated inputs catch a wrong element; 36 differences (float
// register choice in the matrix setup).
// 0x71005F8DEC
void MovableEntity::SetRotation(const Quat* q) {
    f32 w = q->w, x = q->x, y = q->y, z = q->z;
    EntityPlace* t = mPlace;
    f32 x2 = x + x;
    f32 z2 = z + z;
    f32 y2 = y + y;
    f32 xx = x * x2;
    f32 wx = w * x2;
    f32 xy = x2 * y;
    f32 zz = z * z2;
    f32 xz = x2 * z;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 yz = y2 * z;
    f32 m[12];
    m[0] = (1.0f - yy) - zz;
    m[1] = xy - wz;
    m[2] = xz + wy;
    m[3] = t->mPosition.x;
    m[4] = xy + wz;
    m[5] = (1.0f - xx) - zz;
    m[6] = yz - wx;
    m[7] = t->mPosition.y;
    m[8] = xz - wy;
    m[9] = wx + yz;
    m[10] = (1.0f - xx) - yy;
    m[11] = t->mPosition.z;
    for (int i = 0; i < 12; i++) {
        if (!IsNear(m[i], (&t->mToWorld.m[0][0])[i], kFloatEpsilon)) {
            for (int j = 0; j < 12; j++)
                (&t->mToWorld.m[0][0])[j] = m[j];
            EntityPlace* t2 = mPlace;
            t2->mPosition.x = m[3];
            t2->mPosition.y = m[7];
            t2->mPosition.z = m[11];
            for (MoveListenerNode* l = mListeners; l;) {
                MoveListenerNode* next = l->mNext;
                (l->mObj->*l->mFn)(this);
                l = next;
            }
            return;
        }
    }
}

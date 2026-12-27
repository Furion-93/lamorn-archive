// Sylux_RotateToFaceTarget: turns an entity: builds the matrix of the rotation at its position and, unless it equals
// the current one within FLT_EPSILON, stores it and tells the listeners of the entity. Names are guesses, except that
// of the script function.
#include "types.h"

struct Quat {
    f32 w, x, y, z;
};

struct Transform {
    f32 m[12];  // 0x00, rows of a 3x4 matrix
    u8 _30[0xC];
    f32 mPos[3];  // 0x3C
};

class MovableEntity;
class ListenerObject;

struct MoveListener {
    u8 _00[0x10];
    MoveListener* mNext;                                // 0x10
    ListenerObject* mObject;                            // 0x18
    void (ListenerObject::*mCallback)(MovableEntity*);  // 0x20
};

class MovableEntity {
public:
    void SetRotation(const Quat* q) __asm__("Fn_71005F8DEC");

    u8 _00[0x38];
    Transform* mTransform;  // 0x38
    u8 _40[0x178 - 0x40];
    MoveListener* mListeners;  // 0x178
};

// M: equiv REAL-EQUAL on tools/synth/SetRotation5F8DEC.py (98 % / 97 %: exact matrices equal to the
// current one in their first k elements), generated inputs catch a wrong element; 36 differences (float
// register choice in the matrix setup).
// 0x71005F8DEC
void MovableEntity::SetRotation(const Quat* q) {
    f32 w = q->w, x = q->x, y = q->y, z = q->z;
    Transform* t = mTransform;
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
    m[3] = t->mPos[0];
    m[4] = xy + wz;
    m[5] = (1.0f - xx) - zz;
    m[6] = yz - wx;
    m[7] = t->mPos[1];
    m[8] = xz - wy;
    m[9] = wx + yz;
    m[10] = (1.0f - xx) - yy;
    m[11] = t->mPos[2];
    for (int i = 0; i < 12; i++) {
        if (!(__builtin_fabsf(m[i] - t->m[i]) < 1.1920929e-7f)) {
            for (int j = 0; j < 12; j++)
                t->m[j] = m[j];
            Transform* t2 = mTransform;
            t2->mPos[0] = m[3];
            t2->mPos[1] = m[7];
            t2->mPos[2] = m[11];
            for (MoveListener* l = mListeners; l;) {
                MoveListener* next = l->mNext;
                (l->mObject->*l->mCallback)(this);
                l = next;
            }
            return;
        }
    }
}

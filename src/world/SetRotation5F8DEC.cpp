// Sets the rotation of a node's transform from a quaternion {w, x, y, z}: builds the 3x4 matrix with
// the transform's position (+0x3C) as translation and, unless every element is within FLT_EPSILON of
// the current one, stores it and calls the listeners at +0x178. Names are guesses.
#include "types.h"

struct Quat5F8DEC {
    f32 w, x, y, z;
};

struct Transform5F8DEC {
    f32 m[12];      // 0x00, rows of a 3x4 matrix
    f32 mPos[3];    // 0x30
    f32 mWorld[3];  // 0x3C
};

class Node5F8DEC;
class Target5F8DEC;

struct Listener5F8DEC {
    u8 _00[0x10];
    Listener5F8DEC* mNext;                         // 0x10
    Target5F8DEC* mTarget;                         // 0x18
    void (Target5F8DEC::*mCallback)(Node5F8DEC*);  // 0x20
};

class Node5F8DEC {
public:
    void SetRotation(const Quat5F8DEC* q) __asm__("Fn_71005F8DEC");

    u8 _00[0x38];
    Transform5F8DEC* mTransform;  // 0x38
    u8 _40[0x178 - 0x40];
    Listener5F8DEC* mListeners;   // 0x178
};

// M: equiv REAL-EQUAL on tools/synth/SetRotation5F8DEC.py (98 % / 97 %: exact matrices equal to the
// current one in their first k elements), generated inputs catch a wrong element; 36 differences (float
// register choice in the matrix setup).
// 0x71005F8DEC
void Node5F8DEC::SetRotation(const Quat5F8DEC* q) {
    f32 w = q->w, x = q->x, y = q->y, z = q->z;
    Transform5F8DEC* t = mTransform;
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
    m[3] = t->mWorld[0];
    m[4] = xy + wz;
    m[5] = (1.0f - xx) - zz;
    m[6] = yz - wx;
    m[7] = t->mWorld[1];
    m[8] = xz - wy;
    m[9] = wx + yz;
    m[10] = (1.0f - xx) - yy;
    m[11] = t->mWorld[2];
    for (int i = 0; i < 12; i++) {
        if (!(__builtin_fabsf(m[i] - t->m[i]) < 1.1920929e-7f)) {
            for (int j = 0; j < 12; j++)
                t->m[j] = m[j];
            Transform5F8DEC* t2 = mTransform;
            t2->mWorld[0] = m[3];
            t2->mWorld[1] = m[7];
            t2->mWorld[2] = m[11];
            for (Listener5F8DEC* l = mListeners; l;) {
                Listener5F8DEC* next = l->mNext;
                (l->mTarget->*l->mCallback)(this);
                l = next;
            }
            return;
        }
    }
}

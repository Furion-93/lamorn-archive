// Sets an object's 3x4 matrix unless every element is already within FLT_EPSILON, keeps a copy of its
// translation and tells the listeners (member function delegates). Names are guesses.
#include "math/Transform.h"

struct MatrixOwner2857D8;
struct MatrixListener2857D8;
typedef void (MatrixListener2857D8::*MatrixListenerFn2857D8)(MatrixOwner2857D8* owner);

struct MatrixListenerNode2857D8 {
    u8 unk00[0x10];
    MatrixListenerNode2857D8* mNext;  // 0x10
    MatrixListener2857D8* mObj;       // 0x18
    MatrixListenerFn2857D8 mFn;       // 0x20
};

struct MatrixState2857D8 {
    Matrix34 mMatrix;
    f32 mPos[3];  // 0x30
    f32 mTranslation[3];  // 0x3C
};

struct MatrixOwner2857D8 {
    void SetMatrix(const Matrix34* m);  // 0x71002857D8

    u8 mUnk00[0x38];
    MatrixState2857D8* mState;  // 0x38
    u8 mUnk40[0x178 - 0x40];
    MatrixListenerNode2857D8* mListeners;  // 0x178
};

// M: the listener loop is rotated (the original enters it from the top and branches back at the end)
// 0x71002857D8
void MatrixOwner2857D8::SetMatrix(const Matrix34* m) {
    const f32* a = &m->m[0][0];
    const f32* b = &mState->mMatrix.m[0][0];
    for (int i = 0; i < 12; i++) {
        if (!(__builtin_fabsf(a[i] - b[i]) < __FLT_EPSILON__))
            goto changed;
    }
    return;
changed:
    mState->mMatrix = *m;
    f32 x = m->m[0][3];
    f32 y = m->m[1][3];
    f32 z = m->m[2][3];
    MatrixState2857D8* s = mState;
    s->mTranslation[0] = x;
    s->mTranslation[1] = y;
    s->mTranslation[2] = z;
    for (MatrixListenerNode2857D8* n = mListeners; n;) {
        MatrixListenerNode2857D8* next = n->mNext;
        (n->mObj->*n->mFn)(this);
        n = next;
    }
}

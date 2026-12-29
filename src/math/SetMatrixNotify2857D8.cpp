// Sets an object's 3x4 matrix unless every element is already within FLT_EPSILON, keeps a copy of its
// translation and tells the listeners (member function delegates). Names are guesses.
#include "math/Near.h"
#include "math/Transform.h"

struct MatrixOwner;
struct MatrixListener;
typedef void (MatrixListener::*MatrixListenerFn)(MatrixOwner* owner);

struct MatrixListenerNode {
    u8 unk00[0x10];
    MatrixListenerNode* mNext;  // 0x10
    MatrixListener* mObj;       // 0x18
    MatrixListenerFn mFn;       // 0x20
};

struct MatrixState {
    Matrix34 mMatrix;
    f32 mPos[3];  // 0x30
    f32 mTranslation[3];  // 0x3C
};

struct MatrixOwner {
    void SetMatrix(const Matrix34* m) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");  // 0x71002857D8

    u8 mUnk00[0x38];
    MatrixState* mState;  // 0x38
    u8 mUnk40[0x178 - 0x40];
    MatrixListenerNode* mListeners;  // 0x178
};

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
void MatrixOwner::SetMatrix(const Matrix34* m) {
    if (IsNear(*m, mState->mMatrix))  // cold
        return;
    mState->mMatrix = *m;
    f32 x = m->m[0][3];
    f32 y = m->m[1][3];
    f32 z = m->m[2][3];
    MatrixState* s = mState;
    s->mTranslation[0] = x;
    s->mTranslation[1] = y;
    s->mTranslation[2] = z;
    for (MatrixListenerNode* n = mListeners; n;) {
        MatrixListenerNode* next = n->mNext;  // cold
        (n->mObj->*n->mFn)(this);  // cold
        n = next;  // cold
    }
}

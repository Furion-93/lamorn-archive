#pragma once
// The object that keeps an entity's pose (at +0x20 of the entity) and tells its listeners when it changes. Names are
// guesses.
#include "game/ComponentState.h"
#include "math/Near.h"
#include "math/Transform.h"
#include "types.h"

struct MatrixOwner;
struct MatrixListener;
typedef void (MatrixListener::*MatrixListenerFn)(MatrixOwner* owner);

struct MatrixListenerNode {
    u8 _00[0x10];
    MatrixListenerNode* mNext;  // 0x10
    MatrixListener* mObj;       // 0x18
    MatrixListenerFn mFn;       // 0x20
};

struct MatrixState {
    Matrix34 mMatrix;
    f32 mScale[3];        // 0x30
    f32 mTranslation[3];  // 0x3C
};

struct MatrixOwner {
    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }

    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x38 - 0x1D];
    MatrixState* mState;  // 0x38
    u8 _40[0x138 - 0x40];
    Matrix34 mStart;  // 0x138, where it was placed at first; what hangs on it is moved by the change since then
    u8 _168[0x178 - 0x168];
    MatrixListenerNode* mListeners;  // 0x178

    [[gnu::always_inline]] bool HasMatrix(const Matrix34* m) const {
        const f32* a = &m->m[0][0];
        const f32* b = &mState->mMatrix.m[0][0];
        for (int i = 0; i < 12; i++) {
            if (!IsNear(a[i], b[i], kFloatEpsilon))
                return false;
        }
        return true;
    }

    [[gnu::always_inline]] void NotifyListeners() {
        for (MatrixListenerNode* node = mListeners; node;) {
            MatrixListenerNode* next = node->mNext;
            (node->mObj->*node->mFn)(this);
            node = next;
        }
    }

    // MatrixOwner::SetMatrix (0x71002857D8), inlined
    [[gnu::always_inline]] void ChangeMatrix(const Matrix34* m) {
        if (HasMatrix(m))
            return;
        mState->mMatrix = *m;
        f32 x = m->m[0][3];
        f32 y = m->m[1][3];
        f32 z = m->m[2][3];
        MatrixState* state = mState;
        state->mTranslation[0] = x;
        state->mTranslation[1] = y;
        state->mTranslation[2] = z;
        NotifyListeners();
    }
};

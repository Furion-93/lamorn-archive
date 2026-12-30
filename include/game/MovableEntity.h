#pragma once
// An entity that can be moved: it changes its place (at +0x38) and tells those who listen to that. Names are guesses.
#include "game/ComponentState.h"
#include "math/Near.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

struct MovableEntity;
struct MoveListener;
typedef void (MoveListener::*MoveListenerFn)(MovableEntity* entity);

struct MoveListenerNode {
    u8 _00[0x10];
    MoveListenerNode* mNext;  // 0x10
    MoveListener* mObj;       // 0x18
    MoveListenerFn mFn;       // 0x20
};

struct MovableEntity : ParamSet {
    // Each does nothing when the entity is there already, up to FLT_EPSILON
    void SetMatrix(const Matrix34* m) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");  // 0x71002857D8
    void SetPosition(const Vec3* p) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");  // 0x7100675764
    void SetScale(const Vec3* scale) __asm__("_ZN14PosOwner6EE13C11SetPositionEPK11Vec3_6EE13C");  // 0x71006EE13C
    void SetRotation(const Quat* q) __asm__("Fn_71005F8DEC");  // 0x71005F8DEC

    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }

    s32 mRendererCount;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    struct ImageRenderer** mRenderers;  // 0x120
    u8 _128[0x138 - 0x128];
    Matrix34 mStart;   // 0x138, where it was placed at first; what hangs on it is moved by the change since then
    Vec3 mStartScale;  // 0x168
    u8 _174[4];
    MoveListenerNode* mListeners;  // 0x178

    [[gnu::always_inline]] bool HasMatrix(const Matrix34* m) const {
        const f32* a = &m->m[0][0];
        const f32* b = &mPlace->mToWorld.m[0][0];
        for (int i = 0; i < 12; i++) {
            if (!IsNear(a[i], b[i], kFloatEpsilon))
                return false;
        }
        return true;
    }

    [[gnu::always_inline]] void NotifyListeners() {
        for (MoveListenerNode* node = mListeners; node;) {
            MoveListenerNode* next = node->mNext;
            (node->mObj->*node->mFn)(this);
            node = next;
        }
    }

    // SetMatrix, inlined
    [[gnu::always_inline]] void ChangeMatrix(const Matrix34* m) {
        if (HasMatrix(m))
            return;
        mPlace->mToWorld = *m;
        f32 x = m->m[0][3];
        f32 y = m->m[1][3];
        f32 z = m->m[2][3];
        EntityPlace* place = mPlace;
        place->mPosition.x = x;
        place->mPosition.y = y;
        place->mPosition.z = z;
        NotifyListeners();
    }
};
OFFSET_ASSERT(MovableEntity, mRenderers, 0x120);
OFFSET_ASSERT(MovableEntity, mStart, 0x138);
OFFSET_ASSERT(MovableEntity, mListeners, 0x178);

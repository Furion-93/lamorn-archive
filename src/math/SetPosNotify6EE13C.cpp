// Sets the position of an object's state (+0x30) unless every axis is already within FLT_EPSILON and
// tells the listeners (member function delegates), as SetMatrixNotify2857D8.cpp. Names are guesses.
#include "types.h"

struct PosOwner6EE13C;
struct PosListener;
typedef void (PosListener::*PosListenerFn)(PosOwner6EE13C* owner);

struct PosListenerNode {
    u8 unk00[0x10];
    PosListenerNode* mNext;  // 0x10
    PosListener* mObj;       // 0x18
    PosListenerFn mFn;       // 0x20
};

struct Vec3_6EE13C {
    f32 x, y, z;
};

struct PosState {
    u8 unk00[0x30];
    Vec3_6EE13C mPos;  // 0x30
};

struct PosOwner6EE13C {
    void SetPosition(const Vec3_6EE13C* pos);  // 0x71006EE13C

    u8 mUnk00[0x38];
    PosState* mState;  // 0x38
    u8 mUnk40[0x178 - 0x40];
    PosListenerNode* mListeners;  // 0x178
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006EE13C
[[gnu::cold]] void PosOwner6EE13C::SetPosition(const Vec3_6EE13C* pos) {
    Vec3_6EE13C* cur = &mState->mPos;
    if (__builtin_fabsf(pos->x - cur->x) < __FLT_EPSILON__ && __builtin_fabsf(pos->y - cur->y) < __FLT_EPSILON__ &&
        __builtin_fabsf(pos->z - cur->z) < __FLT_EPSILON__)  // warm 1
        return;
    *cur = *pos;
    for (PosListenerNode* n = mListeners; n;) {
        PosListenerNode* next = n->mNext;  // cold
        (n->mObj->*n->mFn)(this);  // cold
        n = next;  // cold
    }
}

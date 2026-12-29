// Sets the position of an object's state (+0x30) unless every axis is already within FLT_EPSILON and
// tells the listeners (member function delegates), as SetMatrixNotify2857D8.cpp. Names are guesses.
#include "math/Near.h"
#include "math/Types.h"

struct PosOwner;
struct PosListener;
typedef void (PosListener::*PosListenerFn)(PosOwner* owner);

struct PosListenerNode {
    u8 unk00[0x10];
    PosListenerNode* mNext;  // 0x10
    PosListener* mObj;       // 0x18
    PosListenerFn mFn;       // 0x20
};

struct PosState {
    u8 unk00[0x30];
    Vec3 mPos;  // 0x30
};

struct PosOwner {
    void SetPosition(const Vec3* pos)
        __asm__("_ZN14PosOwner6EE13C11SetPositionEPK11Vec3_6EE13C");  // 0x71006EE13C

    u8 mUnk00[0x38];
    PosState* mState;  // 0x38
    u8 mUnk40[0x178 - 0x40];
    PosListenerNode* mListeners;  // 0x178
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006EE13C
[[gnu::cold]] void PosOwner::SetPosition(const Vec3* pos) {
    Vec3* cur = &mState->mPos;
    if (__builtin_fabsf(pos->x - cur->x) < kFloatEpsilon && __builtin_fabsf(pos->y - cur->y) < kFloatEpsilon &&
        __builtin_fabsf(pos->z - cur->z) < kFloatEpsilon)  // warm 1
        return;
    *cur = *pos;
    for (PosListenerNode* n = mListeners; n;) {
        PosListenerNode* next = n->mNext;  // cold
        (n->mObj->*n->mFn)(this);  // cold
        n = next;  // cold
    }
}

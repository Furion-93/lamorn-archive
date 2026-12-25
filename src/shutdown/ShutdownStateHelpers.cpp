// Helpers of the shutdown state (see ShutdownStateObject.cpp). Names are guesses.
#include "res/AppResources.h"

struct ShutdownUnk08Owner {
    ~ShutdownUnk08Owner();  // 0x7100B8EDB0

    AppResUnk90* mPtr;
};
struct ShutdownStateHead {
    s32 mUsers;
    ShutdownUnk08Owner mUnk08;  // 0x08
};
extern ShutdownStateHead gShutdownStateStorage;  // 0x7101852318

// 0x7100B8EDB0
ShutdownUnk08Owner::~ShutdownUnk08Owner() {
    if (AppResUnk90* ptr = mPtr) {
        mPtr = nullptr;
        ptr->~AppResUnk90();
        HeapFree(ptr);
    }
}

// 0x7100912360: gShutdownStateStorage.mUnk08 = value
void SetShutdownUnk08(AppResUnk90* value) {  // hot 1
    AppResUnk90* old = gShutdownStateStorage.mUnk08.mPtr;
    if (old == value)
        return;
    gShutdownStateStorage.mUnk08.mPtr = value;  // warm 600
    if (old) {
        old->~AppResUnk90();
        HeapFree(old);
    }
}

// 0x71009357BC
void AppResUnk00Unk08::ReleaseWeak() {
    mControl->Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}

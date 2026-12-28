// Sets an entity's scale value (see LinkedScale4110E8.cpp, where this setter is inlined) and calls the
// listeners when it changes. Names are guesses.
#include "game/EntityWorld.h"

struct Value {
    f32 mValue;  // 0x00
    bool mSet;   // 0x04
};

struct Listener {
    struct Obj* mObj;                                    // 0x00
    void (Obj::*mFn)(EntityWorld* world, Value* value);  // 0x08
    u64 unk18;
};

struct Target {
    u8 unk000[0xFC];
    Value mScale;          // 0xFC
    u8 unk104[0x1A0 - 0x104];
    s32 mListenerCount;    // 0x1A0
    Listener* mListeners;  // 0x1A8

    void SetScale(f32 scale, EntityWorld* world) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");  // 0x71006FB030
};

// 0x71006FB030
void Target::SetScale(f32 scale, EntityWorld* world) {  // hot 100000
    Value* v = &mScale;
    if (v->mSet && v->mValue == scale)
        return;
    mScale.mValue = scale;  // cold
    mScale.mSet = true;  // cold
    for (Listener *it = mListeners, *end = it + mListenerCount; it != end; ++it)  // warm 1
        (it->mObj->*it->mFn)(world, v);  // cold
}

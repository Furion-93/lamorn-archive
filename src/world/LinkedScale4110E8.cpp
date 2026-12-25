// Starts a component's timer and, when it is linked to an entity of type 0x2C9D30B, pushes a scaled
// value to that entity: the current state's factor times (its speed + 1, or 1), notifying the entity's
// listeners when the value changes. Names are guesses.
#include "game/EntityWorld.h"

struct Speed4110E8 {
    u8 unk00[0x64];
    f32 mSpeed;     // 0x64
    u8 unk68[0x75 - 0x68];
    bool mHasSpeed; // 0x75
};

struct State4110E8 {
    virtual void Unk000();
    // vtable +0x60: factor for the world, +0x188: speed record
    f32 Factor(EntityWorld* world) { return ((f32(*)(State4110E8*, EntityWorld*))(*(void***)this)[0x60 / 8])(this, world); }
    Speed4110E8* Speed() { return ((Speed4110E8 * (*)(State4110E8*))(*(void***)this)[0x188 / 8])(this); }
};

struct StateSlot4110E8 {
    State4110E8* mState;
    u64 unk08;
};

struct Value4110E8 {
    f32 mValue;  // 0x00
    bool mSet;   // 0x04
};

struct Listener4110E8 {
    struct Obj* mObj;                                            // 0x00
    void (Obj::*mFn)(EntityWorld* world, Value4110E8* value);    // 0x08
    u64 unk18;
};

struct Target4110E8 {
    u8 unk000[0xFC];
    Value4110E8 mScale;           // 0xFC
    u8 unk104[0x1A0 - 0x104];
    s32 mListenerCount;           // 0x1A0
    Listener4110E8* mListeners;   // 0x1A8
};

struct Component4110E8 {
    u8 unk000[0xD8];
    u32 mTarget;                  // 0x0D8, handle of the linked entity
    u8 unk0DC[0xF8 - 0xDC];
    StateSlot4110E8* mStates;     // 0x0F8
    s32 mState;                   // 0x100
    u8 unk104[0x44C - 0x104];
    f32 mStartTime;               // 0x44C
    bool mStarted;                // 0x450
    u8 unk451[0x54F - 0x451];
    bool mLinked;                 // 0x54F

    void Start(EntityWorld* world, f32 time);  // 0x71004110E8
};

// 0x71004110E8
void Component4110E8::Start(EntityWorld* world, f32 time) {
    if (!mStarted)
        mStarted = true;
    mStartTime = time;
    if (mLinked) {
        Target4110E8* e = (Target4110E8*)FindTypedEntityOnce(world, mTarget, 0x2C9D30B);
        f32 factor = mStates[mState].mState->Factor(world);
        Speed4110E8* s = mStates[mState].mState->Speed();
        f32 next = s->mSpeed + 1.0f;
        f32 speed = s->mHasSpeed ? next : 1.0f;
        f32 scale = factor * speed;
        Value4110E8* v = &e->mScale;
        if (!v->mSet || v->mValue != scale) {
            e->mScale.mValue = scale;
            e->mScale.mSet = true;
            for (Listener4110E8 *it = e->mListeners, *end = it + e->mListenerCount; it != end; ++it)
                (it->mObj->*it->mFn)(world, v);
        }
    }
}

// Starts a component's timer and, when it is linked to an entity of type 0x2C9D30B, pushes a scaled
// value to that entity: the current state's factor times (its speed + 1, or 1), notifying the entity's
// listeners when the value changes. Names are guesses.
#include "game/EntityWorld.h"

struct SpeedValue {
    u8 unk00[0x64];
    f32 mSpeed;     // 0x64
    u8 unk68[0x75 - 0x68];
    bool mHasSpeed; // 0x75
};

struct State {
    virtual void Unk000();
    // vtable +0x60: factor for the world, +0x188: speed record
    f32 Factor(EntityWorld* world) { return ((f32(*)(State*, EntityWorld*))(*(void***)this)[0x60 / 8])(this, world); }
    SpeedValue* Speed() { return ((SpeedValue * (*)(State*))(*(void***)this)[0x188 / 8])(this); }
};

struct StateSlot {
    State* mState;
    u64 unk08;
};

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
};

struct ScaledComponent {
    u8 unk000[0xD8];
    u32 mTarget;         // 0x0D8, handle of the linked entity
    u8 unk0DC[0xF8 - 0xDC];
    StateSlot* mStates;  // 0x0F8
    s32 mState;          // 0x100
    u8 unk104[0x44C - 0x104];
    f32 mStartTime;      // 0x44C
    bool mStarted;       // 0x450
    u8 unk451[0x54F - 0x451];
    bool mLinked;        // 0x54F

    void Start(EntityWorld* world, f32 time) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");  // 0x71004110E8
};

// 0x71004110E8
void ScaledComponent::Start(EntityWorld* world, f32 time) {
    if (!mStarted)
        mStarted = true;
    mStartTime = time;
    if (mLinked) {
        Target* e = (Target*)FindTypedEntityOnce(world, mTarget, 0x2C9D30B);
        f32 factor = mStates[mState].mState->Factor(world);
        SpeedValue* s = mStates[mState].mState->Speed();
        f32 next = s->mSpeed + 1.0f;
        f32 speed = s->mHasSpeed ? next : 1.0f;
        f32 scale = factor * speed;
        Value* v = &e->mScale;
        if (!v->mSet || v->mValue != scale) {
            e->mScale.mValue = scale;
            e->mScale.mSet = true;
            for (Listener *it = e->mListeners, *end = it + e->mListenerCount; it != end; ++it)
                (it->mObj->*it->mFn)(world, v);
        }
    }
}

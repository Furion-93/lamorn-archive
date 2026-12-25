// Stops a component: sends state 0x2EC3E092 when it is running but not yet stopping (+0xAC /
// +0xAD), runs its stop steps (Fn_71010138A8, Fn_7101013914 with an empty string,
// Fn_7101013A68), tells the listener at +0x48 and clears both flags. Names are guesses.
#include "ui/Component.h"
#include "util/String.h"

extern const char kEmptyString[];  // 0x71013BF994

class Listener1013604 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, u32 arg);  // 0x10
};

class Component1013604;
void StopStepA1013604(Component1013604* self, StateContext* ctx, void* a, void* b)
    __asm__("Fn_71010138A8");  // 0x71010138A8
void StopStepB1013604(Component1013604* self, StateContext* ctx, String* name)
    __asm__("Fn_7101013914");  // 0x7101013914
void StopStepC1013604(Component1013604* self) __asm__("Fn_7101013A68");  // 0x7101013A68

class Component1013604 : public CEntityComponent {
public:
    u8 _28[0x40 - 0x28];
    u8 mSource[8];               // 0x40
    Listener1013604* mListener;  // 0x48
    u8 _50[0xAC - 0x50];
    u8 mRunning;                 // 0xAC
    u8 mStopping;                // 0xAD

    void Stop(StateContext* ctx);  // 0x7101013604
};

// 0x7101013604
void Component1013604::Stop(StateContext* ctx) {  // hot
    if (mRunning && !mStopping)
        SendState(0x2EC3E092, ctx);
    StopStepA1013604(this, ctx, nullptr, nullptr);
    {
        String name;
        name.mData = kEmptyString;
        name.mBuffer = nullptr;
        name.mLength = 0;
        StopStepB1013604(this, ctx, &name);
    }  // inline ~String
    StopStepC1013604(this);
    if (mListener)
        mListener->Notify(mSource, 0);
    mRunning = 0;
    mStopping = 0;
}

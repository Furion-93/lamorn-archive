// Ends the two things that this component has going on, each with a state; for the first one the listener hears a 0
// too. The scripts PsychicHeal, GunHealingSubflow and UpdateHealingTarget get here, hence the name. Names are guesses.
#include "ui/Component.h"

extern u32 gStateFirstStopped __asm__("g_7101A18B94");   // 0x7101A18B94, state id
extern u32 gStateSecondStopped __asm__("g_7101A18B9C");  // 0x7101A18B9C, state id

class ValueListener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, u32 value);  // +0x10
};

class HealingComponent : public CEntityComponent {
public:
    void Stop(StateContext* ctx) __asm__("_ZN13Stopper5DD1484StopEP12StateContext");  // 0x71005DD148

    u8 _28[0x80 - 0x28];
    u8 mListenerSource[8];     // 0x80
    ValueListener* mListener;  // 0x88
    u8 _90[0xF0 - 0x90];
    s32 mCurrent;  // 0xF0
    u8 _F4[0x104 - 0xF4];
    u8 mActive;  // 0x104
};

// 0x71005DD148
void HealingComponent::Stop(StateContext* ctx) {  // hot 100000
    if (mCurrent != -1) {
        mCurrent = -1;  // count 1
        if (mListener)  // count 1
            mListener->Notify(mListenerSource, 0);
        SendState(gStateFirstStopped, ctx);  // cold
    }
    if (mActive) {
        mActive = 0;  // count 1
        SendState(gStateSecondStopped, ctx);  // count 1
    }
}

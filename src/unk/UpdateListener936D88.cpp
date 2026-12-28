// Tells the port's listener whether the owner is on: enabled and active, and either forced
// (+0x1C8) or its condition set (+0x88, Fn_7100936E18) holds. Names are guesses.
#include "types.h"

struct Port;

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void SetOn(Port* port, bool on);  // 0x10
};

struct Port {
    u8 _00[0x8];
    Listener* mListener;  // 0x08

    void Notify(bool on) {
        if (mListener)
            mListener->SetOn(this, on);
    }
};

struct Conditions;

// 0x7100936E18
bool AllHold(Conditions* c) __asm__("Fn_7100936E18");

struct Owner {
    u8 _00[0x1C];
    u8 mFlags;                // 0x1C, 0xD8 in the top five bits: enabled and active
    u8 _1D[0x40 - 0x1D];
    Port mPort;               // 0x40
    u8 _50[0x88 - 0x50];
    Conditions* mConditions;  // 0x88
    u8 _90[0x1C8 - 0x90];
    bool mForced;             // 0x1C8

    void UpdateListener() __asm__("_ZN11Owner936D8814UpdateListenerEv");  // 0x7100936D88
};

// 0x7100936D88
void Owner::UpdateListener() {
    Port* port = &mPort;
    if (!port->mListener)
        return;
    if ((mFlags & 0xF8) == 0xD8 &&
        (mForced ||
         (mConditions && AllHold(mConditions))))
        port->Notify(true);  // cold
    else
        port->Notify(false);
}

// Tells the port's listener whether the owner is on: enabled and active, and either forced
// (+0x1C8) or its condition set (+0x88, Fn_7100936E18) holds. Names are guesses.
#include "types.h"

struct Port936D88;

struct Listener936D88 {
    virtual void V00();
    virtual void V08();
    virtual void SetOn(Port936D88* port, bool on);  // 0x10
};

struct Port936D88 {
    u8 _00[0x8];
    Listener936D88* mListener;  // 0x08

    void Notify(bool on) {
        if (mListener)
            mListener->SetOn(this, on);
    }
};

struct Conditions936E18;

// 0x7100936E18
bool AllHold936E18(Conditions936E18* c) __asm__("Fn_7100936E18");

struct Owner936D88 {
    u8 _00[0x1C];
    u8 mFlags;                     // 0x1C, 0xD8 in the top five bits: enabled and active
    u8 _1D[0x40 - 0x1D];
    Port936D88 mPort;              // 0x40
    u8 _50[0x88 - 0x50];
    Conditions936E18* mConditions; // 0x88
    u8 _90[0x1C8 - 0x90];
    bool mForced;                  // 0x1C8

    void UpdateListener();  // 0x7100936D88
};

// 0x7100936D88
void Owner936D88::UpdateListener() {
    Port936D88* port = &mPort;
    if (!port->mListener)
        return;
    if ((mFlags & 0xF8) == 0xD8 &&
        (mForced ||
         (mConditions && AllHold936E18(mConditions))))
        port->Notify(true);  // cold
    else
        port->Notify(false);
}

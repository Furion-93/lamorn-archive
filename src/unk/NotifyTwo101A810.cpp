// Tells the listeners of two slots about a flag change. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Listener : VirtualSlots<2> {
    virtual void Notify(void* src, bool on);  // +0x10
};

struct Slot {
    u8 mSource[8];        // 0x00
    Listener* mListener;  // 0x08
    u8 _10[0x70];

    void Notify(bool on) {
        if (mListener)
            mListener->Notify(mSource, on);
    }
};

struct Owner {
    u8 _00[0x40];
    Slot mA;  // 0x40
    Slot mB;  // 0xC0

    void NotifyBoth(bool on) __asm__("_ZN12Owner101A81010NotifyBothEb");  // 0x710101A810
};

// 0x710101A810
void Owner::NotifyBoth(bool on) {
    mA.Notify(on);
    mB.Notify(on);
}

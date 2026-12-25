// Tells the listeners of two slots about a flag change. Names are guesses.
#include "types.h"

struct Listener101A810 {
    virtual void Unk00(); virtual void Unk08();
    virtual void Notify(void* src, bool on);  // +0x10
};

struct Slot101A810 {
    u8 mSource[8];               // 0x00
    Listener101A810* mListener;  // 0x08
    u8 _10[0x70];

    void Notify(bool on) {
        if (mListener)
            mListener->Notify(mSource, on);
    }
};

struct Owner101A810 {
    u8 _00[0x40];
    Slot101A810 mA;  // 0x40
    Slot101A810 mB;  // 0xC0

    void NotifyBoth(bool on);  // 0x710101A810
};

// 0x710101A810
void Owner101A810::NotifyBoth(bool on) {
    mA.Notify(on);
    mB.Notify(on);
}

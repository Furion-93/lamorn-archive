// Tells the listener at +0x48 (third virtual, with the part at +0x40) whether the object is of kind
// 0xD8 (bits 3..7 of +0x1C) and one of the two flags at +0x2218 / +0x2219 is set; like
// NotifyActiveA26084.cpp. Names are guesses.
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool active);  // vtable +0x10
};

struct Notifier {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C, bits 3..7
    u8 unk1D[0x40 - 0x1D];
    u8 mSource[8];              // 0x40
    Listener* mListener;  // 0x48
    u8 unk50[0x2218 - 0x50];
    bool mFlagA;  // 0x2218
    bool mFlagB;  // 0x2219

    void NotifyActive() __asm__("_ZN14Notifier8AA31412NotifyActiveEv");  // 0x71008AA314
};

// M: the orr of the two flags takes its operands in the other order
// 0x71008AA314
void Notifier::NotifyActive() {
    if (mListener)
        mListener->Notify(mSource, ((mKind & 0xF8) == 0xD8) & (mFlagB | mFlagA));
}

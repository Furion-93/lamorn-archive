// Tells the listener at +0x48 (third virtual, with the part at +0x40) whether the object is of kind
// 0xD8 (bits 3..7 of +0x1C) and one of the values at +0x88 / +0x8C is positive. Names are guesses.
#include "types.h"

struct ListenerA26084 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool active);  // vtable +0x10
};

struct NotifierA26084 {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C, bits 3..7
    u8 unk1D[0x40 - 0x1D];
    u8 mSource[8];               // 0x40
    ListenerA26084* mListener;  // 0x48
    u8 unk50[0x88 - 0x50];
    f32 mValueA;  // 0x88
    f32 mValueB;  // 0x8C

    void NotifyActive();  // 0x7100A26084
};

// M: the two out-of-line blocks that set the flag (false for another kind, true for a positive
// +0x8C) are placed in the opposite order around the null-listener return
// 0x7100A26084
void NotifierA26084::NotifyActive() {  // hot
    bool active;
    if ((mKind & 0xF8) == 0xD8) {
        if (mValueB > 0.0f)
            active = true;  // cold
        else
            active = mValueA > 0.0f;
    } else {
        active = false;  // cold
    }
    if (mListener)
        mListener->Notify(mSource, active);
}

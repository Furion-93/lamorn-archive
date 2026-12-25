// Tells an object's listener whether it is visible: whether it is alive, but alive objects that are neither
// forced nor shown take a fallback flag instead. Names are guesses.
#include "types.h"

struct Listener617978 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool visible);  // 0x10
};

struct Object617978 {
    u8 _000[0x1C];
    u8 mState;                  // 0x1C
    u8 _01D[0x80 - 0x1D];
    u8 mSource[8];              // 0x80
    Listener617978* mListener;  // 0x88
    u8 _090[0x563 - 0x90];
    u8 mForce;                  // 0x563
    u8 mShown;                  // 0x564
    u8 _565;
    u8 mFallback;               // 0x566
};

void NotifyVisible617978(Object617978* o);  // 0x7100617978

// 0x7100617978
void NotifyVisible617978(Object617978* o) {
    bool alive = (o->mState & 0xF8) == 0xD8;
    bool visible = alive;
    if (!o->mForce && !(!alive | (o->mShown != 0)))
        visible = o->mFallback != 0;
    if (Listener617978* l = o->mListener)
        l->Notify(o->mSource, visible);
}

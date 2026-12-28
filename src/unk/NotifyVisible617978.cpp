// Tells an object's listener whether it is visible: whether it is alive, but alive objects that are neither
// forced nor shown take a fallback flag instead. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool visible);  // 0x10
};

struct Object {
    u8 _000[0x1C];
    u8 mFlags;            // 0x1C
    u8 _01D[0x80 - 0x1D];
    u8 mSource[8];        // 0x80
    Listener* mListener;  // 0x88
    u8 _090[0x563 - 0x90];
    u8 mForce;            // 0x563
    u8 mShown;            // 0x564
    u8 _565;
    u8 mFallback;         // 0x566
};

void NotifyVisible(Object* o) __asm__("_Z19NotifyVisible617978P12Object617978");  // 0x7100617978

// 0x7100617978
void NotifyVisible(Object* o) {
    bool alive = IsActiveState(o->mFlags);
    bool visible = alive;
    if (!o->mForce && !(!alive | (o->mShown != 0)))
        visible = o->mFallback != 0;
    if (Listener* l = o->mListener)
        l->Notify(o->mSource, visible);
}

// Destroys the object an owner holds and frees it unless it is the one the owner's cursor points at
// (then the cursor is reset to the owner). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Held {
    virtual void Destroy();  // slot 0
};

struct HeldOwner {
    u64 unk00;
    void* mCursor;  // 0x08
    Held* mHeld;    // 0x10
};

void ReleaseHeld(HeldOwner* o) __asm__("_Z17ReleaseHeld3FBA00P15HeldOwner3FBA00");  // 0x71003FBA00

// 0x71003FBA00
void ReleaseHeld(HeldOwner* o) {
    o->mHeld->Destroy();
    if (o->mCursor == o->mHeld) {
        o->mCursor = o;
        return;
    }
    Free(o->mHeld);  // cold
}

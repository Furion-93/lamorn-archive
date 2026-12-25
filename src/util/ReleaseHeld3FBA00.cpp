// Destroys the object an owner holds and frees it unless it is the one the owner's cursor points at
// (then the cursor is reset to the owner). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Held3FBA00 {
    virtual void Destroy();  // slot 0
};

struct HeldOwner3FBA00 {
    u64 unk00;
    void* mCursor;      // 0x08
    Held3FBA00* mHeld;  // 0x10
};

void ReleaseHeld3FBA00(HeldOwner3FBA00* o);  // 0x71003FBA00

// 0x71003FBA00
void ReleaseHeld3FBA00(HeldOwner3FBA00* o) {
    o->mHeld->Destroy();
    if (o->mCursor == o->mHeld) {
        o->mCursor = o;
        return;
    }
    Free(o->mHeld);  // cold
}

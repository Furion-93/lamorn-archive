// Detaches every node of an owner's list (clears the node's back pointer at +0x38), then erases them
// one by one. Names are guesses.
#include "util/CallbackList.h"

struct Owner {
    u8 unk00[0x28];
    CallbackList mCallbacks;  // 0x28
};

void ClearList(Owner* self) __asm__("Fn_710049E260");

// 0x710049E260
void ClearList(Owner* self) {
    ForgetList(&self->mCallbacks);
    self->mCallbacks.UnlinkAll();
}

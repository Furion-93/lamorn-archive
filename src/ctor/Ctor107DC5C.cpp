// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107DC5C(ComponentUser* self) __asm__("_Z10Get107DC5CP10Obj107DC5Cmmmmmmmffffffff");

// 0x710107DC5C
u64 Get107DC5C(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0x50 / 8])(component);
}

// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107E170(ComponentUser* self) __asm__("_Z10Get107E170P10Obj107E170mmmmmmmffffffff");

// 0x710107E170
u64 Get107E170(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0x108 / 8])(component);
}

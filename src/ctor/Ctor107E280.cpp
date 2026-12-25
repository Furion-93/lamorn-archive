// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107E280(ComponentUser* self) __asm__("_Z10Get107E280P10Obj107E280mmmmmmmffffffff");

// 0x710107E280
u64 Get107E280(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0x110 / 8])(component);
}

// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107DD88(ComponentUser* self) __asm__("_Z10Get107DD88P10Obj107DD88mmmmmmmffffffff");

// 0x710107DD88
u64 Get107DD88(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0x68 / 8])(component);
}

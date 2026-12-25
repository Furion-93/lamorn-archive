// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107DEF4(ComponentUser* self) __asm__("_Z10Get107DEF4P10Obj107DEF4mmmmmmmffffffff");

// 0x710107DEF4
u64 Get107DEF4(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0xE0 / 8])(component);
}

// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107DB4C(ComponentUser* self) __asm__("_Z10Get107DB4CP10Obj107DB4Cmmmmmmmffffffff");

// 0x710107DB4C
u64 Get107DB4C(ComponentUser* self) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*))component->mVtbl[0x48 / 8])(component);
}

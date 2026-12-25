// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107E03C(ComponentUser* self, u64 a1) __asm__("_Z10Get107E03CP10Obj107E03Cmmmmmmmffffffff");

// 0x710107E03C
u64 Get107E03C(ComponentUser* self, u64 a1) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*, u64))component->mVtbl[0xF8 / 8])(component, a1);
}

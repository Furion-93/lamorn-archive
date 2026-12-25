// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107D794(ComponentUser* self, u64 a1, u64 a2, u64 a3) __asm__("_Z10Get107D794P10Obj107D794mmmmmmmffffffff");

// 0x710107D794
u64 Get107D794(ComponentUser* self, u64 a1, u64 a2, u64 a3) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*, u64, u64, u64))component->mVtbl[0x30 / 8])(component, a1, a2, a3);
}

// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

u64 Get107D8C4(ComponentUser* self, u64 a1, u64 a2, u64 a3) __asm__("_Z10Get107D8C4P10Obj107D8C4mmmmmmmffffffff");

// 0x710107D8C4
u64 Get107D8C4(ComponentUser* self, u64 a1, u64 a2, u64 a3) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((u64 (*)(RefComponent*, u64, u64, u64))component->mVtbl[0x38 / 8])(component, a1, a2, a3);
}

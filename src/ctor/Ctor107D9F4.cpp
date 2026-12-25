// Calls a virtual function of the component a reference names (game/RefComponent.h). Names are guesses.
#include "game/RefComponent.h"

struct Ret107D9F4 {
    u8 mData[0x18];
    Ret107D9F4(const Ret107D9F4&);
};

Ret107D9F4 Init107D9F4(ComponentUser* self, u64 a1, u32 a2, u64 a3, u64 a4) __asm__("_Z11Init107D9F4P10Obj107D9F4mmmmmmmffffffff");

// 0x710107D9F4
Ret107D9F4 Init107D9F4(ComponentUser* self, u64 a1, u32 a2, u64 a3, u64 a4) {  // hot
    RefComponent* component = GetRefComponent(self);
    return ((Ret107D9F4 (*)(RefComponent*, u64, u32, u64, u64))component->mVtbl[0x98 / 8])(component, a1, a2, a3, a4);
}

// Asks the owner's sub-object for a state of the argument; states 0..2 map to 2, otherwise the
// fallback is returned. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct StateSource : VirtualSlots<24> {
    virtual u32 GetState(void* arg);        // 0xC0
    virtual void UnkC8();
    virtual void UnkD0();
    virtual StateSource* GetSource();  // 0xD8
};

u32 QueryState(StateSource* self, void* arg, u32 fallback)
    __asm__("_Z16QueryStateFC139CP17StateSourceFC139CPvj");  // 0x7100FC139C

// 0x7100FC139C
u32 QueryState(StateSource* self, void* arg, u32 fallback) {
    StateSource* source = self->GetSource();
    if (!source)
        return fallback;
    if (source->GetState(arg) <= 2)  // cold
        fallback = 2;
    return fallback;
}

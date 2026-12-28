// Asks the owner's sub-object for a state of the argument; states 0..2 map to 2, otherwise the
// fallback is returned. Names are guesses.
#include "types.h"

struct StateSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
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

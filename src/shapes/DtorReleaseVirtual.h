#pragma once
// shape: 0x7100812F60
// member: void (u8* self)
// refs: Member _
// param Member: void (u8*)
//
// Destructor: the member at +0x80 (Member), the object at +0x48 released with the owner at +0x40
// (its virtual +0x08), the pointer cleared, then the base (Fn_71002ED5C4, tail call). Names are guesses.
#include "types.h"

struct ReleasedByOwner {
    virtual void Unk00();
    virtual void Release(u8* owner);  // +0x08
};
// 0x71002ED5C4
void DtorBase2ED5C4(u8* self) __asm__("Fn_71002ED5C4");

template <void (*Member)(u8*)>
[[gnu::always_inline]] inline void DtorReleaseVirtual(u8* self) {
    Member(self + 0x80);
    if (ReleasedByOwner* obj = *(ReleasedByOwner**)(self + 0x48))
        obj->Release(self + 0x40);
    *(ReleasedByOwner**)(self + 0x48) = nullptr;
    DtorBase2ED5C4(self);
}

// Builds a set of seven shared objects (each from its factory with an empty source and the default key
// 0x71013C33C4), two more of kind 2 (Init82F1D0, indices 0 and 1, scale 1), then six fresh empty
// shared pointers from Fn_7100132070 (a seventh stays empty) and two cleared words. Names are guesses.
// Status M: equiv EQUAL (91 % / 91 %, 142 inputs); broken key argument and store caught (--no-step-in).
// The cold releases of the temporaries are laid out inline.
#include "util/KeyedSharedPtr.h"
#include "util/MadePtrs.h"
#include "util/PlacementNew.h"

typedef TKeyedPtr<void> Shared;

extern const u8 kDefaultKey[] __asm__("g_71013C33C4");

MadeUnique<void> Make2D0(const Shared& src, const void* key) __asm__("Fn_710082F2D0");
MadeUnique<void> Make410(const Shared& src, const void* key) __asm__("Fn_710082F410");
MadeUnique<void> MakeA30(const Shared& src, const void* key, const void* key2) __asm__("Fn_710082FA30");
MadeUnique<void> Make4E0(const Shared& src, const void* key) __asm__("Fn_710082F4E0");
MadeUnique<void> Make690(const Shared& src, const void* key, const void* key2) __asm__("Fn_710082F690");
MadeUnique<void> Make5B0(const Shared& src, const void* key) __asm__("Fn_710082F5B0");
MadeUnique<void> Make210(const Shared& src) __asm__("Fn_710082F210");
MadeUnique<void> Make1D0(u32 index, u32 kind, u32 unk, const Shared& src, f32 scale)
    __asm__("_Z10Init82F1D0P9Obj82F1D0mmmf");
Shared NewEmpty() __asm__("Fn_7100132070");

struct Set {
    MadeUnique<void> mA;       // 0x00
    MadeUnique<void> mB;       // 0x08
    MadeUnique<void> mC;       // 0x10
    MadeUnique<void> mD;       // 0x18
    MadeUnique<void> mE;       // 0x20
    MadeUnique<void> mF;       // 0x28
    MadeUnique<void> mG;       // 0x30
    MadeUnique<void> mH;       // 0x38
    MadeUnique<void> mI;       // 0x40
    Shared mSlots[7];  // 0x48
    u64 mUnkB8;            // 0xB8
    u64 mUnkC0;            // 0xC0
};

void BuildSet(Set* self) __asm__("fn_710082E9C0");

// 0x710082E9C0
void BuildSet(Set* self) {  // hot
    new (&self->mA) MadeUnique<void>(Make2D0(Shared(), kDefaultKey));
    new (&self->mB) MadeUnique<void>(Make410(Shared(), kDefaultKey));
    new (&self->mC) MadeUnique<void>(MakeA30(Shared(), kDefaultKey, kDefaultKey));
    new (&self->mD) MadeUnique<void>(Make4E0(Shared(), kDefaultKey));
    new (&self->mE) MadeUnique<void>(Make690(Shared(), kDefaultKey, kDefaultKey));
    new (&self->mF) MadeUnique<void>(Make5B0(Shared(), kDefaultKey));
    new (&self->mG) MadeUnique<void>(Make210(Shared()));
    new (&self->mH) MadeUnique<void>(Make1D0(0, 2, 0, Shared(), 1.0f));
    new (&self->mI) MadeUnique<void>(Make1D0(1, 2, 0, Shared(), 1.0f));
    for (s32 i = 0; i < 7; i++)
        new (&self->mSlots[i]) Shared();
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    for (s32 i = 0; i < 6; i++)
        self->mSlots[i].MoveFrom(NewEmpty());
}

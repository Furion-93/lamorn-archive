// Builds a set of seven shared objects (each from its factory with an empty source and the default key
// 0x71013C33C4), two more of kind 2 (Init82F1D0, indices 0 and 1, scale 1), then six fresh empty
// shared pointers from Fn_7100132070 (a seventh stays empty) and two cleared words. Names are guesses.
// Status M: equiv EQUAL (91 % / 91 %, 142 inputs); broken key argument and store caught (--no-step-in).
// The cold releases of the temporaries are laid out inline.
#include "util/KeyedSharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

typedef TKeyedPtr<void> Shared;

// a handle to a built object (returned in memory)
struct Handle {
    void* mPtr;
    ~Handle();
};

extern const u8 kDefaultKey[] __asm__("g_71013C33C4");

Handle Make2D0(const Shared& src, const void* key) __asm__("Fn_710082F2D0");
Handle Make410(const Shared& src, const void* key) __asm__("Fn_710082F410");
Handle MakeA30(const Shared& src, const void* key, const void* key2) __asm__("Fn_710082FA30");
Handle Make4E0(const Shared& src, const void* key) __asm__("Fn_710082F4E0");
Handle Make690(const Shared& src, const void* key, const void* key2) __asm__("Fn_710082F690");
Handle Make5B0(const Shared& src, const void* key) __asm__("Fn_710082F5B0");
Handle Make210(const Shared& src) __asm__("Fn_710082F210");
Handle Make1D0(u32 index, u32 kind, u32 unk, const Shared& src, f32 scale)
    __asm__("_Z10Init82F1D0P9Obj82F1D0mmmf");
Shared NewEmpty() __asm__("Fn_7100132070");

struct Set82E9C0 {
    Handle mA;       // 0x00
    Handle mB;       // 0x08
    Handle mC;       // 0x10
    Handle mD;       // 0x18
    Handle mE;       // 0x20
    Handle mF;       // 0x28
    Handle mG;       // 0x30
    Handle mH;       // 0x38
    Handle mI;       // 0x40
    Shared mSlots[7];  // 0x48
    u64 mUnkB8;            // 0xB8
    u64 mUnkC0;            // 0xC0
};

void BuildSet(Set82E9C0* self) __asm__("fn_710082E9C0");

// 0x710082E9C0
void BuildSet(Set82E9C0* self) {  // hot
    new (&self->mA) Handle(Make2D0(Shared(), kDefaultKey));
    new (&self->mB) Handle(Make410(Shared(), kDefaultKey));
    new (&self->mC) Handle(MakeA30(Shared(), kDefaultKey, kDefaultKey));
    new (&self->mD) Handle(Make4E0(Shared(), kDefaultKey));
    new (&self->mE) Handle(Make690(Shared(), kDefaultKey, kDefaultKey));
    new (&self->mF) Handle(Make5B0(Shared(), kDefaultKey));
    new (&self->mG) Handle(Make210(Shared()));
    new (&self->mH) Handle(Make1D0(0, 2, 0, Shared(), 1.0f));
    new (&self->mI) Handle(Make1D0(1, 2, 0, Shared(), 1.0f));
    for (s32 i = 0; i < 7; i++)
        new (&self->mSlots[i]) Shared();
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    for (s32 i = 0; i < 6; i++)
        self->mSlots[i].MoveFrom(NewEmpty());
}

// Builds a set of seven shared objects (each from its factory with an empty source and the default key
// 0x71013C33C4), two more of kind 2 (Init82F1D0, indices 0 and 1, scale 1), then six fresh empty
// shared pointers from Fn_7100132070 (a seventh stays empty) and two cleared words. Names are guesses.
// Status M: equiv EQUAL (91 % / 91 %, 142 inputs); broken key argument and store caught (--no-step-in).
// The cold releases of the temporaries are laid out inline.
#include "util/KeyedSharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

typedef TKeyedPtr<void> Shared82E9C0;

// a handle to a built object (returned in memory)
struct Handle82E9C0 {
    void* mPtr;
    ~Handle82E9C0();
};

extern const u8 kDefaultKey82E9C0[] __asm__("g_71013C33C4");

Handle82E9C0 Make2D0(const Shared82E9C0& src, const void* key) __asm__("Fn_710082F2D0");
Handle82E9C0 Make410(const Shared82E9C0& src, const void* key) __asm__("Fn_710082F410");
Handle82E9C0 MakeA30(const Shared82E9C0& src, const void* key, const void* key2) __asm__("Fn_710082FA30");
Handle82E9C0 Make4E0(const Shared82E9C0& src, const void* key) __asm__("Fn_710082F4E0");
Handle82E9C0 Make690(const Shared82E9C0& src, const void* key, const void* key2) __asm__("Fn_710082F690");
Handle82E9C0 Make5B0(const Shared82E9C0& src, const void* key) __asm__("Fn_710082F5B0");
Handle82E9C0 Make210(const Shared82E9C0& src) __asm__("Fn_710082F210");
Handle82E9C0 Make1D0(u32 index, u32 kind, u32 unk, const Shared82E9C0& src, f32 scale)
    __asm__("_Z10Init82F1D0P9Obj82F1D0mmmf");
Shared82E9C0 NewEmpty132070() __asm__("Fn_7100132070");

struct Set82E9C0 {
    Handle82E9C0 mA;       // 0x00
    Handle82E9C0 mB;       // 0x08
    Handle82E9C0 mC;       // 0x10
    Handle82E9C0 mD;       // 0x18
    Handle82E9C0 mE;       // 0x20
    Handle82E9C0 mF;       // 0x28
    Handle82E9C0 mG;       // 0x30
    Handle82E9C0 mH;       // 0x38
    Handle82E9C0 mI;       // 0x40
    Shared82E9C0 mSlots[7];  // 0x48
    u64 mUnkB8;            // 0xB8
    u64 mUnkC0;            // 0xC0
};

void BuildSet82E9C0(Set82E9C0* self) __asm__("fn_710082E9C0");

// 0x710082E9C0
void BuildSet82E9C0(Set82E9C0* self) {  // hot
    new (&self->mA) Handle82E9C0(Make2D0(Shared82E9C0(), kDefaultKey82E9C0));
    new (&self->mB) Handle82E9C0(Make410(Shared82E9C0(), kDefaultKey82E9C0));
    new (&self->mC) Handle82E9C0(MakeA30(Shared82E9C0(), kDefaultKey82E9C0, kDefaultKey82E9C0));
    new (&self->mD) Handle82E9C0(Make4E0(Shared82E9C0(), kDefaultKey82E9C0));
    new (&self->mE) Handle82E9C0(Make690(Shared82E9C0(), kDefaultKey82E9C0, kDefaultKey82E9C0));
    new (&self->mF) Handle82E9C0(Make5B0(Shared82E9C0(), kDefaultKey82E9C0));
    new (&self->mG) Handle82E9C0(Make210(Shared82E9C0()));
    new (&self->mH) Handle82E9C0(Make1D0(0, 2, 0, Shared82E9C0(), 1.0f));
    new (&self->mI) Handle82E9C0(Make1D0(1, 2, 0, Shared82E9C0(), 1.0f));
    for (s32 i = 0; i < 7; i++)
        new (&self->mSlots[i]) Shared82E9C0();
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    for (s32 i = 0; i < 6; i++)
        self->mSlots[i].MoveFrom(NewEmpty132070());
}

// Two small functions, both forwarding to a larger one. Names are guesses.
#include "types.h"

struct Keyed60B7A0 {
    u32 mId;  // 0x00 (guess)
    u8 mData[4];  // 0x04
};

void Apply504540(void* self, Keyed60B7A0* key, u8* data, f32 value) __asm__("Fn_7100504540");

// 0x710060B7A0
void ApplyInt60B7A0(Keyed60B7A0* key, void* self, s32 value) {
    Apply504540(self, key, key->mData, (f32)value);
}

struct Startable74C470 {
    virtual void _v0();
    virtual void _v1();
    virtual void Start(void* slot, u32 a2);  // vtable +0x10
};

struct Slot74C470 {
    u8 _00[0x8];
    Startable74C470* mObject;  // 0x08
};

struct Owner74C470 {
    u8 _00[0x90];
    u8* mPool;  // 0x90
};

struct Self74C470 {
    u8 _00[0x20];
    Owner74C470* mOwner;  // 0x20
    u8 _28[0x40 - 0x28];
    Slot74C470 mSlot;  // 0x40
    u8 _50[0x80 - 0x50];
    u32 mUnk80;  // 0x80
    u8 _84[0x2];
    u8 mUnk86;  // 0x86
};

void FillSlot1C2404(void* pool, Slot74C470* slot) __asm__("Fn_71001C2404");

// Clears the state and starts the slot's object, which is taken from the owner's pool when there is none.
// 0x710074C470
void Restart74C470(Self74C470* self) {
    self->mUnk80 = 0;
    Slot74C470* slot = &self->mSlot;
    self->mUnk86 = 0;
    if (self->mSlot.mObject == nullptr) {
        FillSlot1C2404(self->mOwner->mPool + 0x2C0, slot);
        if (self->mSlot.mObject == nullptr)
            return;
    }
    self->mSlot.mObject->Start(slot, 1);
}

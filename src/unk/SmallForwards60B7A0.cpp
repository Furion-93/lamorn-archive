// Two small functions, both forwarding to a larger one. Names are guesses.
#include "types.h"

struct Keyed {
    u32 mId;  // 0x00 (guess)
    u8 mData[4];  // 0x04
};

void Apply(void* self, Keyed* key, u8* data, f32 value) __asm__("Fn_7100504540");

void ApplyInt(Keyed* key, void* self, s32 value)
    __asm__("_Z14ApplyInt60B7A0P11Keyed60B7A0Pvi");

// 0x710060B7A0
void ApplyInt(Keyed* key, void* self, s32 value) {
    Apply(self, key, key->mData, (f32)value);
}

struct Startable {
    virtual void _v0();
    virtual void _v1();
    virtual void Start(void* slot, u32 unk);  // vtable +0x10
};

struct Slot {
    u8 _00[0x8];
    Startable* mObject;  // 0x08
};

struct Owner {
    u8 _00[0x90];
    u8* mPool;  // 0x90
};

struct Self {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
    u8 _28[0x40 - 0x28];
    Slot mSlot;  // 0x40
    u8 _50[0x80 - 0x50];
    u32 mUnk80;  // 0x80
    u8 _84[0x2];
    u8 mUnk86;  // 0x86
};

void FillSlot(void* pool, Slot* slot) __asm__("Fn_71001C2404");

void Restart(Self* self)
    __asm__("_Z13Restart74C470P10Self74C470");

// Clears the state and starts the slot's object, which is taken from the owner's pool when there is none.
// 0x710074C470
void Restart(Self* self) {
    self->mUnk80 = 0;
    Slot* slot = &self->mSlot;
    self->mUnk86 = 0;
    if (self->mSlot.mObject == nullptr) {
        FillSlot(self->mOwner->mPool + 0x2C0, slot);
        if (self->mSlot.mObject == nullptr)
            return;
    }
    self->mSlot.mObject->Start(slot, 1);
}

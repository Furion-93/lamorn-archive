// Names are guesses.
#include "types.h"

struct Obj669BC8;
struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnEvent(void* slot, bool active);  // 0x10
};
struct Obj669BC8 {
    u8 mPad00[0x1C];
    u8 mKind;  // 0x1C
    u8 mPad1D[0x23];
    u64 mSlot;            // 0x40
    Listener* mListener;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80[0x28];  // 0x80
    u32 mIndex;       // 0xA8
};
struct World {
    u8 mPad000000[0x6F0280];
    void* mUnk6F0280;  // 0x6F0280
};

u8* GetSystem(void* self) __asm__("Fn_7100592578");
void Remove(void* list, void* entry) __asm__("Fn_7100669C5C");
void Restart(Obj669BC8* self, World* world) __asm__("Fn_71006CA1B0");
void Get669BC8(Obj669BC8* self, World* world) __asm__("_Z9Get669BC8P9Obj669BC8Ph");

// 0x7100669BC8
[[gnu::cold]] void Get669BC8(Obj669BC8* self, World* world) {
    if (self->mListener != nullptr)
        self->mListener->OnEvent(&self->mSlot, ((self->mKind & 0xF8) == 0xD8) & (self->mIndex != ~0u));  // count 1
    if ((self->mKind & 0xF8) == 0xD8)
        return Restart(self, world);  // count 200
    Remove(GetSystem(world->mUnk6F0280) + 0x2778, self->mUnk80);
}

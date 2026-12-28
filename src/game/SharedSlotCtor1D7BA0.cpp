// Constructor of an object with ids, a handle and an empty shared pointer (vtable 0x7101775B88, base
// vtable set by Fn_71001D7C08). Names are guesses.
#include "util/SharedPtr.h"

extern u8 G_7101775B88[] __asm__("g_7101775B88");
void InitBase(void* self) __asm__("Fn_71001D7C08");  // 0x71001D7C08

struct SharedSlot {
    void* mVtbl;
    u64 mUnk08;             // 0x08
    s32 mIndex;             // 0x10
    u64 mUnk18;             // 0x18
    s64 mHandle;            // 0x20
    u64 mUnk28;             // 0x28
    u32 mUnk30;             // 0x30
    TSharedPtr<void> mPtr;  // 0x38, set up as by the default constructor
    u8 unk48[8];
    u8 mUnk50;              // 0x50
};

void InitSharedSlot(SharedSlot* self) __asm__("_Z20InitSharedSlot1D7BA0P16SharedSlot1D7BA0");  // 0x71001D7BA0

// 0x71001D7BA0
void InitSharedSlot(SharedSlot* self) {
    InitBase(self);
    self->mVtbl = G_7101775B88;
    self->mUnk08 = 0;
    self->mIndex = -1;
    self->mUnk18 = 0;
    self->mHandle = -1;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mPtr.mPtr = nullptr;
    self->mPtr.mOwner = &gNullResource;
    self->mPtr.mOwner->AddRef();
    self->mUnk50 = 0;
}

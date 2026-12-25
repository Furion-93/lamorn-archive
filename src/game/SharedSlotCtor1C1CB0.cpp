// Constructor of an object holding an empty shared pointer (vtable 0x71017864F8, base vtable set by
// Fn_71001C1D00). Names are guesses.
#include "util/SharedPtr.h"

extern u8 G_71017864F8[] __asm__("g_71017864F8");
void InitBase1C1CB0(void* self) __asm__("Fn_71001C1D00");  // 0x71001C1D00

struct SharedSlot1C1CB0 {
    void* mVtbl;
    TSharedPtr<void> mPtr;  // 0x08, set up as by the default constructor
    u64 mUnk18;             // 0x18
};

void InitSharedSlot1C1CB0(SharedSlot1C1CB0* self);  // 0x71001C1CB0

// 0x71001C1CB0
void InitSharedSlot1C1CB0(SharedSlot1C1CB0* self) {
    InitBase1C1CB0(self);
    self->mVtbl = G_71017864F8;
    self->mPtr.mPtr = nullptr;
    self->mPtr.mOwner = &gNullResource;
    self->mPtr.mOwner->AddRef();
    self->mUnk18 = 0;
}

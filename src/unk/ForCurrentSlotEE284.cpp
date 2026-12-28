// Forwards to one of two slots (+0x18 or +0x28) of an object: the first when the id that the
// app resources' registry (+0x88) gives the object's name equals the id stored in its
// description (+0x50). Names are guesses.
#include "types.h"

struct SlotDesc {
    u8 unk00[0x08];
    void* mName;  // 0x08, String
    u8 unk10[0x40];
    u32 mId;  // 0x50
};

struct SlotOwner {
    u8 unk00[0x08];
    SlotDesc* mDesc;  // 0x08
    u8 unk10[0x08];
    void* mSlotA[2];  // 0x18
    void* mSlotB[2];  // 0x28
};

struct AppResources {
    u8 unk00[0x88];
    void* mRegistry;  // 0x88
};
extern AppResources* gAppResources10 __asm__("gAppResources");  // 0x7101874DD8

u32 LookupId(void* registry, void* name) __asm__("Fn_71000483D8");  // 0x71000483D8
f32 SlotGet(void* slot, u64 arg) __asm__("Fn_71010F9950");          // 0x71010F9950
void SlotCall5(void* slot, u64 arg) __asm__("Fn_71010F9970");       // 0x71010F9970
void SlotCall6(void* slot, u64 arg) __asm__("Fn_71010F9990");       // 0x71010F9990
void SlotCall7(void* slot, u64 arg) __asm__("Fn_71010F99B0");       // 0x71010F99B0

template <typename R, R (*Call)(void*, u64)>
[[gnu::always_inline]] inline R ForCurrentSlot(SlotOwner* self, u64 arg) {
    u32 id = LookupId(gAppResources10->mRegistry, &self->mDesc->mName);
    return Call(id != self->mDesc->mId ? self->mSlotB : self->mSlotA, arg);
}

f32 GetCurrentSlot(SlotOwner* self, u64 arg) __asm__("_Z21GetCurrentSlot10EE284P16SlotOwner10EE284m");  // 0x71010EE284
void CallCurrentSlot10EE2D8(SlotOwner* self, u64 arg)
    __asm__("_Z22CallCurrentSlot10EE2D8P16SlotOwner10EE284m");  // 0x71010EE2D8
void CallCurrentSlot10EE32C(SlotOwner* self, u64 arg)
    __asm__("_Z22CallCurrentSlot10EE32CP16SlotOwner10EE284m");  // 0x71010EE32C
void CallCurrentSlot10EE380(SlotOwner* self, u64 arg)
    __asm__("_Z22CallCurrentSlot10EE380P16SlotOwner10EE284m");  // 0x71010EE380

// 0x71010EE284
f32 GetCurrentSlot(SlotOwner* self, u64 arg) {
    return ForCurrentSlot<f32, SlotGet>(self, arg);
}

// 0x71010EE2D8
void CallCurrentSlot10EE2D8(SlotOwner* self, u64 arg) {
    ForCurrentSlot<void, SlotCall5>(self, arg);
}

// 0x71010EE32C
void CallCurrentSlot10EE32C(SlotOwner* self, u64 arg) {
    ForCurrentSlot<void, SlotCall6>(self, arg);
}

// 0x71010EE380
void CallCurrentSlot10EE380(SlotOwner* self, u64 arg) {
    ForCurrentSlot<void, SlotCall7>(self, arg);
}

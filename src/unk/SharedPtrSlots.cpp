// 32 slots of 0x220 bytes, each starting with a shared pointer. Member at +0x3040 of the object that
// 0x7100A20354 constructs and 0x7100D57900 destroys. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct SharedPtrSlot {
    SharedPtrSlot() : unk1C(0) {}

    TSharedPtr<void> ptr;
    u8 unk10[0xC];
    u32 unk1C;
    u8 unk20[0x200];
};
SIZE_ASSERT(SharedPtrSlot, 0x220);

struct SharedPtrSlots {
    union {
        SharedPtrSlot slots[32];
    };
    SharedPtrSlots();   // 0x7100A21350
    ~SharedPtrSlots();  // 0x7100D57A08
};

// 0x7100A21350
SharedPtrSlots::SharedPtrSlots() {
#pragma clang loop unroll(full)
    for (int i = 0; i < 32; ++i)
        new (&slots[i]) SharedPtrSlot();
}

// 0x7100D57A08
SharedPtrSlots::~SharedPtrSlots() {
#pragma clang loop unroll(full)
    for (int i = 31; i >= 0; --i)
        slots[i].ptr.~TSharedPtr();
}

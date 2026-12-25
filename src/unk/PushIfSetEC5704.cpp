// Appends a kind byte to a list when the table has entries and the kind's slot is in use. Names are
// guesses.
#include "types.h"

void PushBackByteEC574C(void* vec, void* value) __asm__("Fn_7100EC574C");  // 0x7100EC574C

struct SlotEC5704 {
    void* mPtr;  // 0x00
    u64 mUnk08;
};

struct TableEC5704 {
    s32 mCount;          // 0x00
    u8 mUnk04[0x14];
    SlotEC5704* mSlots;  // 0x18
    u8 mList[0x10];      // 0x20

    void PushIfSet(u8 kind);  // 0x7100EC5704
};

// 0x7100EC5704
void TableEC5704::PushIfSet(u8 kind) {
    if (mCount < 1)
        return;
    u64 offset = (u64)kind * sizeof(SlotEC5704);
    if (*(void**)((u8*)mSlots + offset))
        PushBackByteEC574C(mList, &kind);
}

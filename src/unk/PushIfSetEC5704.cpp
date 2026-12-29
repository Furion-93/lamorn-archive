// Appends a kind byte to a list when the table has entries and the kind's slot is in use. Names are
// guesses.
#include "types.h"
#include "util/AtOffset.h"

void PushBackByte(void* vec, void* value) __asm__("Fn_7100EC574C");  // 0x7100EC574C

struct Slot {
    void* mPtr;  // 0x00
    u64 mUnk08;
};

struct Table {
    s32 mCount;      // 0x00
    u8 mUnk04[0x14];
    Slot* mSlots;    // 0x18
    u8 mList[0x10];  // 0x20

    void PushIfSet(u8 kind) __asm__("_ZN11TableEC57049PushIfSetEh");  // 0x7100EC5704
};

// 0x7100EC5704
void Table::PushIfSet(u8 kind) {
    if (mCount < 1)
        return;
    u64 offset = (u64)kind * sizeof(Slot);
    if (AtOffset<Slot>(mSlots, offset)->mPtr)
        PushBackByte(mList, &kind);
}

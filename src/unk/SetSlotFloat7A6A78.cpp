// Writes a float into the value slot (low 11 bits of the entry's +4 word) of a table entry chosen by
// a 16-bit index (-1: none). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

struct SlotEntry7A6A78 {
    u32 unk00;
    u32 mSlot;  // 0x04, low 11 bits
};

struct SlotTable7A6A78 {
    u8 unk00[0x18];
    SlotEntry7A6A78* mEntries;  // 0x18
};

struct SlotValues7A6A78 {
    SlotTable7A6A78* mTable;  // 0x00
    f32* mValues;             // 0x08
};

void SetSlotFloat7A6A78(SlotValues7A6A78* s, const s16* index, f32 value);  // 0x71007A6A78

// 0x71007A6A78
void SetSlotFloat7A6A78(SlotValues7A6A78* s, const s16* index, f32 value) {
    SlotTable7A6A78* table = s->mTable;
    if (!table)
        return;
    s64 i = *index;
    if (i == -1)
        return;
    SlotEntry7A6A78* e = Opaque(&table->mEntries[i]);
    f32* values = s->mValues;
    asm volatile("" ::: "memory");
    values[e->mSlot & 0x7FF] = value;
}

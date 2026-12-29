// Writes a float into the value slot (low 11 bits of the entry's +4 word) of a table entry chosen by
// a 16-bit index (-1: none). Names are guesses.
#include "effect/ValuePlace.h"
#include "util/Opaque.h"
#include "types.h"

struct SlotEntry {
    u32 unk00;
    u32 mSlot;  // 0x04, low 11 bits
};

struct SlotTable {
    u8 unk00[0x18];
    SlotEntry* mEntries;  // 0x18
};

struct SlotValues {
    SlotTable* mTable;  // 0x00
    f32* mValues;       // 0x08
};

void SetSlotFloat(SlotValues* s, const s16* index, f32 value)
    __asm__("_Z18SetSlotFloat7A6A78P16SlotValues7A6A78PKsf");  // 0x71007A6A78

// 0x71007A6A78
void SetSlotFloat(SlotValues* s, const s16* index, f32 value) {
    SlotTable* table = s->mTable;
    if (!table)
        return;
    s64 i = *index;
    if (i == -1)
        return;
    SlotEntry* e = Opaque(&table->mEntries[i]);
    f32* values = s->mValues;
    asm volatile("" ::: "memory");
    values[ValueIndexOf(e->mSlot)] = value;
}

// The record behind an entity's link handle (+0x140) in the world's record table, null when the
// table, the handle or the record is missing. Names are guesses.
#include "game/EntityWorld.h"

u32* FindEntityRecord(EntityBase* e, EntityWorld* world)
    __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");  // 0x71002571E4

// 0x71002571E4
u32* FindEntityRecord(EntityBase* e, EntityWorld* world) {
    RecordTable* table = world->mRecords;
    u32* rec;
    u32 link;
    if (!table ||
        (link = e->mLinkHandle) == kNullHandle ||
        !(rec = table->mRecords[RecordSlotOf(link)]) ||
        *rec != link)
        rec = nullptr;
    return rec;  // hot
}

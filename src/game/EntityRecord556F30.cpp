// The record that an entity's link handle (+0x140) points at (include/game/EntityWorld.h). Names are
// guesses.
#include "game/EntityWorld.h"

u32* FindEntityRecord(EntityBase* e, EntityWorld* world)
    __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");  // 0x7100556F30

// 0x7100556F30
[[gnu::cold]] u32* FindEntityRecord(EntityBase* e, EntityWorld* world) {  // hot
    RecordTable* table = world->mRecords;
    u32 link;
    u32* rec;
    if (!table || (link = e->mLinkHandle) == kNullHandle || !(rec = table->mRecords[RecordSlotOf(link)]) ||
        *rec != link)
        rec = nullptr;  // cold
    return rec;
}

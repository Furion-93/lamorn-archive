// The block at +0x3C of the component (+0x20, then +0x38) of the entity a handle (+0x38) names; the
// entity is expected to exist. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity575D28(EntityBase* e);  // 0x7100575D28

struct LinkedComponent81E988 {
    u8 unk00[0x38];
    u8* mData;  // 0x38
};

struct LinkedEntity81E988 {
    u8 unk00[0x20];
    LinkedComponent81E988* mComponent;  // 0x20
};

struct HandleHolder81E988 {
    u8 unk00[0x38];
    u32 mHandle;  // 0x38
};

u8* GetLinkedBlock81E988(HandleHolder81E988* h, u8* world);  // 0x710081E988

// 0x710081E988
u8* GetLinkedBlock81E988(HandleHolder81E988* h, u8* world) {
    EntityTable* table = Opaque((EntityTable*)(world + 0x38));
    LinkedEntity81E988* e = (LinkedEntity81E988*)CastEntity575D28(FindAliveEntity31DF70(table, h->mHandle));
    return e->mComponent->mData + 0x3C;
}

// The block at +0x3C of the component (+0x20, then +0x38) of the entity a handle (+0x38) names; the
// entity is expected to exist. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity575D28P10EntityBase");  // 0x7100575D28

struct LinkedComponent {
    u8 unk00[0x38];
    u8* mData;  // 0x38
};

struct LinkedEntity {
    u8 unk00[0x20];
    LinkedComponent* mComponent;  // 0x20
};

struct HandleHolder {
    u8 unk00[0x38];
    u32 mHandle;  // 0x38
};

u8* GetLinkedBlock(HandleHolder* h, u8* world)
    __asm__("_Z20GetLinkedBlock81E988P18HandleHolder81E988Ph");  // 0x710081E988

// 0x710081E988
u8* GetLinkedBlock(HandleHolder* h, u8* world) {
    EntityTable* table = Opaque((EntityTable*)(world + 0x38));
    LinkedEntity* e = (LinkedEntity*)CastEntity(FindAliveEntity31DF70(table, h->mHandle));
    return e->mComponent->mData + 0x3C;
}

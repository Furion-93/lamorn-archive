// Follows an entity link: the own handle (+0xB4) to an entity of one type, whose handle at +0x38 leads
// to an entity of another type. Names are guesses.
#include "game/EntityWorld.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity673A64(EntityBase* e);                         // 0x7100673A64
EntityBase* CastEntity673AAC(EntityBase* e);                         // 0x7100673AAC

struct LinkHolder673A2C {
    u8 unk00[0xB4];
    u32 mHandle;  // 0xB4
};

struct LinkedEntity673A64 {
    u8 unk00[0x38];
    u32 mLinkHandle;  // 0x38
};

EntityBase* FollowLink673A2C(LinkHolder673A2C* self, EntityWorld* world);  // 0x7100673A2C

// m: clang keeps the world in x19 and adds 0x38 twice
// 0x7100673A2C
EntityBase* FollowLink673A2C(LinkHolder673A2C* self, EntityWorld* world) {
    LinkedEntity673A64* first = (LinkedEntity673A64*)CastEntity673A64(
        FindAliveEntity31DF70((EntityTable*)((u8*)world + 0x38), self->mHandle));
    return CastEntity673AAC(FindAliveEntity31DF70((EntityTable*)((u8*)world + 0x38), first->mLinkHandle));
}

struct TypedHolder71B978 {
    u8 unk00[0x88];
    EntityBase* mEntity;  // 0x88
};

u32 TypedHandle71B978(TypedHolder71B978* self);  // 0x710071B978

// the handle of the held entity when it has type 0xA6491363, else 0
// 0x710071B978
u32 TypedHandle71B978(TypedHolder71B978* self) {
    if (self->mEntity->GetTypeId() == 0xA6491363)
        return self->mEntity->mHandle;
    return 0;  // cold
}

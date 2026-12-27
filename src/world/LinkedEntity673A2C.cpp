// UsePoint_...: the point that an entity uses, through the component that has it; and the phase of a health. Names are
// guesses, except that of the script component.
#include "ai/AiEntity.h"

struct EntityTable;
EntityBase* FindAlive(EntityTable* table,
                      u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70
EntityBase* CastPointUser(EntityBase* e) __asm__("_Z16CastEntity673A64P10EntityBase");  // 0x7100673A64
EntityBase* CastUsePoint(EntityBase* e) __asm__("_Z16CastEntity673AACP10EntityBase");   // 0x7100673AAC

struct UsePointAction {
    u8 unk00[0xB4];
    u32 mPointUser;  // 0xB4
};

struct UsePointUser {
    u8 unk00[0x38];
    u32 mPoint;  // 0x38
};

EntityBase* GetUsedPoint(UsePointAction* self, EntityWorld* world) __asm__(
    "_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");  // 0x7100673A2C

// m: clang keeps the world in x19 and adds 0x38 twice
// 0x7100673A2C
EntityBase* GetUsedPoint(UsePointAction* self, EntityWorld* world) {
    UsePointUser* user = (UsePointUser*)CastPointUser(FindAlive((EntityTable*)((u8*)world + 0x38), self->mPointUser));
    return CastUsePoint(FindAlive((EntityTable*)((u8*)world + 0x38), user->mPoint));
}

// the phase of a health, 0 for one without phases
// 0x710071B978
u32 GetHealthPhase(AiHealthHolder* holder) {
    if (holder->mHealth->GetType() == kPhasedHealthClass)
        return holder->mHealth->mPhase;
    return 0;  // cold
}

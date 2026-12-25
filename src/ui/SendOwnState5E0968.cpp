// build-flags: -fno-builtin-memcpy
// Sends a fixed state to a target component with this component as the sender, when this component is
// still alive in the world (entity table at +0x38 of the context). Names are guesses.
#include "ui/SendStateFrom.h"

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

extern StateId gState5E0968 __asm__("g_7101A5E77C");  // 0x7101A5E77C

void SendOwnState5E0968(CEntityComponent* self, CEntityComponent* target, StateContext* ctx);  // 0x71005E0968

// m: scheduling only (argument moves at the start and the sender stores around the memcpy).
// 0x71005E0968
void SendOwnState5E0968(CEntityComponent* self, CEntityComponent* target, StateContext* ctx) {
    CEntityComponent* alive =
        (CEntityComponent*)FindAliveEntity31DF70((EntityTable*)((u8*)ctx + 0x38), self->mId);
    if (!alive)
        return;  // hot
    if (!alive->mEntity)
        return;  // hot
    EntityInfo* entity = alive->mEntity;  // warm 10
    SenderInfo sender;  // warm 10
    sender.sender = self->mId;  // warm 10
    u8* dst = sender.ref;  // warm 10
    const u8* src = entity->ref;  // warm 10
    sender.valid = true;  // warm 10
    memcpy(dst, src, sizeof(sender.ref));  // warm 10
    SendStateFrom(target, gState5E0968, ctx, &sender);  // warm 10
}

// build-flags: -fno-builtin-memcpy
// Sends a state of another component in the name of this one, as long as this one is still in the world.
// Names are guesses.
#include "ui/SendStateFrom.h"

struct EntityTable;
struct EntityBase;
EntityBase* FindAlive(EntityTable* table,
                      u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

extern StateId gState __asm__("g_7101A5E77C");  // 0x7101A5E77C

void SendStateTo(CEntityComponent* self, CEntityComponent* target,
                 StateContext* ctx) __asm__("_Z18SendOwnState5E0968P16CEntityComponentS0_P12StateContext");

// m: scheduling only (argument moves at the start and the sender stores around the memcpy).
// 0x71005E0968
void SendStateTo(CEntityComponent* self, CEntityComponent* target, StateContext* ctx) {
    CEntityComponent* alive = (CEntityComponent*)FindAlive((EntityTable*)((u8*)ctx + 0x38), self->mId);
    if (!alive)
        return;  // hot
    if (!alive->mEntity)
        return;                                   // hot
    EntityInfo* entity = alive->mEntity;          // warm 10
    SenderInfo sender;                            // warm 10
    sender.sender = self->mId;                    // warm 10
    u8* dst = sender.ref;                         // warm 10
    const u8* src = entity->ref;                  // warm 10
    sender.valid = true;                          // warm 10
    memcpy(dst, src, sizeof(sender.ref));         // warm 10
    SendStateFrom(target, gState, ctx, &sender);  // warm 10
}

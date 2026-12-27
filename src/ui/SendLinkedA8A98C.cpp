// build-flags: -fno-builtin-memcpy
// Sends a state in the name of the component's entity and passes it on to its partner, a component of type 0xC5CE49CA.
// Names are guesses.
#include "ui/SendStateFrom.h"

struct ObjectTable;
struct WorldObject;
WorldObject* FindPartner(ObjectTable* world, u32 handle) __asm__(
    "_Z18FindEntityC5CE49CAP11ObjectTablej");  // 0x71001B3C10, a component 0xC5CE49CA

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx,
                   SenderInfo* sender);  // 0x710050B0E0

// 0x7100A8AA18
void TellPartnerFirst(WorldObject* partner, StateContext* ctx) __asm__("Fn_7100A8AA18");

extern StateId gFirstState __asm__("g_7101A087C4");  // 0x7101A087C4

struct PartneredComponent : CEntityComponent {
    u8 _28[0x104 - 0x28];
    u32 mPartner;  // 0x104

    void SendFirst(StateContext* ctx) __asm__("_ZN15ComponentA8A98C10SendLinkedEP12StateContext");  // 0x7100A8A98C
};

// 0x7100A8A98C
void PartneredComponent::SendFirst(StateContext* ctx) {
    EntityInfo* entity = mEntity;
    const u8* src = entity->ref;
    StateId state = gFirstState;
    SenderInfo sender;
    sender.sender = entity->id;
    u8* dst = sender.ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    SendStateFrom(this, state, ctx, &sender);
    if (WorldObject* partner = FindPartner((ObjectTable*)ctx, mPartner))
        TellPartnerFirst(partner, ctx);
}

// the same for another state
void TellPartnerSecond(WorldObject* partner, StateContext* ctx) __asm__("Fn_7100A73C04");
extern StateId gSecondState __asm__("g_7101A087B8");  // 0x7101A087B8

void SendSecond(PartneredComponent* self, StateContext* ctx) __asm__("Fn_7100A73B78");

// 0x7100A73B78
void SendSecond(PartneredComponent* self, StateContext* ctx) {
    EntityInfo* entity = self->mEntity;
    const u8* src = entity->ref;
    StateId state = gSecondState;
    SenderInfo sender;
    sender.sender = entity->id;
    u8* dst = sender.ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    SendStateFrom(self, state, ctx, &sender);
    if (WorldObject* partner = FindPartner((ObjectTable*)ctx, self->mPartner))
        TellPartnerSecond(partner, ctx);
}

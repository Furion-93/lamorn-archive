// build-flags: -fno-builtin-memcpy
// Sends a state with the component's entity as the sender, then pokes the linked component
// (handle at +0x104, type 0xC5CE49CA) with state 0x161BFEDC through Fn_7100A8AA18.
// Names are guesses.
#include "ui/SendStateFrom.h"

struct ObjectTable;
struct WorldObject;
WorldObject* FindEntityC5CE49CA(ObjectTable* world, u32 handle);  // 0x71001B3C10

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx,
                   SenderInfo* sender);  // 0x710050B0E0

// 0x7100A8AA18
void Poke161BFEDC(WorldObject* target, StateContext* ctx) __asm__("Fn_7100A8AA18");

extern StateId gStateA8A98C __asm__("g_7101A087C4");  // 0x7101A087C4

struct EntityA8A98C {
    u8 _00[0x18];
    u32 mId;         // 0x18
    u8 _1C[0x38 - 0x1C];
    const u8* mRef;  // 0x38, 0x30 bytes
};

struct ComponentA8A98C : CEntityComponent {
    u8 _28[0x104 - 0x28];
    u32 mLink;  // 0x104

    void SendLinked(StateContext* ctx);  // 0x7100A8A98C
};

// 0x7100A8A98C
void ComponentA8A98C::SendLinked(StateContext* ctx) {
    EntityA8A98C* entity = (EntityA8A98C*)mEntity;
    const u8* src = entity->mRef;
    StateId state = gStateA8A98C;
    SenderInfo sender;
    sender.sender = entity->mId;
    u8* dst = sender.ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    SendStateFrom(this, state, ctx, &sender);
    if (WorldObject* target = FindEntityC5CE49CA((ObjectTable*)ctx, mLink))
        Poke161BFEDC(target, ctx);
}

// --- 0x7100A73B78: the same for another state
void PokeA73C04(WorldObject* target, StateContext* ctx) __asm__("Fn_7100A73C04");
extern StateId gStateA73B78 __asm__("g_7101A087B8");  // 0x7101A087B8

void SendLinkedA73B78(ComponentA8A98C* self, StateContext* ctx) __asm__("Fn_7100A73B78");

// 0x7100A73B78
void SendLinkedA73B78(ComponentA8A98C* self, StateContext* ctx) {
    EntityA8A98C* entity = (EntityA8A98C*)self->mEntity;
    const u8* src = entity->mRef;
    StateId state = gStateA73B78;
    SenderInfo sender;
    sender.sender = entity->mId;
    u8* dst = sender.ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    SendStateFrom(self, state, ctx, &sender);
    if (WorldObject* target = FindEntityC5CE49CA((ObjectTable*)ctx, self->mLink))
        PokeA73C04(target, ctx);
}

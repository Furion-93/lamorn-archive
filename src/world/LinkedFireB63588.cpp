// A reaction to damage of an entity that is linked with a shield (type kTypeDamageShield, DamageShield in
// ProcessedDamage.h): it notes that, fires its connections for one of its states and hands on where the entity behind
// `handle` is. Called by Fn_7100B63550. That it is about damage is a guess from that caller; all names are.
#include "game/ComponentTypes.h"
#include "ui/Component.h"
#include "world/FirstLinked.h"

extern u32 gShieldState __asm__("g_7101A92B50");  // 0x7101A92B50
extern u32 gHitState __asm__("g_7101A92B40");  // 0x7101A92B40


struct EntityPlace {
    u8 _00[0x38];
    u8* mData;  // 0x38
    u8 _40[0x8C - 0x40];
    enum Flags : u16 { kHasPlace = 1 << 11 };  // mData has the place, at +0x3C
    u16 mFlags;  // 0x8C
};

struct ShieldedComponent : LinkEntityFL {
    u8 _1D[0x20 - 0x1D];
    EntityPlace* mPlace;  // 0x20
    u8 _28[0x484 - 0x28];
    u32 mUnk484;            // 0x484
    u8 _488[0x497 - 0x488];
    bool mHasShield;        // 0x497
};

void UsePlace(ShieldedComponent* self, EntityWorld* world, u8* place) __asm__("Fn_710130EEB0");

void OnShieldHit(ShieldedComponent* self, EntityWorld* world, u32 handle)
    __asm__("_Z16LinkedFireB63588P15ComponentB63588P11LinkWorldFLj");  // 0x7100B63588

// 0x7100B63588
void OnShieldHit(ShieldedComponent* self, EntityWorld* world, u32 handle) {  // hot
    self->mUnk484 = 0;
    if (!FindFirstLinked(self, world, gShieldState, kBehaviorClass, kTypeDamageShield))
        return;
    self->mHasShield = true;
    {
        CEntityComponent* comp = (CEntityComponent*)self;
        SenderInfo sender;
        sender.sender = comp->mId;
        sender.valid = false;
        u32 state = gHitState;
        ConnectionArgs args;
        ComponentDef* def = comp->mDef;
        Connection* conn = def->connections;
        Connection* end = conn + def->numConnections;
        for (; conn != end; conn++) {  // count 10000
            if (conn->state == state)  // count 10000
                FireConnection(comp, (StateContext*)world, conn, &args, &sender);  // count 10000
        }
    }  // inline ~TRef
    if (handle == kNullHandle)
        return;
    EntityEntry* slots = world->mEntries;
    ShieldedComponent* other = (ShieldedComponent*)slots[SlotOf(handle)].mEntity;
    if (!other || other->mId != handle || !IsAlive(other))
        return;
    EntityPlace* place = other->mPlace;
    if (!place || !(place->mFlags & EntityPlace::kHasPlace))
        return;
    UsePlace(self, world, place->mData + 0x3C);
}

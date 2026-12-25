// Squared distance between the own node and the node of the object linked through an entity handle.
// Names are guesses.
#include "game/EntityWorld.h"

struct EntityTable;
struct KindObject5ADAFC;
struct HandleOwner5ADAFC;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity5F0D4C(EntityBase* e);  // 0x71005F0D4C
KindObject5ADAFC* FindLinkedKind5ADAFC(HandleOwner5ADAFC* owner, EntityWorld* world);  // 0x71005ADAFC

struct PosNode29CB4C {
    u8 mUnk00[0x3C];
    f32 x, y, z;  // 0x3C
};

struct PosOwner29CB4C {
    u8 mUnk00[0x38];
    PosNode29CB4C* mNode;  // 0x38
};

struct Tracker29CB4C {
    u8 mUnk00[0x20];
    PosOwner29CB4C* mOwner;  // 0x20
    u8 mUnk28[0x14];
    u32 mHandle;  // 0x3C
    u8 mUnk40[8];
    f32 mDistSq;  // 0x48
};

void UpdateLinkedDistance29CB4C(Tracker29CB4C* self, EntityWorld* world);  // 0x710129CB4C

// 0x710129CB4C
void UpdateLinkedDistance29CB4C(Tracker29CB4C* self, EntityWorld* world) {
    EntityTable* table = (EntityTable*)((u8*)world + 0x38);
    u32 handle = self->mHandle;
    EntityBase* e = CastEntity5F0D4C(FindAliveEntity31DF70(table, handle));
    PosOwner29CB4C* other = (PosOwner29CB4C*)FindLinkedKind5ADAFC((HandleOwner5ADAFC*)e, world);
    if (!other)
        return;
    PosNode29CB4C* a = self->mOwner->mNode;
    PosNode29CB4C* b = other->mNode;
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    self->mDistSq = dx * dx + dy * dy + dz * dz;
}

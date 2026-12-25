// Whether an object's count exceeds the handle of its linked entity's typed target (work3). Names are
// guesses.
#include "game/EntityWorld.h"

struct TypedHolder71B978;
EntityBase* CastEntity56B8F8(EntityBase* e);  // 0x710056B8F8
u32 TypedHandle71B978(TypedHolder71B978* self);  // 0x710071B978

struct OwnerAC97A8 {
    u8 _00[0x600];
    u32 mEntity;  // 0x600
    u8 _604[0x10];
    s32 mCount;   // 0x614
};

bool CountAboveAC97A8(OwnerAC97A8* o, EntityWorld* world);  // 0x7100AC97A8

// M: the two rare blocks at the end are in the other order; add operands swapped
// 0x7100AC97A8
bool CountAboveAC97A8(OwnerAC97A8* o, EntityWorld* world) {
    if (o->mCount < 1)
        return false;  // warm 2
    u32 handle = o->mEntity;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2) {
        e = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    TypedHolder71B978* h = (TypedHolder71B978*)CastEntity56B8F8(e);
    s32 n = o->mCount;
    u32 inv = ~TypedHandle71B978(h);
    asm("" : "+r"(inv));
    return (s32)(n + inv) > 0;
}

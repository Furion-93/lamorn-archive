// Flag queries on the component (+0x20) of an alive entity found by handle. Names are guesses.
#include "game/EntityWorld.h"

struct FlagComponent7BD9F0 {
    u8 unk00[0x8C];
    u16 mFlags;  // 0x8C
};

bool EntityFlag7BD9F0(u64 handle, EntityWorld* world);  // 0x71007BD9F0

// bit 7 of the component flags
// 0x71007BD9F0
bool EntityFlag7BD9F0(u64 handle, EntityWorld* world) {
    if ((u32)handle == 0xFFFFFFFF)
        return false;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != (u32)handle || (e->mFlags & 6) != 2)
        return false;
    FlagComponent7BD9F0* c = *(FlagComponent7BD9F0**)((u8*)e + 0x20);
    if (!c)
        return false;
    return (c->mFlags >> 7) & 1;
}

struct HandlePair810680 {
    u32 mFirst;
    u32 mSecond;
};

struct PairSelector810680 {
    u8 unk00[0x69C];
    u8 mUseSecond;  // 0x69C
};

void* SelectedComponent810680(PairSelector810680* self, EntityWorld* world, const HandlePair810680* pair);  // 0x7100810680

// the component (+0x20) of the alive entity behind one handle of the pair
// M: clang sinks the two handle loads into one load of a selected address
// 0x7100810680
void* SelectedComponent810680(PairSelector810680* self, EntityWorld* world, const HandlePair810680* pair) {
    u32 handle;
    if (self->mUseSecond)
        handle = pair->mSecond;  // cold
    else
        handle = pair->mFirst;
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, handle);
    if (!e)
        return nullptr;
    return *(void**)((u8*)e + 0x20);
}

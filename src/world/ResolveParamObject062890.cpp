// The entity that a component belongs to, or the one that this entity stands in for. Names are guesses.
// Status M: the key search (as ResolveDF31EC16.cpp) and the marked path, which the original lays out
// of line with the set kept in x20.
#include "world/StandIn.h"

// 0x7100062890
EntityInfo* FindEntityBehind(u32 handle, EntityWorld* world) {
    EntityInfo* entity = FindEntityOf(world, handle);
    return entity ? ResolveStandIn(world, entity) : nullptr;
}

#pragma once
// What every component of an entity begins with, for structs that go on with the fields of one kind of component.
// Like EntityBase, but without the fields after the properties, which are not the same for all of them.
#include "game/EntityWorld.h"
#include "world/Entity.h"

// T: the kind of entity
template <class T>
struct ComponentOf : EntityHead {
    u8 mUnk1D[3];
    T* mEntity;  // 0x20, that the component belongs to
};
using EntityComponent = ComponentOf<Entity>;

// Props: the properties from the game's data
template <class Props, class T = Entity>
struct ComponentWith : ComponentOf<T> {
    u8 mUnk28[8];
    Props* mProps;  // 0x30
};

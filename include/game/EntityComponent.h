#pragma once
// What every component of an entity begins with, for structs that go on with the fields of one kind of component.
// Like EntityBase, but without the fields after the properties, which are not the same for all of them.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

// Entity: how the code looks at the entity; ParamSet has its components and its place
template <class Entity>
struct ComponentOf : EntityHead {
    u8 mUnk1D[3];
    Entity* mEntity;  // 0x20, that the component belongs to
};
using EntityComponent = ComponentOf<ParamSet>;

// Props: the properties from the game's data
template <class Props, class Entity = ParamSet>
struct ComponentWith : ComponentOf<Entity> {
    u8 mUnk28[8];
    Props* mProps;  // 0x30
};

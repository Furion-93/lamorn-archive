// Follows a chain of world objects by handles stored in parameter sets: from the world's global
// object to its 0x7BC4824B object, then through that object's link (+0x658) to a 0x3613BF1 object.
// Names are guesses.
#include "world/ObjectTable.h"

struct WorldGlobals {
    u8 unk000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

struct LinkingObject {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C, bits 3-7 = 0x1B for the objects that link
};

struct LinkedWorldObject {
    u8 unk000[0x658];
    u32 mLink;  // 0x658, handle of the next object
};

WorldObject* FindLinkedObject(const LinkingObject* self, ObjectTable* world);  // 0x7100242E30

// 0x7100242E30
WorldObject* FindLinkedObject(const LinkingObject* self, ObjectTable* world) {
    if ((self->mKind & 0xF8) != 0xD8)
        return nullptr;
    const ParamSet* globals = ((const WorldGlobals*)world)->mGlobal->mParams;
    if (!globals)
        return nullptr;
    WorldObject* first = world->Find(globals->Get(0x7BC4824B), 0x7BC4824B);
    if (!first)
        return nullptr;
    u32 link = ((const LinkedWorldObject*)first)->mLink;
    if (link == 0xFFFFFFFF)
        return nullptr;
    WorldObject* next = world->mSlots[link & 0x1FFFF].mObject;
    if (!next || next->mId != link || (next->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = ((const ParamUser*)next)->mParams;
    if (!params)
        return nullptr;
    return world->Find(params->Get(0x3613BF1), 0x3613BF1);
}

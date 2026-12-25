// Tests whether the entity linked from a trigger-like object (handle at +0x3C) lies within a radius of
// the object's position on the XZ plane. Names are guesses.
#include "game/EntityWorld.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity575D28(EntityBase* e);                         // 0x7100575D28

struct Placement12BB6E4 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Node12BB6E4 {
    u8 _00[0x38];
    Placement12BB6E4* mPlacement;  // 0x38
};

struct Linked12BB6E4 {
    u8 _00[0x20];
    Node12BB6E4* mNode;  // 0x20, also the entity's key/value lists
};

struct World12BB6E4 {
    u8 _00[0x38];
    u8 mTable[1];  // 0x38, EntityTable
};

struct Area12BB6E4 {
    u8 _00[0x18];
    f32 mPos[3];      // 0x18
    u8 mEnabled;      // 0x24
    u8 _25[0x3C - 0x25];
    u32 mLinkHandle;  // 0x3C
    u32 mValues[3];   // 0x40
};

struct KeyValueLists3ADE40;
u32 LookupValue3ADE40(const KeyValueLists3ADE40* lists, u32 key);  // 0x71003ADE40

bool LinkNearXZ12BB6E4(Area12BB6E4* area, World12BB6E4* world, f32 radius);  // 0x71012BB6E4

// Status m: clang loads the handle before the call setup and keeps r2 in d9 instead of d8.
// 0x71012BB6E4
bool LinkNearXZ12BB6E4(Area12BB6E4* area, World12BB6E4* world, f32 radius) {
    if (!area->mEnabled)
        return false;
    f32 r2 = radius * radius;
    Linked12BB6E4* e = (Linked12BB6E4*)CastEntity575D28(FindAliveEntity31DF70((EntityTable*)world->mTable, area->mLinkHandle));
    const f32* p = e->mNode->mPlacement->mPos;
    f32 px = p[0];
    f32 pz = p[2];
    f32 dx = area->mPos[0] - px;
    f32 dz = area->mPos[2] - pz;
    return 0.0f + dx * dx + dz * dz <= r2;
}

bool ReadLinkValues12BB4B0(Area12BB6E4* area, World12BB6E4* world);  // 0x71012BB4B0

// Status m: as in LinkNearXZ12BB6E4, clang loads the handle before setting up the table argument.
// 0x71012BB4B0
bool ReadLinkValues12BB4B0(Area12BB6E4* area, World12BB6E4* world) {
    Linked12BB6E4* e = (Linked12BB6E4*)CastEntity575D28(FindAliveEntity31DF70((EntityTable*)world->mTable, area->mLinkHandle));
    const KeyValueLists3ADE40* lists = (const KeyValueLists3ADE40*)e->mNode;
    u32 a = area->mValues[0] = LookupValue3ADE40(lists, 0x2095A979);
    u32 b = area->mValues[1] = LookupValue3ADE40(lists, 0x949E5BBE);
    u32 c = area->mValues[2] = LookupValue3ADE40(lists, 0x228A335D);
    return c != 0xFFFFFFFF && b != 0xFFFFFFFF && a != 0xFFFFFFFF;
}

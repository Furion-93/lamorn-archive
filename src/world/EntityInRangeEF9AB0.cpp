// Tests whether the entity linked from an object (handle at +0x120) is alive, has the expected kind
// of node and lies within a radius of the object. Names are guesses.
#include "game/EntityWorld.h"

struct PlacementEF9AB0 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct NodeEF9AB0 {
    u8 _00[0x1C];
    u8 mKind;                  // 0x1C, bits 3..7
    u8 _1D[0x38 - 0x1D];
    PlacementEF9AB0* mPlacement;  // 0x38
};

struct LinkedEntityEF9AB0 {
    u8 _00[0x18];
    u32 mHandle;       // 0x18
    u8 mFlags;         // 0x1C, bits 1..2 hold the state (2 = alive)
    u8 _1D[3];
    NodeEF9AB0* mNode;  // 0x20
};

struct ObjectEF9AB0 {
    u8 _00[0x20];
    NodeEF9AB0* mNode;  // 0x20
    u8 _28[0x120 - 0x28];
    u32 mLinkHandle;  // 0x120
};

bool LinkInRangeEF9AB0(EntityWorld* world, const ObjectEF9AB0* obj, f32 radius);  // 0x7100EF9AB0

// 0x7100EF9AB0
bool LinkInRangeEF9AB0(EntityWorld* world, const ObjectEF9AB0* obj, f32 radius) {
    u32 handle = obj->mLinkHandle;
    if (handle == 0xFFFFFFFF)
        return false;
    LinkedEntityEF9AB0* e = (LinkedEntityEF9AB0*)world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return false;
    NodeEF9AB0* node = e->mNode;
    if (!node || (node->mKind & 0xF8) != 0xD8)
        return false;
    const f32* a = node->mPlacement->mPos;
    const f32* b = obj->mNode->mPlacement->mPos;
    f32 dx = b[0] - a[0];
    f32 dy = b[1] - a[1];
    f32 dz = b[2] - a[2];
    return dx * dx + dy * dy + dz * dz <= radius * radius;
}

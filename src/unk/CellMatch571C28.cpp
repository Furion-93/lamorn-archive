// Whether a point falls into the grid cell (+0x0C, +0x10) at the level +0x00: the point relative to the
// map origin, scaled by the level's cells per unit. Names are guesses.
#include "types.h"

extern const f32 kCellScale[] __asm__("g_71013C35D8");  // 0x71013C35D8, per level

struct Map {
    u8 _00[0x28];
    f32 mOriginX;  // 0x28
    f32 mOriginY;  // 0x2C
};

struct World {
    u8 _000[0x148];
    Map* mMap;  // 0x148
};

struct Cell {
    s32 mLevel;  // 0x00
    u8 _04[8];
    s32 mX;      // 0x0C
    s32 mY;      // 0x10
    u8 _14[0x50 - 0x14];
    enum Flags : u8 { kIsValid = 1 << 0 };
    u8 mFlags;  // 0x50

    bool Contains(World* world, const f32* pos)
        __asm__("_ZN10Cell571C288ContainsEP11World571C28PKf");  // 0x7100571C28
};

// m: register choice (map pointer / level index, second product)
// 0x7100571C28
bool Cell::Contains(World* world, const f32* pos) { // hot
    if (!(mFlags & kIsValid))
        return false;  // cold
    Map* map = world->mMap;
    f32 scale = kCellScale[mLevel];
    s32 x = (s32)(scale * (pos[0] - map->mOriginX));
    f32 prod1 = scale * (pos[1] - map->mOriginY);
    s32 y = (s32)(prod1);
    s32 diff = (x - mX) | (y - mY);
    asm("" : "+r"(diff));
    return diff == 0;
}

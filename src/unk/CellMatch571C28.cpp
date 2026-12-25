// Whether a point falls into the grid cell (+0x0C, +0x10) at the level +0x00: the point relative to the
// map origin, scaled by the level's cells per unit. Names are guesses.
#include "types.h"

extern const f32 kCellScale571C28[] __asm__("g_71013C35D8");  // 0x71013C35D8, per level

struct Map571C28 {
    u8 _00[0x28];
    f32 mOriginX;  // 0x28
    f32 mOriginY;  // 0x2C
};

struct World571C28 {
    u8 _000[0x148];
    Map571C28* mMap;  // 0x148
};

struct Cell571C28 {
    s32 mLevel;  // 0x00
    u8 _04[8];
    s32 mX;      // 0x0C
    s32 mY;      // 0x10
    u8 _14[0x50 - 0x14];
    u8 mFlags;  // 0x50, bit 0: valid

    bool Contains(World571C28* world, const f32* pos);  // 0x7100571C28
};

// m: register choice (map pointer / level index, second product)
// 0x7100571C28
bool Cell571C28::Contains(World571C28* world, const f32* pos) { // hot
    if (!(mFlags & 1))
        return false;  // cold
    Map571C28* map = world->mMap;
    f32 scale = kCellScale571C28[mLevel];
    s32 x = (s32)(scale * (pos[0] - map->mOriginX));
    f32 prod1 = scale * (pos[1] - map->mOriginY);
    s32 y = (s32)(prod1);
    s32 diff = (x - mX) | (y - mY);
    asm("" : "+r"(diff));
    return diff == 0;
}

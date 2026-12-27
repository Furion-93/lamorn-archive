// IceBeltBoss_DestroyIceWalls: the indices of the ice walls that stand now. Names are guesses, except that of the
// script function.
#include "ai/IceBeltBoss.h"

// M: scheduling only: the item pointer (out + 4) is set up after the division constant
// (original before)
// 0x7100A7225C
void IceBeltBoss::GetActiveWalls(EntityWorld* world, WallList* out) {  // hot
    s32 n = mWallCount;
    if (n == 0)
        return;
    u32* items = out->mItems;
    asm volatile("" : "+r"(items));
    IceWall* wall = mWalls;
    IceWall* end = wall + n;
#pragma clang loop unroll(disable)
    do {
        AiEntity* entity = GetWallEntity(this, world, wall);
        if (entity && IsActive(entity)) {
            items[out->mCount] = (u32)(wall - mWalls);
            out->mCount++;
        }
    } while (++wall != end);
}

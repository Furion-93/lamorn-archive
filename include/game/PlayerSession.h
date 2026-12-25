#pragma once
// What stands for the player in the world, as far as it is known. Names are guesses.
#include "types.h"

struct Vehicle {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 _1C[0x6F8 - 0x1C];
    bool mAllowsDamage;  // 0x6F8, to the player, a guess
};
struct PlayerHandle {
    u8 _00[8];
    u32 mHandle;  // 0x008
    u8 _00C[0x64 - 0xC];
    u32 mUnk64;  // 0x064, handle
    u32 mUnk68;  // 0x068, handle
    u8 _06C[0x134 - 0x6C];
    bool mUnk134;  // 0x134, the player can't be damaged
    u8 _135[0x188 - 0x135];
    Vehicle* mUnk188;  // 0x188, one of them stands for the player if it is there
    Vehicle* mUnk190;  // 0x190
};
struct PlayerSession {
    u8 _00[8];
    PlayerHandle* mPlayer;  // 0x08
};

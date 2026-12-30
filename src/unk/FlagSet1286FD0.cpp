// Whether there is a player and bit 2 of PlayerState::mModes is set (tested by Fn_7100556F20). Names are guesses.
#include "game/GameSession.h"

GameSession* GetSession(void* context) __asm__("Fn_710077CB2C");  // 0x710077CB2C
bool TestMode(PlayerState* player, u32 bit) __asm__("Fn_7100556F20");  // 0x7100556F20

bool HasFlag(void* context) __asm__("_Z14HasFlag1286FD0Pv");  // 0x7101286FD0

// 0x7101286FD0
bool HasFlag(void* context) {  // hot
    PlayerState* player = GetSession(context)->mPlayer;
    bool set;
    if (player)
        set = TestMode(player, 2);
    else
        asm("");  // cold (set stays unset: only read when player is set)
    return player != nullptr && set;
}

// Copy constructor of the five worlds of a game, which GameLoader::HandleEvent (0x71002C965C) hands to the unloader.
#include "game/GameLoader.h"

// 0x71002CAAB8
SharedHandle5::SharedHandle5(const SharedHandle5& other)
    : mHandles{other.mHandles[0], other.mHandles[1], other.mHandles[2], other.mHandles[3], other.mHandles[4]} {}

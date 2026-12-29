#pragma once
// An asset with a value. Names are guesses.
#include "game/AssetRef.h"
#include "types.h"

struct AssetRefWithValue {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10
};

struct AssetTaskPayload {
    u64 v[4];
};

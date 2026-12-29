#pragma once
// Up to 100 members of a crowd by their index. Names are guesses.
#include "types.h"

// indices of up to 100 places
struct MemberList {
    s32 mCount;
    u16 mMembers[100];
};

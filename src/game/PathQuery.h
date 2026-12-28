#pragma once
// The way to a target and the answer of a query. Names are guesses.
#include "types.h"

struct AnimatedCharacter;
struct Query;
struct QueryTarget;

struct QueryEntry {
    u32 mValue;  // 0x00
    u32 mType;   // 0x04
};

struct Owner {
    u8 _00[8];
    AnimatedCharacter* mCharacter;                                   // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget* mTarget;                                            // 0x748
    Query (QueryTarget::*mRewrite)(void* self, const Query* query);  // 0x750
    void* mExtra;                                                    // 0x760
};

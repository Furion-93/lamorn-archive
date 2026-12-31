#pragma once
// What the functions that make a shared object in an arena or on the heap have in common. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/SharedPtr.h"

// the result; the destructor makes it one that is returned in memory
struct MadeShared {
    void* mObject;
    void* mControl;
    ~MadeShared();
};

// the arena and the block taken from it; the holder itself in place of the block once that has moved on
struct BlockHolder {
    Arena* mArena;
    void* mBuffer;
};

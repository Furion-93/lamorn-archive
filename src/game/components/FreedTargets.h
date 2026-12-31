#pragma once
// Lists on the heap as the destructors of their components delete them, with a call of Free. Names are guesses.
#include "game/BlendTargets.h"
#include "memory/Alloc.h"
#include "world/HandleList.h"

struct FreedBlendTargets : HeapObject, BlendTargetList {
    ~FreedBlendTargets() { Free(mHeap.mData); }
};

struct FreedHandleList : HeapObject, HandleList {
    ~FreedHandleList() { Free(mHandles); }
};

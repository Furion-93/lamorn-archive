// Installs an allocator override (AllocScope) for the calling thread and hands back the one it
// replaced. Names are guesses.

#include "memory/ThreadAlloc.h"

struct AllocScopeRange {
    u32 mValues[4];
};

// AllocScope with the fields this function writes
struct AllocScopeFields {
    s32 mId;                 // 0x00
    AllocScopeRange mRangeA;  // 0x04
    AllocScopeRange mRangeB;  // 0x14
    u32 mUnk24;
    Allocator* mAllocator;   // 0x28
};

void PushAllocScope(AllocScope* saved, Allocator* allocator, const s32* id, const AllocScopeRange* a,
                    const AllocScopeRange* b);  // 0x71002E60F4

// 0x71002E60F4
void PushAllocScope(AllocScope* saved, Allocator* allocator, const s32* id, const AllocScopeRange* a,
                    const AllocScopeRange* b) {
    AllocScopeRange rangeA = *a;
    s32 newId = *id;
    AllocScopeRange rangeB = *b;
    s64 slot = gThreadAllocScope.Claim();
    AllocScope old;
    __builtin_memcpy(&old, &gThreadAllocScope.mValues[slot], sizeof(AllocScope));
    AllocScopeFields& scope = reinterpret_cast<AllocScopeFields&>(gThreadAllocScope.mValues[slot]);
    scope.mId = newId;
    scope.mAllocator = allocator;
    scope.mRangeA = rangeA;
    scope.mRangeB = rangeB;
    __builtin_memcpy(saved, &old, sizeof(AllocScope));
}

// The end of an allocator scope: puts back the thread's previous scope and gives the thread slot up
// when that scope is the empty one. Names are guesses.
#include "memory/ThreadAlloc.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct AllocScopeGuard {
    AllocScope mSaved;  // the scope that was active before

    ~AllocScopeGuard();  // 0x71000FEF58
};

namespace {

struct AllocScopeWords {
    s32 mId;
    u32 mWords[8];  // 0x04
    u32 unk24;
    Allocator* mAllocator;  // 0x28
};

inline bool IsEmptyScope(const AllocScope& scope) {
    const AllocScopeWords& s = (const AllocScopeWords&)scope;
    return s.mId == -1 && s.mWords[0] == 0 && s.mWords[1] == 0 && s.mWords[2] == 0 && s.mWords[3] == 0 &&
           s.mWords[4] == 0 && s.mWords[5] == 0 && s.mWords[6] == 0 && s.mWords[7] == 0 && !s.mAllocator;
}

}  // namespace

// 0x71000FEF58
AllocScopeGuard::~AllocScopeGuard() {
    s64 slot = gThreadAllocScope.FindIndex();
    memcpy(&gThreadAllocScope.mValues[slot], &mSaved, sizeof(AllocScope));
    if (IsEmptyScope(mSaved))
        gThreadAllocScope.FreeSlot(slot);
}

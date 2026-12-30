// Names are guesses.
#include "types.h"

struct Tables;
struct Level {
    struct {
        void (*mCalls[0x10])(Level*, u64, u64);
    }* mVtable;
};
struct LevelEntry {
    Level* mLevel;
    u64 mUnk08;
};
struct Levels {
    u8 mPad000[0x270];
    LevelEntry* mEntries;  // 0x270
};
bool LookupLevel(const Levels* self, u64 id, [[clang::noescape]] int* first, [[clang::noescape]] int* level)
    __asm__("_Z18LookupLevel12F9684P13Tables12F9684iPiS1_");
[[gnu::always_inline]] static inline bool FindLevel(const Levels* self, u64 id, Level*& out) {
    int first;
    int level = 0;
    if (!LookupLevel(self, id, &first, &level))
        return false;
    out = (level + self->mEntries)->mLevel;
    return true;
}
void Call(const Levels* self, u64 a1, u64 rawId) __asm__("_Z11Init12F9740P10Obj12F9740mm");

// 0x71012F9740
void Call(const Levels* self, u64 a1, u64 rawId) {
    u64 id = rawId & 0xFFFFFFFF;
    Level* target;
    if (!FindLevel(self, id, target))
        return;
    target->mVtable->mCalls[14](target, a1, id);
}

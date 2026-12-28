// Sets the value of the world's clock that has the given key. Names are guesses.
#include "game/EntityWorld.h"

void SetClockValue(WorldClock* clock, EntityWorld* world, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13490P16KeyedTableB13490P16KeyedOwnerB13478jf");

// M: the original re-checks it == end on the found path and returns straight from the loop exit
// 0x7100B13490
[[gnu::noinline]] void SetClockValue(WorldClock* clock, EntityWorld* world, u32 key, f32 value) {
    if (!key)
        return;
    WorldClock::Value* it = clock->mValues;
    WorldClock::Value* end = clock->mValues + clock->mNumValues;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return;
    it->mValue = value;
}

// The block of the properties of the component that PlayerComponent::mUnk58 names now, the shared default block when
// there is none. Names are guesses.
#include "game/EntityWorld.h"
#include "game/PlayerComponent.h"
#include "util/DefaultId20.h"

struct BlockInfo {
    u8 unk00[8];
    u8 mBlock[0x14];  // 0x08
};

const void* CurrentBlock(EntityWorld* world) __asm__("_Z18CurrentBlock801550P11World801550");  // 0x7100801550

// 0x7100801550
const void* CurrentBlock(EntityWorld* world) {  // hot
    const ComponentHistory* history = &PlayerOf(world)->mUnk58;
    if (history->mCount != 0) {
        const u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel (instcombine would select the subtrahend)
        if (pos < back)
            index = pos;
        if (EntityBase* obj = LiveOfType(world, handles[index], PlayerComponent::kUnk58Type))
            return ((BlockInfo*)obj->mProps)->mBlock;
    }
    return GetDefaultBlock();  // cold
}

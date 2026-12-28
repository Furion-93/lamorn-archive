// The 0x14-byte block (+0x8 of the info at +0x30) of the object a history ring names: the global
// object (world + 0x6F0268) keeps handles in a ring (data +0x58, position +0x60, offset +0x70, count
// +0x74); the entry `offset` steps back is looked up in the object table and must be alive and of
// type 0x088E7782. Otherwise the shared default block. Names are guesses.
#include "game/EntityWorld.h"
#include "util/DefaultId20.h"

struct History {
    u8 unk00[0x58];
    u32* mHandles;   // 0x58
    u64 mPosition;   // 0x60
    u8 unk68[8];
    s32 mOffset;     // 0x70
    s32 mCount;      // 0x74
};

struct BlockInfo {
    u8 unk00[8];
    u8 mBlock[0x14];  // 0x08
};

const void* CurrentBlock(EntityWorld* world) __asm__("_Z18CurrentBlock801550P11World801550");  // 0x7100801550

// 0x7100801550
const void* CurrentBlock(EntityWorld* world) {  // hot
    History* history = (History*)world->mPlayer;
    if (history->mCount != 0) {
        u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)(s64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel (instcombine would select the subtrahend)
        if (pos < back)
            index = pos;
        u32 handle = handles[index];
        if (handle != kNullHandle) {
            EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
            if (obj && obj->mHandle == handle && IsAlive(obj) && obj->GetTypeId() == 0x088E7782)
                return ((BlockInfo*)obj->mProps)->mBlock;
        }
    }
    return GetDefaultBlock();  // cold
}

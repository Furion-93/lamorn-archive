// The 0x14-byte block (+0x8 of the info at +0x30) of the object a history ring names: the global
// object (world + 0x6F0268) keeps handles in a ring (data +0x58, position +0x60, offset +0x70, count
// +0x74); the entry `offset` steps back is looked up in the object table and must be alive and of
// type 0x088E7782. Otherwise the shared default block. Names are guesses.
#include "world/ObjectTable.h"

const void* GetDefaultBlock() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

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

struct BlockObject {
    u8 unk00[0x30];
    BlockInfo* mInfo;  // 0x30
};

struct World {
    union {
        ObjectTable mTable;  // 0x0
        struct {
            u8 _000000[0x6F0268];
            History* mPlayer;  // 0x6F0268, a component of the player
        };
    };
};

const void* CurrentBlock(World* world) __asm__("_Z18CurrentBlock801550P11World801550");  // 0x7100801550

// 0x7100801550
const void* CurrentBlock(World* world) {  // hot
    History* history = world->mPlayer;
    if (history->mCount != 0) {
        u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)(s64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel (instcombine would select the subtrahend)
        if (pos < back)
            index = pos;
        u32 handle = handles[index];
        if (handle != 0xFFFFFFFF) {
            WorldObject* obj = world->mTable.mSlots[handle & 0x1FFFF].mObject;
            if (obj && obj->mId == handle && (obj->mFlags & 6) == 2 && obj->GetTypeHash() == 0x088E7782)
                return ((BlockObject*)obj)->mInfo->mBlock;
        }
    }
    return GetDefaultBlock();  // cold
}

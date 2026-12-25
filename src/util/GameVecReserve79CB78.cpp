// reserve() of a {count, capacity, data} vector of 0x30-byte items on the game allocator (items are
// moved with memcpy). Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "main/Module.h"
#include "game/EngineServices.h"

// The size argument is passed on without truncation here.
void* AllocGameMemory79CB78(u64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

struct Item79CB78 {
    u8 mBytes[0x30];
};

struct GameVec79CB78 {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    Item79CB78* mData;  // 0x08
};

void ReserveGameVec79CB78(GameVec79CB78* v, u64 capacity);  // 0x710079CB78

// 0x710079CB78
void ReserveGameVec79CB78(GameVec79CB78* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    Item79CB78* data = (Item79CB78*)AllocGameMemory79CB78(capacity * sizeof(Item79CB78), 1, 0xF, nullptr);
    Item79CB78* src = v->mData;
    if (v->mCount != 0) {
        Item79CB78* dst = data;
        s64 left = Opaque(v->mCount * (s64)sizeof(Item79CB78));
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, sizeof(Item79CB78));
            ++src;
            ++dst;
        } while ((left -= sizeof(Item79CB78)) != 0);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}

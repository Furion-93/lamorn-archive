// reserve() of a {count, capacity, data} vector of 0x30-byte items on the game allocator (items are
// moved with memcpy). Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"
#include "main/Module.h"
#include "game/EngineServices.h"

struct Item {
    u8 mBytes[0x30];
};

void ReserveGameVec(HeapArray<Item>* v, u64 capacity)
    __asm__("_Z20ReserveGameVec79CB78P13GameVec79CB78m");  // 0x710079CB78

// 0x710079CB78
void ReserveGameVec(HeapArray<Item>* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    Item* data = (Item*)AllocGameMemory(capacity * sizeof(Item), kZeroed, 0xF, nullptr);
    Item* src = v->mData;
    if (v->mCount != 0) {
        Item* dst = data;
        s64 left = Opaque(v->mCount * (s64)sizeof(Item));
#pragma clang loop unroll(disable)
        do {  // hot
            CopyBytes(dst, src, sizeof(Item));
            ++src;
            ++dst;
        } while ((left -= sizeof(Item)) != 0);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}

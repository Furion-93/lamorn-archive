// The tag of a slot in an id table: one shared tag that takes the slot index for set slots, another
// for empty ones (function statics). Names are guesses.
#include "types.h"

struct SlotTag {
    u16 mType;   // '_'
    u8 mIndex;
    u8 mExtra;
};

struct __attribute__((packed, aligned(4))) SlotId {
    u64 lo;
    u64 hi;
};

struct SlotIdTable {
    u32 unk00;
    SlotId mIds[1];  // 0x04
};

namespace {

inline u8 NoSlotIndex() {
    return 0;
}

}  // namespace

const SlotTag* GetSlotTag(const SlotIdTable* table, s32 index);  // 0x710015D1D8

// 0x710015D1D8
const SlotTag* GetSlotTag(const SlotIdTable* table, s32 index) {
    static u8 sNoIndex = NoSlotIndex();
    static SlotTag sTag = {0x5F, sNoIndex, 0};
    const SlotId& id = table->mIds[index];
    if (id.lo == 0 && id.hi == 0) {
        static SlotTag sEmptyTag = {0x5F, sNoIndex, 0};
        return &sEmptyTag;
    }
    sTag.mIndex = (u8)index;
    return &sTag;
}

// a pair of invalid handles
struct [[gnu::packed, gnu::aligned(4)]] HandlePair {
    u32 a;
    u32 b;
};

namespace {

inline HandlePair InvalidHandle() {
    return {~0u, ~0u};
}

}  // namespace

const HandlePair* GetInvalidHandle() __asm__("_Z22GetInvalidHandle8ED398v");  // 0x71008ED398

// m: the original keeps the address add separate from the store and stores after the guard address
// 0x71008ED398
const HandlePair* GetInvalidHandle() {
    [[gnu::used]] static HandlePair sInvalid = InvalidHandle();
    return &sInvalid;  // hot
}

// Makes the value node of one property type and reads it: a property block (u16 count, then id, size, value; unknown
// ids are skipped) with the value as its only property. The node comes out of the scope's arena when that has room
// and nothing was taken from it yet. Names are guesses.
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "stream/ReadRare.h"
#include "util/PlacementNew.h"

struct NodeArena {
    u64 _00;
    u8* mBase;      // 0x08
    u64 mCapacity;  // 0x10
    u64 mUsed;      // 0x18
};

struct NodeScope {
    NodeArena* mArena;  // 0x00
    u8* mTaken;         // 0x08
};

// two words, both unset at first
struct ValueU32Pair {
    u32 mA;  // 0x0
    u32 mB;  // 0x4
};

void ReadValue(ValueU32Pair* value, CInputStream& in) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");
extern u8 kVtable4CE590[] __asm__("g_71017BC470");

struct ValueNode4CE590 {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    ValueU32Pair mValue;  // 0x0C

    ValueNode4CE590() {
        mType = 0x7DCE9ACB;
        mVtable = kVtable4CE590;
        mValue.mA = 0xFFFFFFFF;
        mValue.mB = 0xFFFFFFFF;
    }
};

ValueNode4CE590* MakeValueNode4CE590(CInputStream& in, NodeScope* scope) __asm__("_Z10Init4CE590P9Obj4CE590Ph");

// 0x71004CE590
[[gnu::cold]] ValueNode4CE590* MakeValueNode4CE590(CInputStream& in, NodeScope* scope) {  // hot 1000000000
    void* place;
    NodeArena* arena;
    if (scope->mTaken == nullptr && (arena = scope->mArena) != nullptr &&
        arena->mCapacity - arena->mUsed >= sizeof(ValueNode4CE590)) {
        u8* at = arena->mBase + arena->mUsed;
        u8* aligned = (u8*)(((u64)at + 7) & ~(u64)7);
        arena->mUsed = (u64)(aligned + (arena->mUsed - (u64)at)) + sizeof(ValueNode4CE590);
        scope->mTaken = aligned;
        place = aligned;
    } else {
        place = operator new[](sizeof(ValueNode4CE590), "NA(0)", nullptr);  // count 1000000
    }
    ValueNode4CE590* node = new (place) ValueNode4CE590;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 2000000000
        u16 size = ReadShortRare(in);
        if (id == 0x234988CF) {
            ValueU32Pair value;
            ReadValue(&value, in);
            node->mValue = value;
        } else {
            in.ReadBuffered(nullptr, size);  // count 100000
        }
    }
    return node;
}

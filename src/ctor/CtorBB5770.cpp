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

struct ValueGuid {
    u64 mA;  // 0x0
    u64 mB;  // 0x8
} __attribute__((packed, aligned(4)));

void ReadValue(ValueGuid* value, CInputStream& in) __asm__("Fn_7100144F8C");
extern u8 kVtableBB5770[] __asm__("g_71017BB550");

struct ValueNodeBB5770 {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    ValueGuid mValue;  // 0x0C

    ValueNodeBB5770() {
        mType = 0x1B05CDA6;
        mVtable = kVtableBB5770;
        mValue.mA = 0;
        mValue.mB = 0;
    }
};

ValueNodeBB5770* MakeValueNodeBB5770(CInputStream& in, NodeScope* scope) __asm__("_Z10InitBB5770P9ObjBB5770Ph");

// 0x7100BB5770
[[gnu::cold]] ValueNodeBB5770* MakeValueNodeBB5770(CInputStream& in, NodeScope* scope) {  // hot 1000000000
    void* place;
    NodeArena* arena;
    if (scope->mTaken == nullptr && (arena = scope->mArena) != nullptr &&
        arena->mCapacity - arena->mUsed >= sizeof(ValueNodeBB5770)) {
        u8* at = arena->mBase + arena->mUsed;
        u8* aligned = (u8*)(((u64)at + 7) & ~(u64)7);
        arena->mUsed = (u64)(aligned + (arena->mUsed - (u64)at)) + sizeof(ValueNodeBB5770);
        scope->mTaken = aligned;
        place = aligned;
    } else {
        place = operator new[](sizeof(ValueNodeBB5770), "NA(0)", nullptr);  // count 1000000
    }
    ValueNodeBB5770* node = new (place) ValueNodeBB5770;
    ValueGuid* target = &node->mValue;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 2000000000
        u16 size = ReadShortRare(in);
        if (id == 0xBA7D9094) {
            ValueGuid value;
            ReadValue(&value, in);
            *target = value;
        } else {
            in.ReadBuffered(nullptr, size);  // count 100000
        }
    }
    return node;
}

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

struct ValueRef {
    u32 mId;         // 0x00
    ValueGuid mGuid;  // 0x04
};

extern const ValueRef kNoRef __asm__("g_71013CB294");
void ReadValue(ValueRef* value, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
extern u8 kVtableBB8610[] __asm__("g_71017BC150");

struct ValueNodeBB8610 {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    ValueRef mValue;  // 0x0C

    ValueNodeBB8610() {
        mType = 0x61C42463;
        mVtable = kVtableBB8610;
        mValue.mGuid.mA = 0;
        mValue.mGuid.mB = 0;
        mValue = kNoRef;
    }
};

ValueNodeBB8610* MakeValueNodeBB8610(CInputStream& in, NodeScope* scope) __asm__("_Z10InitBB8610P9ObjBB8610Ph");

// 0x7100BB8610
[[gnu::cold]] ValueNodeBB8610* MakeValueNodeBB8610(CInputStream& in, NodeScope* scope) {  // hot 1000000000
    void* place;
    NodeArena* arena;
    if (scope->mTaken == nullptr && (arena = scope->mArena) != nullptr &&
        arena->mCapacity - arena->mUsed >= sizeof(ValueNodeBB8610)) {
        u8* at = arena->mBase + arena->mUsed;
        u8* aligned = (u8*)(((u64)at + 7) & ~(u64)7);
        arena->mUsed = (u64)(aligned + (arena->mUsed - (u64)at)) + sizeof(ValueNodeBB8610);
        scope->mTaken = aligned;
        place = aligned;
    } else {
        place = operator new[](sizeof(ValueNodeBB8610), "NA(0)", nullptr);  // count 1000000
    }
    ValueNodeBB8610* node = new (place) ValueNodeBB8610;
    ValueRef* target = &node->mValue;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 2000000000
        u16 size = ReadShortRare(in);
        if (id == 0x0F5CBBFC) {
            ValueRef value;
            ReadValue(&value, in);
            *target = value;
        } else {
            in.ReadBuffered(nullptr, size);  // count 100000
        }
    }
    return node;
}

#pragma once
// shape: 0x7100BC12B0
// member: void* (MoveNodeSource* src)
// refs: _ Vtbl _ _
// profile: hot 100000 // inline ArenaMoveNode
//
// A node built from a source's fields, placed in the source's linear arena when it has one (the heap,
// "NA(0)", otherwise): two optional values are moved over (the source's are left empty), a word and a
// flag copied, the rest set to fixed values. The base part (its vtable, the first optional, the word
// and the low bits of the flag byte) is written first, then the middle part, which sits in the base's
// tail padding, then the leaf's vtable. One instance per node type. Names are guesses.
// Profile: `hot 100000` with ArenaAlloc's heap path cold keeps the source in x0 and spills it only
// around the heap allocation (no callee-saved register).
#include "shapes/ArenaNew.h"

// an optional 8-byte value: moving it copies the value even when empty
struct MoveOptional {
    u8 mHas;
    u64 mValue;  // 0x08

    [[gnu::always_inline]] MoveOptional(MoveOptional&& other) : mHas(other.mHas), mValue(other.mValue) { other.mHas = 0; }
};

struct MoveNodeSource {
    ShapeArena* mArena;
    u8 pad08[0x10];
    u32 mWord;  // 0x18
    u8 pad1C[0x3C - 0x1C];
    bool mFlag;  // 0x3C
    MoveOptional mFirst;  // 0x40
    MoveOptional mSecond;  // 0x50
};

extern u8 gMoveNodeBaseVtbl[] __asm__("g_71017BDA60");

struct MoveNodeBase {
    u8* mVtbl;
    MoveOptional mFirst;  // 0x08
    u32 mWord;  // 0x18

    [[gnu::always_inline]] MoveNodeBase(MoveNodeSource* src) : mVtbl(gMoveNodeBaseVtbl), mFirst((MoveOptional&&)src->mFirst), mWord(src->mWord) {}
};

// in the base's tail padding (0x1C)
struct MoveNodeMid : MoveNodeBase {
    u8 mKind : 3;  // 0x1C
    u8 mFlag : 1;
    u8 mBit4 : 1;
    u8 mBit5 : 1;
    u8 mBit6 : 1;
    u8 mBit7 : 1;
    u64 m20;  // 0x20
    MoveOptional mSecond;  // 0x28

    [[gnu::always_inline]] MoveNodeMid(MoveNodeSource* src)
        : MoveNodeBase(src), mKind(0), mFlag(src->mFlag), mBit4(1), mBit5(0),
          mBit6(1), mBit7(1), m20(0), mSecond((MoveOptional&&)src->mSecond) {}
};

struct MoveNode : MoveNodeMid {
    s32 m38;  // 0x38

    static void* operator new(size_t, void* where) { return where; }

    [[gnu::always_inline]] MoveNode(MoveNodeSource* src, u8* vtbl) : MoveNodeMid(src) {
        mVtbl = vtbl;
        m38 = -1;
    }
};
static_assert(offsetof(MoveNode, m20) == 0x20);
static_assert(sizeof(MoveNode) == 0x40);

template <u8* Vtbl>
inline void* ArenaMoveNode(MoveNodeSource* src) {
    void* p = ArenaAlloc(src->mArena, sizeof(MoveNode));  // inline ArenaAlloc
    return new (p) MoveNode(src, Vtbl);
}

// Constructor of an object with a vtable at 0x710178F208 (shared with 0x710036EB3C). Names are guesses.
#include "types.h"
#include "main/Module.h"

extern u8 gVtbl4F359C[] __asm__("g_710178F208");

struct Tail4F359C {
    u64 mUnk00[2];
    f32 mScale[2];  // 0x10
    u64 mUnk18[2];
    u32 mUnk28;
} __attribute__((packed));

struct Obj4F359C {
    void* mVtbl;        // 0x00
    u32 mId;            // 0x08
    u8 mFlags;          // 0x0C, bits 0-1 cleared
    u8 unk0D[3];
    u8 mBlockA[0x58];   // 0x10
    u32 mUnk68;         // 0x68
    u32 mBits : 17;     // 0x6C
    u32 mBitsHigh : 15;
    u8 mBlockB[0x61];   // 0x70
    u8 unkD1[3];
    Tail4F359C mTail;   // 0xD4

    Obj4F359C(u32 id);  // 0x71004F359C
} __attribute__((packed));

// m: the memset argument registers are set in the other order.
// 0x71004F359C
[[gnu::cold]] Obj4F359C::Obj4F359C(u32 id) {
    mVtbl = gVtbl4F359C;
    mId = id;
    mFlags &= ~3;
    __builtin_memset(mBlockA, 0, sizeof(mBlockA));
    mUnk68 = 2;
    mBits = 0xB01;
    __builtin_memset(mBlockB, 0, sizeof(mBlockB));
    mTail = Tail4F359C{{0, 0}, {1.0f, 1.0f}, {0, 0}, 0};
}

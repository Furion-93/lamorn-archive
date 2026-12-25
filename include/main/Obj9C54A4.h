#pragma once
// The 0xA298-byte module object of Fn_71009C5460 (src/main/Modules.cpp). Names are guesses.
#include "util/ObjId.h"

// memset as a real call (clang would expand a small __builtin_memset inline)
void FillBytes(void* dst, int value, size_t size) __asm__("memset");

struct Node9C54A4 {
    Node9C54A4* mNext;
    u8 _08[0x20];
};
static_assert(sizeof(Node9C54A4) == 0x28, "node");

struct Slot9C54A4 {
    u16 mId;      // 0x00
    u8 _02[2];
    u32 mUnk04;   // 0x04
    u16 mUnk08;   // 0x08
    u8 mUnk0A;    // 0x0A
    u8 _0B;
};

struct Obj9C54A4 {
    const void* mVtable;        // 0x00
    u8 mUnk08;                  // 0x08
    u8 _09[3];
    u32 mUnk0C;                 // 0x0C
    s32 mUnk10;                 // 0x10
    u8 _14[4];
    u8 mBlock[0x1A4];           // 0x18
    u8 _1BC[4];
    u64 mUnk1C0;                // 0x1C0
    u8 mUnk1C8;                 // 0x1C8
    u8 _1C9[7];
    Node9C54A4* mFree;          // 0x1D0
    Node9C54A4* mFirst;         // 0x1D8
    u8 _1E0[4];
    u32 mUnk1E4[6];             // 0x1E4
    u32 mUnk1FC;                // 0x1FC
    Node9C54A4 mNodes[1024];    // 0x200
    u8 mTable[0x50];            // 0xA200
    ObjId mId;                  // 0xA250
    Slot9C54A4 mSlots[2];       // 0xA264
    s32 mHandle;                // 0xA27C
    u64 mUnkA280;               // 0xA280
    u64 mUnkA288;               // 0xA288
    s32 mHandle2;               // 0xA290
    u32 mUnkA294;               // 0xA294
};
static_assert(__builtin_offsetof(Obj9C54A4, mNodes) == 0x200, "nodes");
static_assert(__builtin_offsetof(Obj9C54A4, mSlots) == 0xA264, "slots");
static_assert(sizeof(Obj9C54A4) == 0xA298, "size");

extern const u8 g_710180C730[] __asm__("g_710180C730");

static inline void InitInline9C54A4(Obj9C54A4* self) {
    self->mVtable = g_710180C730;
    self->mUnk08 = 0;
    self->mUnk0C = 0;
    self->mUnk10 = -1;
    FillBytes(self->mBlock, 0, sizeof(self->mBlock));
    self->mUnk1C0 = 0;
    self->mUnk1C8 = 0;
#pragma nounroll
    for (s32 i = 0; i < 1023; i++)
        self->mNodes[i].mNext = &self->mNodes[i + 1];
    self->mNodes[1023].mNext = nullptr;
    self->mFree = self->mNodes;
    self->mFirst = self->mNodes;
    for (s32 i = 0; i < 6; i++)
        self->mUnk1E4[i] = 0;
    self->mUnk1FC = 0;
    FillBytes(self->mTable, 0, sizeof(self->mTable));
    for (s32 i = 0; i < 2; i++) {
        self->mSlots[i].mId = 0;
        self->mSlots[i].mUnk04 = 0;
        self->mSlots[i].mUnk08 = 0;
        self->mSlots[i].mUnk0A = 0;
    }
    self->mId = gEmptyObjId;
    self->mHandle = -1;
    self->mUnkA280 = 0;
    self->mUnkA288 = 0;
    self->mHandle2 = -1;
    self->mUnkA294 = 0;
}

void Init9C54A4(Obj9C54A4* self);  // 0x71009C54A4

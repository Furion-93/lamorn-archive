// Constructor of an object built from a source description (moves two owned handles out of it) and a
// 0x4C-byte setup block: three u32 vectors whose first buffer may come from the source's bump arena
// (as ArenaFirstVector) are reserved for the number of slots the source needs (the slot count of the
// second handle plus every 'COMP' entry of the first handle with flag bit 1). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct BumpArena {
    u64 mUnk00;
    u8* mBase;  // 0x08
    u64 mSize;  // 0x10
    u64 mUsed;  // 0x18
};

struct U32Vector {
    BumpArena* mArena;  // 0x00
    void* mArenaData;   // 0x08, the arena buffer; set to this once the arena was used
    s32 mCount;         // 0x10
    s32 mCapacity;      // 0x14
    u32* mData;         // 0x18

    [[gnu::always_inline]] void Init(BumpArena* arena) {
        mArena = arena;
        mArenaData = nullptr;
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
    }

    [[gnu::always_inline]] void Reserve(u32 capacity) {
        if ((u64)(s64)mCapacity >= (u64)capacity)
            return;
        u64 bytes = (u64)capacity * sizeof(u32);
        u32* data;
        BumpArena* arena;
        if (!mArenaData && (arena = mArena) && arena->mSize - arena->mUsed >= bytes) {
            u8* ptr = (u8*)(((uintptr_t)arena->mBase + arena->mUsed + 3) & ~(uintptr_t)3);
            arena->mUsed = arena->mUsed - (uintptr_t)(arena->mBase + arena->mUsed) + bytes + (uintptr_t)ptr;
            data = (u32*)ptr;
            mArenaData = data;
        } else {
            data = (u32*)operator new[](bytes, "NA(0)", nullptr);  // cold
        }
        u32* old = mData;
        if (mCount != 0) {
            u32* dst = data;  // cold
#pragma clang loop unroll(disable)
            for (s64 left = mCount * sizeof(u32); left != 0; left -= sizeof(u32))  // cold
                *dst++ = *old++;  // cold
            old = mData;  // cold
        }
        if (mArenaData == old)
            mArenaData = this;
        else
            HeapFree(old);  // cold
        mData = data;
        mCapacity = (s32)capacity;
    }
};

struct Entry {
    u32 mMagic;  // 0x00, 'COMP'
    u8 _04[0x24];
    u8 mFlags;   // 0x28, bit 1: needs a slot
    u8 _29[7];
};

struct Handle {
    u8 _00[8];
    u8 mUnk08;            // 0x08
    u8 _09[7];
    u64 mUnk10;           // 0x10
    u64 mUnk18;           // 0x18
    u8 _20[0x30];
    s32 mEntryCount;      // 0x50
    u8 _54[4];
    Entry* mEntries;  // 0x58
};

struct Slots {
    u8 _00[8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    u8 _0B[0x50 - 0x0B];
    s32 mSlotCount;  // 0x50
};

struct Src {
    BumpArena* mArena;  // 0x00
    u8 _08[0x10];
    u32 mUnk18;         // 0x18
    u8 _1C[0x3C - 0x1C];
    bool mUnk3C;        // 0x3C
    u8 _3D[3];
    bool mOwnsA;        // 0x40
    u8 _41[7];
    Handle* mA;         // 0x48
    bool mOwnsB;        // 0x50
    u8 _51[7];
    Slots* mB;          // 0x58
};

struct Desc {
    u8 mHead[0x30];  // 0x00
    u64 mUnk30;      // 0x30
    u32 mUnk38;      // 0x38, 0x4C bytes in all
};

struct Guid {
    u64 lo, hi;
};
extern const Guid kNullGuid __asm__("g_71013CE3B0");  // 0x71013CE3B0

// a real call in the original
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

extern void* vt_71017BDA60[] __asm__("vt_71017BDA60");
extern void* vt_71017BD8F8[] __asm__("vt_71017BD8F8");

static_assert(sizeof(U32Vector) == 0x20);
struct Obj23128C {
    void** mVtbl;        // 0x000
    bool mOwnsA;         // 0x008
    u8 _009[7];
    Handle* mA;          // 0x010
    u32 mUnk18;          // 0x018
    u8 mBits0 : 3;       // 0x01C
    u8 mBit3 : 1;
    u8 mBit4 : 1;
    u8 mBit5 : 1;
    u8 mBit6 : 1;
    u8 mBit7 : 1;
    u8 _01D[3];
    u64 mUnk20;          // 0x020
    bool mOwnsB;         // 0x028
    u8 _029[7];
    Slots* mB;           // 0x030
    void* mDesc;         // 0x038
    u8 mDescCopy[0x4C];  // 0x040
    u16 mMode;           // 0x08C
    u8 mFlag : 1;        // 0x08E
    u8 _08Ebits : 7;
    u8 _08F;
    u64 mUnk90;          // 0x090
    U32Vector mVecA;     // 0x098
    U32Vector mVecB;     // 0x0B8
    U32Vector mVecC;     // 0x0D8
    u32 mUnkF8;          // 0x0F8
    u8 mUnkFC;           // 0x0FC
    u8 _0FD[3];
    u32 mUnk100;         // 0x100
    u8 _104[4];
    u8 mTreeEnd[8];      // 0x108
    u64 mUnk110;         // 0x110
    u64 mUnk118;         // 0x118
    void* mTreeBegin;    // 0x120
    u64 mUnk128;         // 0x128
    u64 mUnk130;         // 0x130
    u8 mHead[0x30];      // 0x138
    u64 mUnk168;         // 0x168
    u32 mUnk170;         // 0x170
    u8 _174[4];
    u64 mUnk178[6];      // 0x178
    Guid mGuid;          // 0x1A8
    u64 mIndex;          // 0x1B8
};
static_assert(__builtin_offsetof(Obj23128C, mMode) == 0x8C && __builtin_offsetof(Obj23128C, mVecA) == 0x98 && __builtin_offsetof(Obj23128C, mIndex) == 0x1B8);

void Construct(Obj23128C* self, Src* src, const Desc* desc)
    __asm__("_Z15Construct23128CP9Obj23128CP9Src23128CPK10Desc23128C");

// 0x710023128C
void Construct(Obj23128C* self, Src* src, const Desc* desc) {
    self->mVtbl = vt_71017BDA60;
    self->mOwnsA = src->mOwnsA;
    self->mA = src->mA;
    src->mOwnsA = false;
    self->mUnk18 = src->mUnk18;
    self->mBits0 = 0;
    self->mUnk20 = 0;
    self->mBit3 = src->mUnk3C;
    self->mBit4 = 1;
    self->mBit5 = 0;
    self->mBit6 = 1;
    self->mBit7 = 1;
    self->mOwnsB = src->mOwnsB;
    self->mB = src->mB;
    src->mOwnsB = false;
    self->mVtbl = vt_71017BD8F8;
    self->mDesc = self->mDescCopy;
    CopyBytes(self->mDescCopy, desc, sizeof(self->mDescCopy));
    self->mMode = 0;
    self->mFlag = src->mB ? src->mB->mUnk08 : src->mUnk3C;
    self->mUnk90 = 0;
    self->mVecA.Init(src->mArena);
    self->mVecB.Init(src->mArena);
    self->mVecC.Init(src->mArena);
    self->mUnkF8 = 0;
    self->mUnkFC = 0;
    self->mUnk100 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mTreeBegin = self->mTreeEnd;
    self->mUnk128 = 0;
    self->mUnk130 = 0;
    CopyBytes(self->mHead, desc->mHead, sizeof(desc->mHead));
    self->mUnk168 = desc->mUnk30;
    self->mUnk170 = desc->mUnk38;
    for (int i = 0; i < 6; i++)
        self->mUnk178[i] = 0;
    self->mGuid = kNullGuid;
    self->mIndex = 0xFFFFFFFF;

    Handle* a = self->mA;
    if (a->mUnk10 || a->mUnk18)
        self->mMode |= 4;
    u32 slots = 0;
    if (Slots* b = self->mB) {
        if (b->mUnk0A)
            self->mMode |= 0x10;
        self->mBit7 = b->mUnk09;
        slots = b->mSlotCount;
    }
    for (s32 i = 0; i < a->mEntryCount; i++) {
        if (a->mEntries[i].mMagic == 0x434F4D50)
            slots += (a->mEntries[i].mFlags >> 1) & 1;
    }
    if (slots == 0)
        return;
    self->mVecA.Reserve(slots);
    self->mVecB.Reserve(slots);
    self->mVecC.Reserve(slots);
}

// Constructor of a component (base as in src/ctor/TrackerF0E364.cpp) with a cleared 0x200-byte block,
// a 4 KB byte buffer and a list of 4096 ids, all -1 (no entry). Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct MoveOptional123A0C4 {
    u8 mHas;
    u64 mValue;  // 0x08

    [[gnu::always_inline]] MoveOptional123A0C4(MoveOptional123A0C4&& other) : mHas(other.mHas), mValue(other.mValue) {
        other.mHas = 0;
    }
};

struct Desc123A0C4 {
    u8 pad00[0x18];
    u32 mWord;  // 0x18
    u8 pad1C[0x3C - 0x1C];
    bool mFlag;  // 0x3C
    MoveOptional123A0C4 mFirst;   // 0x40
    MoveOptional123A0C4 mSecond;  // 0x50
};

struct ByteBufF0EDAC {
    u32 mCount;
    u32 mUnk04;
    s32 mSize;
    s32 mCapacity;
    u8* mData;
};
void InitByteBufF0EDAC(ByteBufF0EDAC* self, u32 count) __asm__("fn_7100F0EDAC");

extern u8 gComponentBaseVtbl123A0C4[] __asm__("g_71017BDA60");
extern u8 gVtbl123A0C4[] __asm__("g_710180E548");

struct ComponentBase123A0C4 {
    u8* mVtbl;
    MoveOptional123A0C4 mFirst;  // 0x08
    u32 mWord;                   // 0x18

    [[gnu::always_inline]] ComponentBase123A0C4(Desc123A0C4* src)
        : mVtbl(gComponentBaseVtbl123A0C4), mFirst((MoveOptional123A0C4&&)src->mFirst), mWord(src->mWord) {}
};

struct ComponentMid123A0C4 : ComponentBase123A0C4 {
    u8 mKind : 3;  // 0x1C
    u8 mFlag : 1;
    u8 mBit4 : 1;
    u8 mBit5 : 1;
    u8 mBit6 : 1;
    u8 mBit7 : 1;
    u64 m20;  // 0x20
    MoveOptional123A0C4 mSecond;  // 0x28

    [[gnu::always_inline]] ComponentMid123A0C4(Desc123A0C4* src)
        : ComponentBase123A0C4(src), mKind(0), mFlag(src->mFlag), mBit4(1), mBit5(0), mBit6(1), mBit7(1), m20(0),
          mSecond((MoveOptional123A0C4&&)src->mSecond) {}
};

struct Obj123A0C4 : ComponentMid123A0C4 {
    s32 mCount;     // 0x38
    s32 mCapacity;  // 0x3C
    s32* mData;     // 0x40
    u32 m48;
    u8 pad4C[0xCC - 0x4C];
    u8 mBlock[0x200];  // 0xCC
    u8 pad2CC[0x2D0 - 0x2CC];
    ByteBufF0EDAC mBuf;  // 0x2D0

    static void* operator new(size_t, void* where) { return where; }

    [[gnu::always_inline]] Obj123A0C4(Desc123A0C4* src) : ComponentMid123A0C4(src) {
        mVtbl = gVtbl123A0C4;
        __builtin_memset(mBlock, 0, sizeof(mBlock));
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
        m48 = 0;
        InitByteBufF0EDAC(&mBuf, 0x1000);
    }
};
static_assert(offsetof(Obj123A0C4, mBuf) == 0x2D0);

void Init123A0C4(Obj123A0C4* self, Desc123A0C4* src);

// Status M: the original keeps the heap table addresses in callee-saved registers across the fill loop and
// spills the loop counter around the grow call; block order of the grow path. Hand-made states
// (tools/synth/Ctor123A0C4.py, equiv --real --no-step-in --max-insns 200000): REAL-EQUAL, 55 % (the rest:
// moving and growing, unreachable for the fresh, reserved list); a wrong id, bit or field is caught.
// 0x710123A0C4
void Init123A0C4(Obj123A0C4* self, Desc123A0C4* src) {
    new (self) Obj123A0C4(src);
    if ((u32)self->mCapacity < 0x1000) {
        s32* data = (s32*)operator new[](0x4000, "NA(0)", nullptr);
        s32* old = self->mData;
        if (self->mCount != 0) {
            s32* dst = data;
#pragma nounroll
            for (s32 *it = old, *end = old + self->mCount; it != end; ++it)
                *dst++ = *it;
            old = self->mData;
        }
        if (old) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(old);  // cold
        }
        self->mData = data;
        self->mCapacity = 0x1000;
    }
    for (s64 i = 0; i != 0x1000; ++i) {
        if (self->mCount >= self->mCapacity) {
            s32 cap = self->mCapacity == 0 ? 4 : self->mCapacity * 2;  // warm 100
            if ((u32)self->mCapacity < (u32)cap) {
                s32* data = (s32*)operator new[]((s64)cap * 4, "NA(0)", nullptr);  // warm 100
                s32* old = self->mData;
                if (self->mCount != 0) {
                    s32* dst = data;
#pragma nounroll
                    for (s32 *it = old, *end = old + self->mCount; it != end; ++it)
                        *dst++ = *it;
                    old = self->mData;
                }
                HeapFree(old);
                self->mData = data;
                self->mCapacity = cap;
            }
        }
        self->mData[self->mCount++] = -1;  // count 200000
    }
}

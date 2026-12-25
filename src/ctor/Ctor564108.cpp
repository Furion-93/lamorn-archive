// Constructor of an instance from its source (6 callers): four arrays of optional owned objects (+0x18, +0x28,
// +0x38, +0x48), each reserved for the source's matching list (+0x38/+0x40 ... +0x98/+0xA0, 16-byte entries) and
// filled with what each entry's object makes (vtable +0x28, an optional returned through x8; an entry without
// an object gives none). The third array pushes out of line (Fn_710058BFF8). Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Construct564108.py (--real --no-step-in --native 0x710058BFF8), 37 % / 46 %:
// the rest are the arrays' grow and move paths, dead after the exact reserves.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"  // placement new

class Owned564108 {
public:
    virtual void V00();
    virtual void Delete();  // +0x08
};

// an optional owned object (moving clears the source)
struct Opt564108 {
    bool mHas;
    u8 _01[7];
    Owned564108* mPtr;

    Opt564108() : mHas(false), mPtr(nullptr) {}
    Opt564108(Opt564108&& o) : mHas(o.mHas), mPtr(o.mPtr) { o.mHas = false; }
    ~Opt564108() {
        if (mHas && mPtr)
            mPtr->Delete();
    }
};

struct Entry564108;
class Maker564108 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual Opt564108 Make(const Entry564108* entry);  // +0x28
};
struct Entry564108 {
    Maker564108* mMaker;
    u64 _08;
};
struct List564108 {
    s32 mCount;
    u8 _04[4];
    Entry564108* mData;
};

struct Array564108 {
    s32 mCount;
    s32 mCapacity;
    Opt564108* mData;

    [[gnu::always_inline]] void Reserve(s32 n) {
        if ((u32)n <= (u32)mCapacity)
            return;
        Opt564108* data = (Opt564108*)operator new[]((s64)n * sizeof(Opt564108), "NA(0)", nullptr);
        Opt564108* old = mData;
        if (mCount != 0) {
#pragma nounroll
            for (s32 i = 0; i < mCount; i++)  // cold
                new (&data[i]) Opt564108(static_cast<Opt564108&&>(old[i]));  // cold
            old = mData;  // cold
#pragma nounroll
            for (s32 i = 0; i < mCount; i++)  // cold
                old[i].~Opt564108();  // cold
            old = mData;  // cold
        }
        HeapFree(old);
        mData = data;
        mCapacity = n;
    }
    [[gnu::always_inline]] void Push(Opt564108&& v) {
        if (mCount >= mCapacity)
            Reserve(mCapacity ? mCapacity * 2 : 4);  // cold
        new (&mData[mCount++]) Opt564108(static_cast<Opt564108&&>(v));
    }
};
void PushOpt58BFF8(Array564108* a, Opt564108* v) __asm__("Fn_710058BFF8");  // 0x710058BFF8

struct Self564108 {
    const void* mVtbl;        // 0x00
    u8* mSource;              // 0x08
    u8 _10[8];
    Array564108 mArrays[4];   // 0x18
    u8 _58[4];
    u8 m5C;                   // 0x5C
    u8 _5D[7];
    u8 m64;                   // 0x64
    u8 _65[7];
    u8 m6C;                   // 0x6C
    u8 _6D[3];
    u32 m70;                  // 0x70
    u8 m74;                   // 0x74
};

extern const u8 gVtbl564108[] __asm__("g_71017E5A88");  // 0x71017E5A88

[[gnu::always_inline]] static inline List564108* ListOf564108(u8* src, int k) {
    return (List564108*)(src + 0x38 + 0x20 * k);
}
[[gnu::always_inline]] static inline Opt564108 Make564108(Entry564108* e) {
    if (!e->mMaker)
        return Opt564108();
    return e->mMaker->Make(e);
}

void Construct564108(Self564108* self, u8* src) __asm__("Fn_7100564108");  // 0x7100564108

// 0x7100564108
void Construct564108(Self564108* self, u8* src) {
    self->m5C = 0;
    self->m64 = 0;
    self->mVtbl = gVtbl564108;
    self->mSource = src;
    self->m6C = 0;
    self->m70 = 0;
    __builtin_memset((u8*)self + 0x10, 0, 0x48);
    self->m74 = src[0xC4];
    for (int k = 0; k < 4; k++) {
        Array564108* a = &self->mArrays[k];
        s32 n = ListOf564108(self->mSource, k)->mCount;
        if (n == 0)
            continue;
        a->Reserve(n);
        List564108* l = ListOf564108(self->mSource, k);
        for (Entry564108 *e = l->mData, *end = e + l->mCount; e != end; e++) {
            Opt564108 v = Make564108(e);
            if (k == 2)
                PushOpt58BFF8(a, &v);
            else
                a->Push(static_cast<Opt564108&&>(v));
        }
    }
}

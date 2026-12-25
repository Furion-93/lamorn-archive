#pragma once
// The sweep of an actor and its two bodies (fn_71003C7F78, src/world/Sweep3C7F78.cpp) and its plan:
// small vectors with inline storage, cast results, the bodies' optional sweeps. Copies and moves are written
// out as the original inlines them; the users build with -fno-builtin-memcpy. Names are guesses.
#include "util/Heap.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Mtx7F {
    f32 m[3][4];
};
struct Vec7F {
    f32 x, y, z;
};
// a matrix member copied with memcpy
struct MtxCopy7F {
    Mtx7F mValue;
    [[gnu::always_inline]] MtxCopy7F(const Mtx7F& m) { memcpy(&mValue, &m, sizeof(Mtx7F)); }
    [[gnu::always_inline]] MtxCopy7F(const MtxCopy7F& o) { memcpy(&mValue, &o.mValue, sizeof(Mtx7F)); }
    [[gnu::always_inline]] void operator=(const MtxCopy7F& o) { memcpy(&mValue, &o.mValue, sizeof(Mtx7F)); }
};

template <u32 N, u32 E>
struct SmallBuf7F;

void AppendHits7F(SmallBuf7F<0x24, 8>* d, u8* pos, u8* first, u8* last) __asm__("Fn_7100039430");
void AppendItems7F(SmallBuf7F<0x904, 0x90>* d, u8* pos, u8* first, u8* last) __asm__("Fn_7100039660");
void AppendExtra7F(SmallBuf7F<0x244, 12>* d, u8* pos, u8* first, u8* last) __asm__("Fn_7100039914");

inline void Append7F(SmallBuf7F<0x24, 8>* d, u8* pos, u8* first, u8* last) {
    AppendHits7F(d, pos, first, last);
}
inline void Append7F(SmallBuf7F<0x904, 0x90>* d, u8* pos, u8* first, u8* last) {
    AppendItems7F(d, pos, first, last);
}
inline void Append7F(SmallBuf7F<0x244, 12>* d, u8* pos, u8* first, u8* last) {
    AppendExtra7F(d, pos, first, last);
}

// a small vector with inline storage and a heap fallback
template <u32 N, u32 E>
struct SmallBuf7F {
    s32 mCount;        // 0x00
    bool mHeapUsed;    // 0x04
    s32 mInlineCount;  // 0x08
    u8 mInline[N];     // 0x0C
    u32 mCap;
    u32 mCapHi;
    void* mHeap;
    u8* mData;

    [[gnu::always_inline]] SmallBuf7F() : mCount(0), mHeapUsed(false), mInlineCount(0), mCap(0), mCapHi(0), mHeap(nullptr), mData(mInline) {}
    [[gnu::always_inline]] SmallBuf7F(const SmallBuf7F& o)
        : mCount(0), mHeapUsed(false), mInlineCount(0), mCap(0), mCapHi(0), mHeap(nullptr), mData(mInline) {
        Append7F(this, mInline, o.mData, o.mData + (s64)o.mCount * E);
    }
    [[gnu::always_inline]] SmallBuf7F(SmallBuf7F&& o) {
        mCount = o.mCount;
        o.mCount = 0;
        bool heap = o.mHeapUsed;
        o.mHeapUsed = false;
        mHeapUsed = heap;
        s32 n = o.mInlineCount;
        mInlineCount = n;
        if (n >= 1)
            memcpy(mInline, o.mInline, (u64)(s64)n * E);
        u32 cap = o.mCap;
        void* h = o.mHeap;
        o.mInlineCount = 0;
        o.mHeap = nullptr;
        u32 capHi = o.mCapHi;
        o.mCap = 0;
        o.mCapHi = 0;
        mCap = cap;
        mCapHi = capHi;
        mHeap = h;
        mData = heap ? (u8*)h : mInline;
    }
    [[gnu::always_inline]] ~SmallBuf7F() {
        if (mHeap)
            HeapFree(mHeap);
    }
};

struct Result7F;

void MoveResult7F(Result7F* dst, Result7F* src) __asm__("Fn_71003CB07C");  // 0x71003CB07C

// a cast's hits
struct Result7F {
    SmallBuf7F<0x24, 8> mHits;       // 0x000
    SmallBuf7F<0x904, 0x90> mItems;  // 0x048, two Contact7F halves each
    SmallBuf7F<0x244, 12> mExtra;    // 0x970, points
    s32 mBest;                       // 0xBD8

    [[gnu::always_inline]] ~Result7F() {}
    [[gnu::always_inline]] Result7F() : mBest(-1) {}
    [[gnu::always_inline]] Result7F(const Result7F& o) : mHits(o.mHits), mItems(o.mItems), mExtra(o.mExtra), mBest(o.mBest) {}
    [[gnu::always_inline]] Result7F(Result7F&& o)
        : mHits((SmallBuf7F<0x24, 8>&&)o.mHits), mItems((SmallBuf7F<0x904, 0x90>&&)o.mItems),
          mExtra((SmallBuf7F<0x244, 12>&&)o.mExtra), mBest(o.mBest) {}
    [[gnu::always_inline]] Result7F& operator=(Result7F&& o) {
        MoveResult7F(this, &o);
        return *this;
    }
};
static_assert(sizeof(Result7F) == 0xBE0);

// one body's sweep (as fn_71003C9F3C gives it)
struct Sweep7F {
    MtxCopy7F mXf;      // 0x000
    Result7F mResult;   // 0x030
    f32 mLift;          // 0xC10
    bool mHit;          // 0xC14
    bool mValid;        // 0xC15

    [[gnu::always_inline]] ~Sweep7F() {}
    [[gnu::always_inline]] Sweep7F(const Sweep7F& o)
        : mXf(o.mXf), mResult(o.mResult), mLift(o.mLift), mHit(o.mHit), mValid(o.mValid) {}
    [[gnu::always_inline]] Sweep7F(Sweep7F&& o)
        : mXf(o.mXf), mResult((Result7F&&)o.mResult), mLift(o.mLift), mHit(o.mHit), mValid(o.mValid) {}
    [[gnu::always_inline]] Sweep7F& operator=(Sweep7F&& o) {
        mXf = o.mXf;
        mResult = (Result7F&&)o.mResult;
        mLift = o.mLift;
        mHit = o.mHit;
        mValid = o.mValid;
        return *this;
    }
};
static_assert(sizeof(Sweep7F) == 0xC18);

struct OptSweep7F {
    union {
        Sweep7F mValue;
    };
    bool mHas;  // 0xC18

    [[gnu::always_inline]] OptSweep7F() : mHas(false) {}
    [[gnu::always_inline]] OptSweep7F(const OptSweep7F& o) : mHas(o.mHas) {
        if (o.mHas)
            new (&mValue) Sweep7F(o.mValue);
    }
    [[gnu::always_inline]] ~OptSweep7F() {
        if (mHas)
            mValue.~Sweep7F();
    }
    [[gnu::always_inline]] void operator=(Sweep7F&& s) {
        if (mHas) {
            mValue = (Sweep7F&&)s;
        } else {
            new (&mValue) Sweep7F((Sweep7F&&)s);
            mHas = true;
        }
    }
};
static_assert(sizeof(OptSweep7F) == 0xC20);

// the step plan
struct Plan7F {
    MtxCopy7F mXf;      // 0x0000
    Result7F mResult;   // 0x0030
    OptSweep7F mFirst;  // 0x0C10
    OptSweep7F mSecond; // 0x1830
    bool mSub;          // 0x2450
    bool mBlocked;      // 0x2451
    bool mValid;        // 0x2452

    [[gnu::always_inline]] ~Plan7F() {}
    [[gnu::always_inline]] Plan7F(const Mtx7F& xf, const Result7F& r, const OptSweep7F& a, const OptSweep7F& b, bool sub, bool blocked,
           bool valid)
        : mXf(xf), mResult(r), mFirst(a), mSecond(b), mSub(sub), mBlocked(blocked), mValid(valid) {}
    [[gnu::always_inline]] Plan7F(const Plan7F& o)
        : mXf(o.mXf), mResult(o.mResult), mFirst(o.mFirst), mSecond(o.mSecond), mSub(o.mSub),
          mBlocked(o.mBlocked), mValid(o.mValid) {}
};
static_assert(sizeof(Plan7F) == 0x2458);

// the end pose: position, w-first rotation and the rest of the mover's state
struct Head7F {
    f32 mPos[3];  // 0x00
    f32 mRot[4];  // 0x0C
    u8 _1C[0x18];
};
static_assert(sizeof(Head7F) == 0x34);

struct HeadCopy7F {
    Head7F mValue;
    [[gnu::always_inline]] HeadCopy7F(const Head7F& h) { memcpy(&mValue, &h, sizeof(Head7F)); }
};
struct Out7F {
    HeadCopy7F mHead;  // 0x00
    Plan7F mPlan;      // 0x38

    [[gnu::always_inline]] Out7F(const Head7F& h, const Plan7F& p) : mHead(h), mPlan(p) {}
    [[gnu::always_inline]] ~Out7F() {}
};
static_assert(sizeof(Out7F) == 0x2490);

// one half of a 0x90-byte contact entry
struct Contact7F {
    u8 _00[4];
    s16 mPoint;      // 0x04
    u8 _06[2];
    f32 mNormal[3];  // 0x08
    f32 mDepth;      // 0x14
    u8 _18[4];
    u8 mShape[0x14]; // 0x1C
    u32 mOwner;      // 0x30, entity handle
    u8 _34[0x14];
};
static_assert(sizeof(Contact7F) == 0x48);

struct Entity7F {
    u32 mHandle;  // 0x000
    u8 _004[0xC];
    s32 mKind;    // 0x010
    u8 _014[0x168 - 0x14];
    u8* mShape;   // 0x168
    u8 _170[0xDD8 - 0x170];
    u8 mFilter[0x18];  // 0xDD8
    f64 mPos[3];       // 0xDF0
    f32 mRot[4];       // 0xE08, w x y z
    u8 _E18[0xEE8 - 0xE18];
    f64 mOrigin[3];    // 0xEE8
    u8 _F00[0xF30 - 0xF00];
    u8* mCaster;  // 0xF30
    u8 _F38[0xF60 - 0xF38];
    u64 mMask;    // 0xF60
    u8 _F68[0x1B80 - 0xF68];
    u8 mWorld[1];  // 0x1B80
};
static_assert(__builtin_offsetof(Entity7F, mRot) == 0xE08);
static_assert(__builtin_offsetof(Entity7F, mWorld) == 0x1B80);

struct Params7F {
    Entity7F* mEntity;
};

// the actor and its two bodies
struct Ctx7F {
    Entity7F* mEntity;
    Params7F* mFirst;
    Params7F* mSecond;
    u8 _18[4];
    f32 mSpeed;  // 0x1C
};

struct Target7F {
    u32 mId;
    f32 mPos[3];
    bool mHas;  // 0x10
};

struct Checker7F {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool Accepts(u8* shape, u8* contactShape, f32* normal);  // +0x18
};

struct Owner7F {
    u8 _00[0x90];
    Checker7F* mChecker;  // 0x90
};

struct Space7F {
    u8 _00[0x10];
    Entity7F* mEntities[0x800];  // 0x10, by handle & 0x7FF
};

Out7F Sweep3C7F78(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, bool force, f32 t)
    __asm__("fn_71003C7F78");

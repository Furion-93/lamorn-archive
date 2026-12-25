// Constructor of a set built from a source object (+0x08, set by the base): the build set at +0x18,
// then one shared pointer per factory of the source (factories at +0x1E8, count at +0x1E0) whose
// result is not null, and a record sized for them. Names are guesses.
#include "util/SharedPtr.h"

void Free(void* ptr);                                     // 0x7100002A38
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 vt_71018197F0[] __asm__("vt_71018197F0");  // 0x71018197F0
extern u8 vt_7101810288[] __asm__("vt_7101810288");  // 0x7101810288, owner block of a raw pointer

struct Deletable {
    virtual void V00();
    virtual void Delete();  // 0x08
};

struct OwnerBlockB0FBDC {
    void* mVtable;   // 0x00
    s32 mRefCount;   // 0x08
    void* mPtr;      // 0x10
};

// a result that may hold an object it owns
struct OptOwnedB0FBDC {
    bool mHas;          // 0x00
    Deletable* mPtr;    // 0x08

    ~OptOwnedB0FBDC() {
        if (mHas && mPtr)
            mPtr->Delete();  // cold
    }
};


// shared pointer from a result: no reference is taken up front
struct SharedB0FBDC {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    SharedB0FBDC(OptOwnedB0FBDC&& made);
    ~SharedB0FBDC() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

[[gnu::always_inline]] inline SharedB0FBDC::SharedB0FBDC(OptOwnedB0FBDC&& made) {
    Deletable* raw = nullptr;
    if (made.mHas) {
        raw = made.mPtr;
        made.mHas = false;
    }
    mPtr = raw;
    mOwner = nullptr;
    if (raw) {
        OwnerBlockB0FBDC* block = (OwnerBlockB0FBDC*)operator new(0x18, "NA(0)", nullptr);
        block->mRefCount = 1;
        block->mVtable = vt_7101810288;
        block->mPtr = raw;
        mOwner = (RefCounted*)block;
    } else {
        mOwner = &gNullResource;
        gNullResource.AddRef();
    }
}

struct SharedVecB0FBDC {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08
};

struct RecordB0FBDC {
    s32 mSize;      // 0x00
    s32 mUnk04;     // 0x04
    u8 mVec[0x68];  // 0x08
    u8 mFlag;       // 0x70 (mVec + 0x68)

    RecordB0FBDC(s32 size) __asm__("_ZN12Record708424C1Ei");  // 0x7100708424
    ~RecordB0FBDC() { Free(*(void**)(mVec + 0x58)); }
};

struct SourceB0FBDC;
void BaseCtorB0FBDC(u8* self) __asm__("Fn_71008C291C");                                   // 0x71008C291C
void BuildSetB0FBDC(u8* self, u8* src) __asm__("_ZN14BuildSet8C2948C1EP12Source8C2948");  // 0x71008C2948
void ReserveB0FBDC(SharedVecB0FBDC* vec, s64 cap) __asm__("Fn_710090D490");               // 0x710090D490
OptOwnedB0FBDC MakeB0FBDC(void* factory) __asm__("Fn_710090D3E8");                         // 0x710090D3E8
void PushB0FBDC(SharedVecB0FBDC* vec, const SharedB0FBDC* p) __asm__("Fn_710090D40C"); // 0x710090D40C
void MoveVecB0FBDC(u8* dst, u8* src) __asm__("Fn_71009527AC");                             // 0x71009527AC

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

void CtorB0FBDC(u8* self) __asm__("fn_7100B0FBDC");

// M: equiv.py --real with the hand-made states of tools/synth/CtorB0FBDC.py: REAL-EQUAL, 94 % / 95 % in 12
// states, no notes; a record sized one too big or a flipped push condition is caught.
// 0x7100B0FBDC
void CtorB0FBDC(u8* self) {
    BaseCtorB0FBDC(self);
    At<u8*>(self, 0) = vt_71018197F0;
    BuildSetB0FBDC(self + 0x18, At<u8*>(self, 8) + 8);
    SharedVecB0FBDC* vec = (SharedVecB0FBDC*)(self + 0x268);
    vec->mData = nullptr;
    vec->mCount = 0;
    vec->mCapacity = 0;
    new (self + 0x278) RecordB0FBDC(1);
    At<u64>(self, 0x2F0) = 0xFFFFFFFF;
    At<s32>(self, 0x2F8) = -1;
    ReserveB0FBDC(vec, At<s32>(At<u8*>(self, 8), 0x1E0));
    for (s64 i = 0; i < vec->mCapacity; i++) {
        SharedB0FBDC p(MakeB0FBDC(At<u8*>(At<u8*>(self, 8), 0x1E8) + i * 16));
        if (p.mPtr)
            PushB0FBDC(vec, &p);
    }
    RecordB0FBDC record(vec->mCount);
    RecordB0FBDC* dst = (RecordB0FBDC*)(self + 0x278);
    *(u64*)dst = *(u64*)&record;
    MoveVecB0FBDC(dst->mVec, record.mVec);
    dst->mFlag = record.mFlag;
}

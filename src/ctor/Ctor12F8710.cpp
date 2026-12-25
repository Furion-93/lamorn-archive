// Constructor of a set built from a source object (+0x08, set by the base): the build set at +0x18,
// then one shared pointer per factory of the source (factories at +0x1E8, count at +0x1E0) whose
// result is not null (the same loop as CtorB0FBDC, without its record). Names are guesses.
#include "util/SharedPtr.h"

void Free(void* ptr);                                     // 0x7100002A38
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 vt_7101819A38[] __asm__("vt_7101819A38");  // 0x7101819A38
extern u8 vt_7101810288[] __asm__("vt_7101810288");  // 0x7101810288, owner block of a raw pointer

struct Deletable {
    virtual void V00();
    virtual void Delete();  // 0x08
};

struct OwnerBlock12F8710 {
    void* mVtable;   // 0x00
    s32 mRefCount;   // 0x08
    void* mPtr;      // 0x10
};

// a result that may hold an object it owns
struct OptOwned12F8710 {
    bool mHas;          // 0x00
    Deletable* mPtr;    // 0x08

    ~OptOwned12F8710() {
        if (mHas && mPtr)
            mPtr->Delete();  // cold
    }
};


// shared pointer from a result: no reference is taken up front
struct Shared12F8710 {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    Shared12F8710(OptOwned12F8710&& made);
    ~Shared12F8710() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

[[gnu::always_inline]] inline Shared12F8710::Shared12F8710(OptOwned12F8710&& made) {
    Deletable* raw = nullptr;
    if (made.mHas) {
        raw = made.mPtr;
        made.mHas = false;
    }
    mPtr = raw;
    mOwner = nullptr;
    if (raw) {
        OwnerBlock12F8710* block = (OwnerBlock12F8710*)operator new(0x18, "NA(0)", nullptr);
        block->mRefCount = 1;
        block->mVtable = vt_7101810288;
        block->mPtr = raw;
        mOwner = (RefCounted*)block;
    } else {
        mOwner = &gNullResource;
        gNullResource.AddRef();
    }
}

struct SharedVec12F8710 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08
};

struct Source12F8710;
void BaseCtor12F8710(u8* self) __asm__("Fn_71008C291C");                                   // 0x71008C291C
void BuildSet12F8710(u8* self, u8* src) __asm__("_ZN14BuildSet8C2948C1EP12Source8C2948");  // 0x71008C2948
void Reserve12F8710(SharedVec12F8710* vec, s64 cap) __asm__("Fn_710090D490");               // 0x710090D490
OptOwned12F8710 Make12F8710(void* factory) __asm__("Fn_710090D3E8");                         // 0x710090D3E8
void Push12F8710(SharedVec12F8710* vec, const Shared12F8710* p) __asm__("Fn_710090D40C"); // 0x710090D40C

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

void Ctor12F8710(u8* self) __asm__("Fn_71012F8710");

// M: the loop latch is placed before the body. Hand-made states (tools/synth/Ctor12F8710.py, equiv
// --real --no-step-in): REAL-EQUAL, 94 % / 95 % (the rest: the result's own destructor, dead after the
// move); a wrong store, clear size or ref count is caught, a wrong factory stride weakly (close pointers).
// 0x71012F8710
void Ctor12F8710(u8* self) {
    BaseCtor12F8710(self);
    At<u8*>(self, 0) = vt_7101819A38;
    BuildSet12F8710(self + 0x18, At<u8*>(self, 8) + 8);
    SharedVec12F8710* vec = (SharedVec12F8710*)(self + 0x268);
    At<s32>(self, 0x280) = 0;
    At<u8*>(self, 0x2D8) = self + 0x284;
    At<s32>(self, 0x300) = -1;
    __builtin_memset(self + 0x2C8, 0, 0x10);
    __builtin_memset(self + 0x268, 0, 0x15);
    __builtin_memset(self + 0x2E0, 0, 0x20);
    At<u16>(self, 0x304) = 0;
    Reserve12F8710(vec, At<s32>(At<u8*>(self, 8), 0x1E0));
    if (vec->mCapacity >= 1) {
        s64 i = 0;
        do {
            Shared12F8710 p(Make12F8710(At<u8*>(At<u8*>(self, 8), 0x1E8) + i * 16));
            if (p.mPtr)
                Push12F8710(vec, &p);
        } while (++i < vec->mCapacity);
    }
}

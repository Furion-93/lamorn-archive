#pragma once
// Types of ResetChannels2AA020.cpp (a header so that the markers in the inline helpers count).
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Quat {
    f32 x, y, z, w;
};

extern const Quat kIdentity __asm__("g_71013C3324");  // 0x71013C3324

struct KeyedRef {
    u64 mKey;
    RefCounted* mObj;

    KeyedRef() : mKey(0), mObj(&gEmptyKeyedObject) { mObj->AddRef(); }
    ~KeyedRef() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();  // cold
    }
};

template <class T>
struct Vector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

void ReserveRefs(void* vec, u64 cap) __asm__(
    "_Z23ReserveHeapShared120FE0P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Pose {
    Quat mA;  // 0x00
    Quat mB;  // 0x10
    bool mOn;       // 0x20

    [[gnu::always_inline]] void Reset() {
        mA = {0.0f, 0.0f, 0.0f, 1.0f};
        mB = {0.0f, 0.0f, 0.0f, 1.0f};
        mOn = false;
    }
};

template <class T>
struct Channel {
    Vector<T> mRefs;  // 0x00
    u32 mWanted;            // 0x10
    Pose mBase;       // 0x14
    Pose mBlendA;     // 0x38
    Pose mBlendB;     // 0x5C

    [[gnu::always_inline]] void Reset(bool full) {
        if (full) {
            #pragma nounroll
            for (T *p = mRefs.mData, *e = mRefs.mData + mRefs.mCount; p != e; ++p)  // cold
                p->~T();  // cold
            mRefs.mCount = 0;  // cold
            mWanted = 0;  // cold
            mBase.Reset();  // cold
        } else {
            u64 n = mWanted;
            s64 count = mRefs.mCount;
            if (count != (s64)n) {
                if ((u64)count < n) {
                    ReserveRefs(&mRefs, n);  // cold
                    s64 add = (s64)n - mRefs.mCount;  // cold
                    T* d = mRefs.mData + mRefs.mCount;  // cold
                    #pragma nounroll
                    for (s64 i = 0; i < add; i++)  // cold
                        new (&d[i]) T();  // cold
                } else {
                    #pragma nounroll
                    for (T *p = mRefs.mData + n, *e = mRefs.mData + count; p != e; ++p)  // cold
                        p->~T();  // cold
                }
                mRefs.mCount = n;  // cold
            }
        }
        mBlendA.Reset();
        mBlendB.Reset();
    }
};
static_assert(sizeof(Channel<KeyedRef>) == 0x80);

struct Transform {
    Quat mRot;   // 0x00
    f32 mDir[4];       // 0x10
    Quat mRot2;  // 0x20
};


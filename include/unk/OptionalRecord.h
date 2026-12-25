#pragma once
// A 0xD8-byte record made of optional vectors and values, kept in a tagged-heap vector, and the
// builder that collects them. Names are guesses.
#include "types.h"

namespace optrec {

struct Vec3f {
    f32 x, y, z;
};
struct Vec4f {
    f32 x, y, z, w;
};

// value + engaged flag; copies only an engaged value
template <typename T>
struct Optional {
    T mValue;
    bool mHas;

    // copy into raw storage
    static void CopyTo(Optional* dst, const Optional* src) {
        dst->mHas = src->mHas;
        // the original reloads the flag after the store (LLVM 19 would forward it)
        if (*(const volatile u8*)&src->mHas)
            dst->mValue = src->mValue;
    }
    Optional& operator=(const T& v) {
        if (mHas) {
            mValue = v;
        } else {
            mValue = v;
            mHas = true;
        }
        return *this;
    }
};

// value + flag, copied as a whole
struct PlainOptional {
    u32 mValue;
    bool mHas;

    static void CopyTo(PlainOptional* dst, const PlainOptional* src) {
        dst->mValue = src->mValue;
        dst->mHas = src->mHas;
    }
};

}  // namespace optrec

struct OptionalRecordD8 {
    optrec::Optional<optrec::Vec3f> mVec3[2];  // 0x00
    optrec::Optional<optrec::Vec4f> mVec4[8];  // 0x20
    optrec::PlainOptional mValues[3];          // 0xC0

    void Reset() {
        for (auto& v : mVec3)
            v.mHas = false;
        for (auto& v : mVec4)
            v.mHas = false;
        for (auto& v : mValues)
            v = {};
    }
};
static_assert(sizeof(OptionalRecordD8) == 0xD8);

namespace optrec {

// Optional<Vec4f>::CopyTo with the value copy cold
inline void CopyVec4(Optional<Vec4f>* dst, const Optional<Vec4f>* src) {
    dst->mHas = src->mHas;
    if (*(const volatile u8*)&src->mHas)
        dst->mValue = src->mValue;  // cold
}

}  // namespace optrec

// copy into raw storage
inline void CopyRecord(OptionalRecordD8* dst, const OptionalRecordD8* src) {
    for (int i = 0; i < 2; i++)
        optrec::Optional<optrec::Vec3f>::CopyTo(&dst->mVec3[i], &src->mVec3[i]);
    for (int i = 0; i < 8; i++)
        optrec::CopyVec4(&dst->mVec4[i], &src->mVec4[i]);
    for (int i = 0; i < 3; i++)
        dst->mValues[i] = src->mValues[i];
}

struct OptionalRecordVector {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OptionalRecordD8* mData;  // 0x08

    void Reserve(u64 capacity);  // 0x710029ABB0
};

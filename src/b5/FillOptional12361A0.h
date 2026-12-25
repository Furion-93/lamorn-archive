#pragma once
// The optional record of FillOptional12361A0.cpp (in a header so that the PGO markers of its inline
// operations apply). Names are guesses.
#include "types.h"

namespace b5 {
struct Object301C94 {
    Object301C94(const Object301C94& o) __asm__("_ZN10DamageInfoC2ERKS_");
    ~Object301C94() __asm__("_ZN2b512Object301C94D1Ev");
    Object301C94& operator=(const Object301C94& o) __asm__("_ZN10DamageInfoaSERKS_");
    u64 unk00[0x4A8 / 8];
};
}  // namespace b5

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct OptObject12361A0 {
    union {
        b5::Object301C94 mValue;
    };
    bool mHas;  // 0x4A8

    explicit OptObject12361A0(const b5::Object301C94& v) : mHas(true) { new (&mValue) b5::Object301C94(v); }
    ~OptObject12361A0() {
        if (mHas)
            mValue.~Object301C94();  // cold
    }
    OptObject12361A0(const OptObject12361A0& o) : mHas(o.mHas) {
        if (mHas)
            new (&mValue) b5::Object301C94(o.mValue);  // warm 1
    }
    OptObject12361A0& operator=(const OptObject12361A0& o) {
        if (this != &o) {
            if (!o.mHas) {
                if (mHas)
                    mValue.~Object301C94();  // warm 1
                mHas = false;
            } else {
                if (mHas) {  // cold
                    mValue = o.mValue;  // cold
                } else {
                    new (&mValue) b5::Object301C94(o.mValue);  // cold
                    mHas = true;  // cold
                }
            }
        }
        return *this;
    }
};

struct Flags12361A0 {
    bool mA, mB, mC;
};

struct Record12361A0 {
    OptObject12361A0 mObject;  // 0x000
    Flags12361A0 mFlags;       // 0x4B0
};

struct OptRecord12361A0 {
    union {
        Record12361A0 mValue;
    };
    bool mHas;  // 0x4B8

    OptRecord12361A0& operator=(const Record12361A0& v) {  // hot
        if (mHas) {
            mValue = v;
        } else {
            new (&mValue) Record12361A0(v);  // warm 999
            mHas = true;  // warm 999
        }
        return *this;
    }
};


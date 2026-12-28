#pragma once
// The answer of FillOptional12361A0.cpp (in a header so that the PGO markers of its inline operations apply). Names are
// guesses.
#include "game/DamageInfo.h"

struct OptionalDamage {
    union {
        DamageInfo mValue;
    };
    bool mValid;  // 0x4A8

    explicit OptionalDamage(const DamageInfo& v) : mValid(true) { new (&mValue) DamageInfo(v); }
    ~OptionalDamage() {
        if (mValid)
            mValue.~DamageInfo();  // cold
    }
    OptionalDamage(const OptionalDamage& o) : mValid(o.mValid) {
        if (mValid)
            new (&mValue) DamageInfo(o.mValue);  // warm 1
    }
    OptionalDamage& operator=(const OptionalDamage& o) {
        if (this != &o) {
            if (!o.mValid) {
                if (mValid)
                    mValue.~DamageInfo();  // warm 1
                mValid = false;
            } else {
                if (mValid) {  // cold
                    mValue = o.mValue;  // cold
                } else {
                    new (&mValue) DamageInfo(o.mValue);  // cold
                    mValid = true;  // cold
                }
            }
        }
        return *this;
    }
};

struct DamageFlags {
    bool mUnk00, mUnk01, mUnk02;
};

struct DamageAnswer {
    OptionalDamage mDamage;  // 0x000
    DamageFlags mFlags;      // 0x4B0
};

struct OptionalAnswer {
    union {
        DamageAnswer mValue;
    };
    bool mValid;  // 0x4B8

    OptionalAnswer& operator=(const DamageAnswer& v) {  // hot
        if (mValid) {
            mValue = v;
        } else {
            new (&mValue) DamageAnswer(v);  // warm 999
            mValid = true;  // warm 999
        }
        return *this;
    }
};

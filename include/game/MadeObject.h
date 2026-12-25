#pragma once
// An object that another one in the properties makes (0x71010DF840). It can belong to the one who asked for it or not.
// Names are guesses.
#include "types.h"

// T has a function Delete
template <typename T>
struct MadeObject {
    struct Source {
        struct Maker {
            virtual void Unk00();
            virtual void Unk08();
            virtual void Unk10();
            virtual void Unk18();
            virtual void Unk20();
            virtual MadeObject Make(const Source* source);  // +0x28
        };

        [[gnu::always_inline]] MadeObject Make() const {
            if (mMaker)
                return mMaker->Make(this);
            return MadeObject();
        }

        Maker* mMaker;  // null: no object
        u64 mUnk08;
    };

    [[gnu::always_inline]] MadeObject() : mIsOwned(false), mObject(nullptr) {}
    [[gnu::always_inline]] MadeObject(MadeObject&& other) : mIsOwned(other.mIsOwned), mObject(other.mObject) {
        other.mIsOwned = false;
    }
    [[gnu::always_inline]] ~MadeObject() {
        if (mIsOwned) {
            if (mObject)            // cold
                mObject->Delete();  // cold
        }
    }

    // takes the object away, null if it belongs to somebody else
    [[gnu::always_inline]] T* Release() {
        if (!mIsOwned)
            return nullptr;
        mIsOwned = false;
        return mObject;
    }

    bool mIsOwned;
    T* mObject;  // 0x08
};

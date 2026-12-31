#pragma once
// A member function with the object that it is called on, for storing and copying it without knowing its arguments.
// Delegate (util/Delegate.h) and Callback (main/Module.h) are the same bytes with the arguments. Names are guesses.
#include "types.h"

struct BoundCallback {
    // a pointer to a member function
    struct Function {
        void* mCode;  // the function, or its offset in the vtable when bit 0 of mAdjust is set
        u64 mAdjust;  // twice the offset of the object
    };

    BoundCallback() = default;
    [[gnu::always_inline, gnu::nodebug]] BoundCallback(void* self, void* function)
        : mSelf(self), mFunction{function, 0}, mPlain(0) {}

    // takes over the callback of `other`. When mPlain is set, the caller still has to point mSelf at this copy
    [[gnu::always_inline, gnu::nodebug]] void CopyFrom(const BoundCallback& other) {
        mSelf = nullptr;
        mFunction = {nullptr, 0};
        mPlain = 0;
        mSelf = other.mSelf;
        mFunction = other.mFunction;
        mPlain = other.mPlain;
    }

    void* mSelf;         // 0x00
    Function mFunction;  // 0x08
    u64 mPlain;          // 0x18, not 0: a plain function to call instead, then mSelf is the callback itself
};
static_assert(sizeof(BoundCallback) == 0x20);

// std::find over 0x20-byte callbacks (object, bound member function, plain function): equal when the
// member functions and the plain functions match and, for callbacks without a plain function, the
// objects match too. Names are guesses.
#include "types.h"

struct Target6A2AF0 {};

struct Callback6A2AF0 {
    Target6A2AF0* mSelf;                  // 0x00
    void (Target6A2AF0::*mInvoke)();      // 0x08
    void* mFn;                            // 0x18

    bool operator==(const Callback6A2AF0& o) const {
        if (mInvoke != o.mInvoke)
            return false;
        if (mFn != o.mFn)
            return false;
        if (o.mFn)
            return true;
        return mSelf == o.mSelf;
    }
};

Callback6A2AF0* FindCallback6A2AF0(Callback6A2AF0* first, Callback6A2AF0* last, const Callback6A2AF0* value);  // 0x71006A2AF0

// m: block layout of the match tests (the original falls through to the found ret) and orr operand order
// 0x71006A2AF0
[[gnu::cold]] Callback6A2AF0* FindCallback6A2AF0(Callback6A2AF0* first, Callback6A2AF0* last, const Callback6A2AF0* value) {  // hot 2
    if (first == last)
        return last;
    do {
        if (first->mInvoke != value->mInvoke) {  // count 10000
        } else if (value->mFn == first->mFn) {  // count 5
            if (value->mFn)  // warm 300
                return first;  // count 1
            if (value->mSelf == first->mSelf)  // warm 300
                return first;  // warm 300
        }
        ++first;  // count 10000
    } while (first != last);  // count 10000
    return last;
}

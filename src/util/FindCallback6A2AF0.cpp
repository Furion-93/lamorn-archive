// std::find over 0x20-byte callbacks (object, bound member function, plain function): equal when the
// member functions and the plain functions match and, for callbacks without a plain function, the
// objects match too. Names are guesses.
#include "util/Delegate.h"

using Callback = Delegate<void()>;

Callback* FindCallback(Callback* first, Callback* last, const Callback* value)
    __asm__("_Z18FindCallback6A2AF0P14Callback6A2AF0S0_PKS_");  // 0x71006A2AF0

// m: block layout of the match tests (the original falls through to the found ret) and orr operand order
// 0x71006A2AF0
[[gnu::cold]] Callback* FindCallback(Callback* first, Callback* last, const Callback* value) {  // hot 2
    if (first == last)
        return last;
    do {
        if (first->mFunction != value->mFunction) {  // count 10000
        } else if (value->mPlain == first->mPlain) {  // count 5
            if (value->mPlain)  // warm 300
                return first;  // count 1
            if (value->mSelf == first->mSelf)  // warm 300
                return first;  // warm 300
        }
        ++first;  // count 10000
    } while (first != last);  // count 10000
    return last;
}

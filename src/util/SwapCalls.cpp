// Exchanges two numbered delegates; one that calls itself keeps pointing at its own place (util/Delegate.h). Names are
// guesses.
#include "util/Delegate.h"

struct CallSlot : Delegate<void()> {
    [[gnu::always_inline]] CallSlot(const CallSlot& other) { Take(other); }
    [[gnu::always_inline]] CallSlot& operator=(const CallSlot& other) {
        if (&other != this)
            Take(other);
        return *this;
    }
    // Copy, where a delegate that calls itself is not rare
    [[gnu::always_inline]] void Take(const CallSlot& other) {
        mSelf = other.mSelf;
        mFunction = other.mFunction;
        mPlain = other.mPlain;
        if (mPlain)
            mSelf = (Target*)this;
    }
};

struct NumberedCall {
    u32 mNumber;     // 0x00
    CallSlot mCall;  // 0x08
};

[[gnu::always_inline]] inline void SwapCalls(NumberedCall* a, NumberedCall* b) {
    NumberedCall old = *a;
    *a = *b;
    *b = old;
}

void SwapCalls627C70(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100627C70");
// 0x7100627C70
void SwapCalls627C70(NumberedCall* a, NumberedCall* b) {
    SwapCalls(a, b);
}

void SwapCallsF7E150(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100F7E150");
// 0x7100F7E150
void SwapCallsF7E150(NumberedCall* a, NumberedCall* b) {
    SwapCalls(a, b);
}

void SwapCallsF7E540(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100F7E540");
// 0x7100F7E540
void SwapCallsF7E540(NumberedCall* a, NumberedCall* b) {
    SwapCalls(a, b);
}

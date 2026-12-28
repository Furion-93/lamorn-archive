// Puts the third of three numbered delegates (SwapCalls.cpp) in its place; the first two are in order after the call.
// Names are guesses.
#include "util/Delegate.h"

struct CallSlot : Delegate<void()> {
    CallSlot(const CallSlot& other) = default;
    [[gnu::always_inline]] CallSlot& operator=(const CallSlot& other) {
        if (&other != this)
            Copy(other);
        return *this;
    }
};

struct NumberedCall {
    s32 mNumber;     // 0x00
    CallSlot mCall;  // 0x08
};

void Swap605B70(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100605B70");  // 0x7100605B70
void SortThree605D20(NumberedCall* a, NumberedCall* b, NumberedCall* c) __asm__("Fn_7100605D20");
// 0x7100605D20
[[gnu::cold]] void SortThree605D20(NumberedCall* a, NumberedCall* b, NumberedCall* c) {
    if (b->mNumber < a->mNumber)
        Swap605B70(a, b);
    if (c->mNumber < b->mNumber) {
        NumberedCall last = *c;
        *c = *b;
        if (last.mNumber < a->mNumber) {
            *b = *a;
            *a = last;
        } else {
            *b = last;
        }
    }
}

void Swap62F600(NumberedCall* a, NumberedCall* b) __asm__("Fn_710062F600");  // 0x710062F600
void SortThree62FC20(NumberedCall* a, NumberedCall* b, NumberedCall* c) __asm__("Fn_710062FC20");
// 0x710062FC20
[[gnu::cold]] void SortThree62FC20(NumberedCall* a, NumberedCall* b, NumberedCall* c) {
    if (b->mNumber < a->mNumber)
        Swap62F600(a, b);
    if (c->mNumber < b->mNumber) {
        NumberedCall last = *c;
        *c = *b;
        if (last.mNumber < a->mNumber) {
            *b = *a;
            *a = last;
        } else {
            *b = last;
        }
    }
}

void Swap605C00(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100605C00");  // 0x7100605C00
void SortThreeEEE3A0(NumberedCall* a, NumberedCall* b, NumberedCall* c) __asm__("Fn_7100EEE3A0");
// 0x7100EEE3A0
[[gnu::cold]] void SortThreeEEE3A0(NumberedCall* a, NumberedCall* b, NumberedCall* c) {
    if (b->mNumber < a->mNumber)
        Swap605C00(a, b);
    if (c->mNumber < b->mNumber) {
        NumberedCall last = *c;
        *c = *b;
        if (last.mNumber < a->mNumber) {
            *b = *a;
            *a = last;
        } else {
            *b = last;
        }
    }
}

void Swap605C90(NumberedCall* a, NumberedCall* b) __asm__("Fn_7100605C90");  // 0x7100605C90
void SortThreeEEE5D0(NumberedCall* a, NumberedCall* b, NumberedCall* c) __asm__("Fn_7100EEE5D0");
// 0x7100EEE5D0
[[gnu::cold]] void SortThreeEEE5D0(NumberedCall* a, NumberedCall* b, NumberedCall* c) {
    if (b->mNumber < a->mNumber)
        Swap605C90(a, b);
    if (c->mNumber < b->mNumber) {
        NumberedCall last = *c;
        *c = *b;
        if (last.mNumber < a->mNumber) {
            *b = *a;
            *a = last;
        } else {
            *b = last;
        }
    }
}

void Swap62F690(NumberedCall* a, NumberedCall* b) __asm__("Fn_710062F690");  // 0x710062F690
void SortThreeF4EC70(NumberedCall* a, NumberedCall* b, NumberedCall* c) __asm__("Fn_7100F4EC70");
// 0x7100F4EC70
[[gnu::cold]] void SortThreeF4EC70(NumberedCall* a, NumberedCall* b, NumberedCall* c) {
    if (b->mNumber < a->mNumber)
        Swap62F690(a, b);
    if (c->mNumber < b->mNumber) {
        NumberedCall last = *c;
        *c = *b;
        if (last.mNumber < a->mNumber) {
            *b = *a;
            *a = last;
        } else {
            *b = last;
        }
    }
}

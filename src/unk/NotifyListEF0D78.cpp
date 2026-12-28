// Calls every listener of the list at +0x6F8 (bound member functions: object +0x18, function
// +0x20) with the same arguments; the next node is read before each call. Names are guesses.
#include "types.h"

struct Target {};

struct Listener {
    u8 _00[0x10];
    Listener* mNext;  // 0x10
    Target* mTarget;  // 0x18
    void (Target::*mFunc)(void* a, u32 b, void* c, f32 d);  // 0x20
};

struct Owner {
    u8 _000[0x6F8];
    Listener* mListeners;  // 0x6F8

    void Notify(void* a, u32 b, void* c, f32 d) __asm__("_ZN11OwnerEF0D786NotifyEPvjS0_f");  // 0x7100EF0D78
};

// 0x7100EF0D78
void Owner::Notify(void* a, u32 b, void* c, f32 d) {
    for (Listener* l = mListeners; l;) {
        Listener* next = l->mNext;  // cold
        (l->mTarget->*l->mFunc)(a, b, c, d);  // cold
        l = next;  // cold
    }
}

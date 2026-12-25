// Calls every listener of the list at +0x6F8 (bound member functions: object +0x18, function
// +0x20) with the same arguments; the next node is read before each call. Names are guesses.
#include "types.h"

struct TargetEF0D78 {};

struct ListenerEF0D78 {
    u8 _00[0x10];
    ListenerEF0D78* mNext;  // 0x10
    TargetEF0D78* mTarget;  // 0x18
    void (TargetEF0D78::*mFunc)(void* a, u32 b, void* c, f32 d);  // 0x20
};

struct OwnerEF0D78 {
    u8 _000[0x6F8];
    ListenerEF0D78* mListeners;  // 0x6F8

    void Notify(void* a, u32 b, void* c, f32 d);  // 0x7100EF0D78
};

// 0x7100EF0D78
void OwnerEF0D78::Notify(void* a, u32 b, void* c, f32 d) {
    for (ListenerEF0D78* l = mListeners; l;) {
        ListenerEF0D78* next = l->mNext;  // cold
        (l->mTarget->*l->mFunc)(a, b, c, d);  // cold
        l = next;  // cold
    }
}

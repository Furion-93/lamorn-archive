// A state machine stepped by event ids after the listeners ran. Names are guesses.
#include "types.h"

// Notifies the listeners, then advances a small state machine on the event id.
struct StateNotifier {
    u8 _00[0x50];
    s32 mState;  // 0x50

    [[gnu::noinline]] u32 Notify(u32 value) __asm__("_ZN14NotifierAB95006NotifyEj");
    void OnEvent(u32 event) __asm__("_ZN19StateNotifierAB94707OnEventEj");  // 0x7100AB9470
};

// 0x7100AB9470
[[gnu::cold]] void StateNotifier::OnEvent(u32 event) {
    Notify(event);
    switch (event) {
    case 6:
    case 22:
        mState = 1;
        break;
    default:
        if (event == 0)
            mState = 4;  // cold
        break;  // cold
    case 9:  // cold
    case 10:  // cold
    case 11:  // cold
        if (mState == 1)  // cold
            mState = 3;  // cold
        break;  // cold
    case 5:  // cold
        mState = 2;  // cold
        break;  // cold
    case 14:  // cold
        if (mState == 3)  // cold
            mState = 1;  // cold
        break;  // cold
    case 23:  // cold
        mState = 0;  // cold
        break;  // cold
    }
}


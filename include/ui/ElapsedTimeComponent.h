#pragma once
// Component 0x862D63F4 counts time, up to a duration if it has one, and tells its listener whether it is under way.
// Names are guesses.
#include "ui/Component.h"

struct ElapsedTimeProps {
    u8 _00[8];
    f32 mDuration;  // 0x08
    u8 _0C[0x11 - 0xC];
    u8 mHasEnd;  // 0x11
};

class CElapsedTimeComponent : public CEntityComponent {
public:
    enum Mode : s32 { kIdle, kStopped, kRunning };

    struct Listener {
        virtual void Unk00();
        virtual void Unk08();
        virtual void Notify(void* source, bool value);  // 0x10
    };

    void SetMode(StateContext* ctx, s32 mode) __asm__("_ZN15ComponentFAD07C7SetModeEP12StateContexti");  // 0x7100FAD07C
    void ReportProgress() __asm__("_ZN15ComponentFACF9C6ReportEv");                                      // 0x7100FACF9C

    void Notify(bool value) {
        if (mListener)
            mListener->Notify(mListenerSource, value);
    }

    u8 _28[0x30 - 0x28];
    ElapsedTimeProps* mProps;  // 0x30
    u8 _38[0x40 - 0x38];
    u8 mListenerSource[8];  // 0x40
    Listener* mListener;    // 0x48
    u8 _50[0x84 - 0x50];
    f32 mElapsed;  // 0x84
    u8 _88[4];
    s32 mMode;  // 0x8C
};

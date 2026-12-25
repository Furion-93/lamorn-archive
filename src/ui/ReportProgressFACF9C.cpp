// Tells the listener (+0x48) whether a timed component is done: an inactive one reports false;
// with a duration (+0x30 settings, flag +0x11) it reports false once the elapsed time (+0x84)
// has reached the duration; otherwise the mode (+0x8C) decides: 2 true, 1 false, 0 whether any
// time has passed. Names are guesses.
#include "ui/Component.h"

extern const f32 kDoneEpsFACF9C __asm__("g_71013BEEAC");  // 1e-5

class ListenerFACF9C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool value);  // 0x10
};

struct TimingFACF9C {
    u8 _00[8];
    f32 mDuration;   // 0x08
    u8 _0C[0x11 - 0xC];
    u8 mTimed;       // 0x11
};

class ComponentFACF9C : public CEntityComponent {
public:
    u8 _28[0x30 - 0x28];
    TimingFACF9C* mTiming;      // 0x30
    u8 _38[0x40 - 0x38];
    u8 mSource[8];              // 0x40
    ListenerFACF9C* mListener;  // 0x48
    u8 _50[0x84 - 0x50];
    f32 mElapsed;               // 0x84
    u8 _88[4];
    s32 mMode;                  // 0x8C

    void Notify(bool value) {
        if (mListener)
            mListener->Notify(mSource, value);
    }

    void Report();  // 0x7100FACF9C
};

// built for size in the original ([[gnu::cold]] = -Os): the notify calls share their tail
// 0x7100FACF9C
[[gnu::cold]] void ComponentFACF9C::Report() {  // hot
    if ((mFlags & 0xF8) != 0xD8) {
        Notify(false);
        return;
    }
    TimingFACF9C* timing = mTiming;
    if (timing->mTimed) {
        f32 t = mElapsed / timing->mDuration;
        f32 left = 0.0f - t >= 0.0f ? -1.0f : t + -1.0f;
        left = left >= 0.0f ? 0.0f : left;
        if (__builtin_fabsf(left) < kDoneEpsFACF9C) {
            Notify(false);
            return;
        }
    }
    s32 mode = mMode;
    if (mode == 2) {
        Notify(true);  // count 10
        return;
    }
    __asm__("" : "+r"(mode));
    if (mode == 1) {
        Notify(false);
        return;
    }
    if (mode == 0)
        Notify(mElapsed > 0.0f);  // count 2000
}

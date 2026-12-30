// Play the events of a track up to a time: each 16-byte event {time, kind, f32, u32} tells the
// listeners of the owner (a DelegateListUUP) about a trigger (kind 0) or a change of one of three
// states (kinds 1-3, on/off messages 4-12, pulses 2/3 at most every 5 frames, each with the refresh of
// slots 1, 13, 14 and 15). Events away from the time only update the state while `quiet`. Message 16
// ends a step that passed over any event. Names are guesses.
#include "math/Constants.h"
#include "math/Near.h"
#include "types.h"

extern u32 gFrame __asm__("g_7101850DC8");  // 0x7101850DC8

struct DelegateNodeUUP;
struct DelegateListUUP {
    DelegateNodeUUP* mHead;

    void Invoke(u32 a, u32 b, void* c);  // 0x7100B707A4
};

struct TrackEvent {
    enum Kind : u8 { kSignal, kLevel, kStateB, kStateC };

    f32 mTime;    // 0x00
    u8 mKind;     // 0x04, Kind
    f32 mValue;   // 0x08
    u32 mId;      // 0x0C
};

struct Track {
    u32 mCount;           // 0x00
    TrackEvent* mEvents;  // 0x08
};

struct TrackState {
    f32 mLevel;      // 0x28
    u32 mStateB;     // 0x2C
    u32 mStateC;     // 0x30
    f32 mLastTime;   // 0x34
    u32 mNext;       // 0x38
};

struct TrackPlayer {
    DelegateListUUP mListeners;  // 0x00
    u8 mUnk08[0x20];
    TrackState mState;           // 0x28
    u8 mUnk3C[8];
    u32 mPulseB;                 // 0x44, frame of the last message 2
    u32 mPulseC;                 // 0x48, frame of the last message 3

    void Refresh(u32 slot) __asm__("_Z10InitDDA848P9ObjDDA848m");  // 0x7100DDA848

    void Notify(u32 msg) { mListeners.Invoke(msg, 0, &mState); }

    void SetLevel(f32 level, bool notify);
    void SetStateB(u32 state, bool notify);
    void SetStateC(u32 state, bool notify);

    void PulseB() {
        if (gFrame - mPulseB >= 5) {
            mPulseB = gFrame;
            Notify(2);
        }
        Refresh(1);
        Refresh(13);
        Refresh(14);
        Refresh(15);
    }

    void Play(const Track* track, f32 time, u32 quiet)
        __asm__("_ZN17TrackPlayer238BC04PlayEPK11Track238BC0fj");  // 0x7100238BC0
};

// M: equiv EQUAL at 100 % / 100 % (104 inputs)
[[gnu::always_inline]] inline void TrackPlayer::SetLevel(f32 level, bool notify) {
    f32 old = mState.mLevel;
    mState.mLevel = level;
    if (!notify)
        return;
    if (level == 0.0f) {
        if (old != 0.0f)
            Notify(4);
        return;
    }
    Notify(old == 0.0f ? 7 : 10);
    Refresh(1);
    Refresh(13);
    Refresh(14);
    Refresh(15);
}

[[gnu::always_inline]] inline void TrackPlayer::SetStateB(u32 state, bool notify) {
    u32 old = mState.mStateB;
    mState.mStateB = state;
    if (!notify)
        return;
    if (state == 0) {
        if (old != 0)
            Notify(5);
        return;
    }
    Notify(old == 0 ? 8 : 11);
    PulseB();
}

[[gnu::always_inline]] inline void TrackPlayer::SetStateC(u32 state, bool notify) {
    u32 old = mState.mStateC;
    mState.mStateC = state;
    if (!notify)
        return;
    if (state == 0) {
        if (old != 0)
            Notify(6);
        return;
    }
    Notify(old == 0 ? 9 : 12);
    if (gFrame - mPulseC >= 5) {
        mPulseC = gFrame;
        Notify(3);
    }
    PulseB();
}

// 0x7100238BC0
void TrackPlayer::Play(const Track* track, f32 time, u32 quiet) {
    u32 next = mState.mNext;
    bool isStateSilentlySet = false;
    for (; next < track->mCount; ++next) {
        const TrackEvent& e = track->mEvents[next];
        if (e.mTime > time)
            break;
        bool notify = IsNear(e.mTime, time, kEpsilon) || !quiet;
        switch (e.mKind) {
        case TrackEvent::kSignal:
            if (notify)
                mListeners.Invoke(0, e.mId, &mState);
            continue;
        case TrackEvent::kLevel: SetLevel(e.mValue, notify); break;
        case TrackEvent::kStateB: SetStateB(e.mId, notify); break;
        case TrackEvent::kStateC: SetStateC(e.mId, notify); break;
        default: continue;
        }
        if (!notify)
            isStateSilentlySet = true;
        mState.mLastTime = e.mTime;
    }
    if (isStateSilentlySet)
        Notify(16);
    mState.mNext = next;
}

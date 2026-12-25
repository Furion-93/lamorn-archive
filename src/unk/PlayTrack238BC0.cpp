// Play the events of a track up to a time: each 16-byte event {time, kind, f32, u32} tells the
// listeners of the owner (a DelegateListUUP) about a trigger (kind 0) or a change of one of three
// states (kinds 1-3, on/off messages 4-12, pulses 2/3 at most every 5 frames, each with the refresh of
// slots 1, 13, 14 and 15). Events away from the time only update the state while `quiet`. Message 16
// ends a step that passed over any event. Names are guesses.
#include "types.h"

extern const f32 kEps238BC0;           // 0x71013BEEAC, 1e-5
extern u32 gFrame238BC0 __asm__("g_7101850DC8");  // 0x7101850DC8

struct DelegateNodeUUP;
struct DelegateListUUP {
    DelegateNodeUUP* mHead;

    void Invoke(u32 a, u32 b, void* c);  // 0x7100B707A4
};

struct TrackEvent238BC0 {
    f32 mTime;    // 0x00
    u8 mKind;     // 0x04
    f32 mValue;   // 0x08
    u32 mId;      // 0x0C
};

struct Track238BC0 {
    u32 mCount;                  // 0x00
    TrackEvent238BC0* mEvents;   // 0x08
};

struct TrackState238BC0 {
    f32 mLevel;      // 0x28
    u32 mStateB;     // 0x2C
    u32 mStateC;     // 0x30
    f32 mLastTime;   // 0x34
    u32 mNext;       // 0x38
};

struct TrackPlayer238BC0 {
    DelegateListUUP mListeners;  // 0x00
    u8 mUnk08[0x20];
    TrackState238BC0 mState;     // 0x28
    u8 mUnk3C[8];
    u32 mPulseB;                 // 0x44, frame of the last message 2
    u32 mPulseC;                 // 0x48, frame of the last message 3

    void Refresh(u32 slot) __asm__("_Z10InitDDA848P9ObjDDA848m");  // 0x7100DDA848

    void Notify(u32 msg) { mListeners.Invoke(msg, 0, &mState); }

    void PulseB() {
        if (gFrame238BC0 - mPulseB >= 5) {
            mPulseB = gFrame238BC0;
            Notify(2);
        }
        Refresh(1);
        Refresh(13);
        Refresh(14);
        Refresh(15);
    }

    void Play(const Track238BC0* track, f32 time, u32 quiet);  // 0x7100238BC0
};

// M: equiv EQUAL at 100 % / 100 % (104 inputs)
// 0x7100238BC0
void TrackPlayer238BC0::Play(const Track238BC0* track, f32 time, u32 quiet) {
    u32 next = mState.mNext;
    if (next < track->mCount) {
    bool played = false;
    for (u64 i = 0;; i++) {
        const TrackEvent238BC0& e = track->mEvents[next + i];
        if (e.mTime > time) {
            next += i;
            break;
        }
        bool now = __builtin_fabsf(e.mTime - time) < kEps238BC0 || !quiet;
        switch (e.mKind) {
        case 0:
            if (now)
                mListeners.Invoke(0, e.mId, &mState);
            goto skip;
        case 1: {
            f32 old = mState.mLevel;
            mState.mLevel = e.mValue;
            if (!now)
                goto mark;
            if (e.mValue == 0.0f) {
                if (old != 0.0f)
                    Notify(4);
            } else {
                Notify(old == 0.0f ? 7 : 10);
                Refresh(1);
                Refresh(13);
                Refresh(14);
                Refresh(15);
            }
            break;
        }
        case 2: {
            u32 old = mState.mStateB;
            mState.mStateB = e.mId;
            if (!now)
                goto mark;
            if (e.mId == 0) {
                if (old != 0)
                    Notify(5);
            } else {
                Notify(old == 0 ? 8 : 11);
                PulseB();
            }
            break;
        }
        case 3: {
            u32 old = mState.mStateC;
            mState.mStateC = e.mId;
            if (!now)
                goto mark;
            if (e.mId == 0) {
                if (old != 0)
                    Notify(6);
            } else {
                Notify(old == 0 ? 9 : 12);
                if (gFrame238BC0 - mPulseC >= 5) {
                    mPulseC = gFrame238BC0;
                    Notify(3);
                }
                PulseB();
            }
            break;
        }
        default:
            goto skip;
        }
        if (false) {
        mark:
            played = true;
        }
        mState.mLastTime = e.mTime;
    skip:
        if (next + i + 1 >= track->mCount) {
            next = next + i + 1;
            break;
        }
    }
    if (played)
        Notify(16);
    }
    mState.mNext = next;
}

#pragma once
// CTimerComponent (component type 0x9e8a4940, vtable 0x71017DC680): fires its state some seconds after it was
// started. Messages start, stop, pause and set it; the linked components show the elapsed part of the duration.
// The property meanings are documented in tools/assets/known/props_s*.tsv, the messages in msgs_s*.tsv; names
// are guesses.
#include "ui/OptionalSender.h"
#include "ui/Ticker.h"

struct TimerProps {
    void* vtable;
    f32 mDuration;              // 0x08, property 651d6dfd, seconds
    f32 mDurationRandomSpread;  // 0x0C, property 800e060e, up to this much is added to the duration
    bool mAutoStart;            // 0x10, property 72c7f9f4
    bool mRepeat;               // 0x11, property 3459bf46
    bool mUseTickStep;          // 0x12, property 77d0eae3: count the tick's own time step, not the clock's
    bool mForgetActivator;      // 0x13, property 60e38c8a: don't remember who activated the entity
};

struct OwnedBlendTargets;

class CTimerComponent : public TPropsComponent<TimerProps> {
public:
    // message ids it handles, all but 'XDEL' and the generic ones only while it is active
    enum : s32 {
        kMsgStart = (s32)0x877ED630,         // from the full duration
        kMsgStop = (s32)0xF064A088,          // and back to the full duration
        kMsgReset = 0x28D66A04,              // to the full duration, running or not
        kMsgPause = (s32)0xC8AF8072,
        kMsgResume = 0x69AD60B1,
        kMsgResumeFrom = 0x126CE257,         // with the float in the payload as the remaining time
        kMsgSetRemaining = (s32)0x9B69196D,  // the same without starting it
        kMsgSetRate = (s32)0xDE356D9C,       // to the float in the payload
        kMsgResetRate = 0x502B58F4,          // to 1
        kMsgFinish = (s32)0xD40755D6,        // no time remains: the next tick fires kStateElapsed
    };
    // states it fires
    enum : u32 {
        kStateElapsed = 0x8B072938,
        kStateTimeMark = 0xFF0E42E6,  // the remaining time falls below the connection's filter value
    };
    // kind of the links to the components that show the progress
    enum : u32 {
        kLinkTargets = 0x59FDFEA8,
    };
    // what Restart does, bits
    enum : u32 {
        kRestartStop = 1,
        kRestartStart = 2,
        kRestartReload = 4,  // every caller sets it, Restart does not look at it
    };

    ~CTimerComponent();                                   // 0x7100C49B18
    u32 GetType() const;                                  // 0x710102063C
    void Activate(StateContext* ctx);                     // 0x7100C49C80, vtable slot 4
    void OnLinksResolved(StateContext* ctx);              // 0x71003CC4E8, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x71003EFD50, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100C49E08, vtable slot 7
    bool InitState(StateContext* ctx);                    // 0x71008930CC, vtable slot 10
    void RegisterTicker();                                // 0x7100C49D9C, vtable slot 12
    f32 GetRemaining() const;                             // 0x710038B9DC, vtable slot 13
    f32 GetProgress() const;                              // 0x7101020624, vtable slot 14
    f32 GetDuration() const;                              // 0x7101020634, vtable slot 15
    void RememberActivator(StateContext* ctx, ActivatorHandle* activator);  // 0x7100B4CA28, vtable slot 11
    void SetRemaining(StateContext* ctx, f32 remaining);  // 0x71003F0710, vtable slot 16

    void Tick(StateContext* ctx, f32 dt);                                   // 0x7100C49594, called by mTicker
    void Restart(u32 mode, StateContext* ctx, const OptionalSender* sender);  // 0x71003F03F4
    void RestartFromProps(StateContext* ctx);                               // 0x7100893138
    void ResolveTargets(StateContext* ctx);                                 // 0x71003CC514

    u64 _38;
    Ticker mTicker;          // 0x40
    f32 mRemaining;          // 0x80, seconds
    f32 mDuration;           // 0x84, seconds, with the random part
    f32 mRate;               // 0x88, how fast the time passes
    OptionalSender mSender;  // 0x8C, who started it: the sender of what it fires
    bool mRunning;           // 0xC8
    OwnedBlendTargets* mTargets;  // 0xD0, owned; null without such links

private:
    void StoreRemaining(StateContext* ctx, f32 remaining);
    void ShowProgress(StateContext* ctx);
    void RestartFromPropsInline(StateContext* ctx);
    void Resume(const SenderInfo& sender);
    void UpdateTicker() { mTicker.SetActive(IsActive() && mRunning); }
};
OFFSET_ASSERT(CTimerComponent, mTicker, 0x40);
OFFSET_ASSERT(CTimerComponent, mSender, 0x8C);
OFFSET_ASSERT(CTimerComponent, mRunning, 0xC8);
OFFSET_ASSERT(CTimerComponent, mTargets, 0xD0);

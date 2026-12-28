#pragma once
// CLoopTimerComponent (component type 0x046fad23, vtable 0x71017DC740): a time that runs from a start to a length
// and then stops or goes back. On the way it fires the events of its tracks. A CurveDriver (kTypeCurveDriver) on the
// same entity may drive its rate. The property meanings are documented in tools/assets/known/props_s*.tsv, the
// messages in msgs_s*.tsv; names are guesses.
#include "ui/MessageRecord.h"
#include "ui/OptionalSender.h"
#include "ui/Ticker.h"

struct LoopTimerProps {
    // an event of a track: fires when the time reaches mTime
    struct Key {
        f32 mTime;   // 0x00, seconds
        u32 mUnk04;  // 0x04
        s32 mOrder;  // 0x08, among the events of the same time
    };
    struct Track {
        u16 mConnection;  // 0x00, index of the connection its events fire
        u8 _02[6];
        s32 mNumKeys;  // 0x08
        Key* mKeys;    // 0x10
    };

    void* vtable;
    s32 mNumTracks;     // 0x08, property a835fd69
    s32 mMaxTracks;     // 0x0C
    Track* mTracks;     // 0x10
    f32 mStartTime;     // 0x18, property c1b65ed5
    f32 mLength;        // 0x1C, property af069ef4, seconds
    f32 mLoopStart;     // 0x20, property 9c5ce296: where the next round starts
    f32 mRate;          // 0x24, property 539686f8
    bool mAutoStart;    // 0x28, property 84b0b3fb
    bool mLoop;         // 0x29, property 61e5abe2: go on at mLoopStart instead of stopping at the end
    bool mNoTick;       // 0x2A, property 07a19707: the time does not advance by itself
    bool mFireAsSelf;   // 0x2B, property 3fd27672: fire as this component, not as the one who started it
};
SIZE_ASSERT(LoopTimerProps::Key, 0xC);
SIZE_ASSERT(LoopTimerProps::Track, 0x18);
OFFSET_ASSERT(LoopTimerProps, mStartTime, 0x18);
OFFSET_ASSERT(LoopTimerProps, mFireAsSelf, 0x2B);

class CLoopTimerComponent : public TPropsComponent<LoopTimerProps> {
public:
    // message ids it handles, all but 'XDEL' and the generic ones only while it is active
    enum : s32 {
        kMsgStart = (s32)0x94B33AF7,      // from the start time
        kMsgStop = (s32)0x84B4F938,       // and back to the start time
        kMsgPause = (s32)0xFDD4EC9C,
        kMsgResume = 0x7F236F59,
        kMsgRewind = 0x37CFCA40,          // to the start time, running or not
        kMsgSetTime = 0x4527BB62,         // to the float in the payload
        kMsgStartAt = (s32)0xB7724353,    // from the float in the payload
        kMsgSetRate = 0x24D2FD4B,         // to the float in the payload
        kMsgResetRate = (s32)0x927E8920,  // to the one of the properties
    };
    // the state it fires besides those of the tracks
    enum : u32 {
        kStateEndReached = 0xDB32B8C6,
    };

    ~CLoopTimerComponent();                               // 0x7100C49ED0
    u32 GetType() const;                                  // 0x7101020B64
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x710087BA44, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7101020AD8, vtable slot 7
    bool InitState(StateContext* ctx);                    // 0x71010209B0, vtable slot 10
    void RememberActivator(StateContext* ctx, ActivatorHandle* activator);  // 0x71010209AC, vtable slot 11, empty
    void RegisterTicker();                                // 0x7100C49FCC, vtable slot 12
    f32 GetTime() const;                                  // 0x7101020B3C, vtable slot 13
    f32 GetProgress() const;                              // 0x7101020B44, vtable slot 14
    f32 GetLength() const;                                // 0x7101020B58, vtable slot 15
    void SetTime(StateContext* ctx, f32 time);            // 0x7101020B10, vtable slot 16

    void Tick(StateContext* ctx, f32 dt);                 // 0x710024C5F0, called by mTicker
    void FireEvents(StateContext* ctx, f32 from, f32 to);  // 0x710024C8FC (src/ui/LoopTimerEvents.cpp)
    void Resume(Message* msg);                            // 0x710087BE48
    void StartAt(Message* msg, MessageValue* time);       // 0x710087BF8C

    u64 _38;
    Ticker mTicker;        // 0x40
    MessageRecord mStart;  // 0x80, the message that started it
    f32 mTime;             // 0xD8, seconds
    f32 mRate;             // 0xDC, how fast the time passes
    bool mRunning;         // 0xE0

private:
    void FireEndReached(StateContext* ctx);
    void UpdateTicker() { mTicker.SetActive(IsActive() && mRunning); }
};
OFFSET_ASSERT(CLoopTimerComponent, mTicker, 0x40);
OFFSET_ASSERT(CLoopTimerComponent, mStart, 0x80);
OFFSET_ASSERT(CLoopTimerComponent, mTime, 0xD8);
OFFSET_ASSERT(CLoopTimerComponent, mRunning, 0xE0);

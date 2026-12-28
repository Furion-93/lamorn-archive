// Fills an event record (sender, source, kind, a {time, value} pair offset by the source's base time)
// and passes it to the source's listener. Names are guesses.
#include "types.h"

typedef u64 U64A4 __attribute__((aligned(4)));

struct Event;

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnEvent(void* sender, Event* event);  // +0x10
};

struct Source {
    void* mVtable;        // 0x00
    Listener* mListener;  // 0x08
    u8 mUnk10[8];
    s32 mBaseTime;        // 0x18
};

struct Event {
    u8 mKind;  // 0x00
    u8 mPad01[3];
    union {
        U64A4 mPair;  // 0x04
        struct {
            s32 mTime;   // 0x04
            u32 mValue;  // 0x08
        };
    };
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct EventRecord {
    void* mSender;    // 0x00
    Source* mSource;  // 0x08
    Event mEvent;     // 0x10

    void Init(void* sender, Source* source, u8 kind, const u64* pair)
        __asm__("_ZN17EventRecordD606984InitEPvP12SourceD60698hPKm");  // 0x7100D60698
};

// 0x7100D60698
void EventRecord::Init(void* sender, Source* source, u8 kind, const u64* pair) {
    mEvent.mKind = kind;
    mSender = sender;
    mSource = source;
    mEvent.mPair = *pair;
    mEvent.mUnk10 = 0;
    mEvent.mUnk18 = 0;
    mEvent.mTime += source->mBaseTime;
    if (source->mListener)
        source->mListener->OnEvent(sender, &mEvent);
}

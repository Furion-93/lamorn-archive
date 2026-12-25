// Fills an event record (sender, source, kind, a {time, value} pair offset by the source's base time)
// and passes it to the source's listener. Names are guesses.
#include "types.h"

typedef u64 U64A4D60698 __attribute__((aligned(4)));

struct EventD60698;

struct ListenerD60698 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnEvent(void* sender, EventD60698* event);  // +0x10
};

struct SourceD60698 {
    void* mVtable;               // 0x00
    ListenerD60698* mListener;   // 0x08
    u8 mUnk10[8];
    s32 mBaseTime;               // 0x18
};

struct EventD60698 {
    u8 mKind;  // 0x00
    u8 mPad01[3];
    union {
        U64A4D60698 mPair;  // 0x04
        struct {
            s32 mTime;   // 0x04
            u32 mValue;  // 0x08
        };
    };
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct EventRecordD60698 {
    void* mSender;           // 0x00
    SourceD60698* mSource;   // 0x08
    EventD60698 mEvent;      // 0x10

    void Init(void* sender, SourceD60698* source, u8 kind, const u64* pair);  // 0x7100D60698
};

// 0x7100D60698
void EventRecordD60698::Init(void* sender, SourceD60698* source, u8 kind, const u64* pair) {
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

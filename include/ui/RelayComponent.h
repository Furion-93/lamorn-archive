#pragma once
// CRelayComponent (component type 0x8fe0bfc9, vtable 0x71017D9D50): passes an event on. A trigger message
// fires its kStateTriggered connections, so one event reaches many receivers. The property meanings are
// documented in tools/assets/known/props_s*.tsv (f59484e6, 49d81978); names are guesses.
#include "ui/ValueComponent.h"

struct RelayProps {
    void* vtable;
    bool mFireOnce;           // 0x08, property f59484e6: passes on only the first trigger, then deactivates the entity
    bool mQueueWhileInactive;  // 0x09, property 49d81978: keeps a trigger that comes too early for later
};

// the triggers that wait for the relay, as a ring buffer
struct SenderQueue {
    SenderInfo* mData;  // 0x00
    u64 mHead;          // 0x08, index of the oldest entry
    u64 mTail;          // 0x10, index behind the newest one
    s32 mCapacity;      // 0x18
    s32 mCount;         // 0x1C

    [[gnu::always_inline]] ~SenderQueue() {
        mCount = 0;
        mHead = 0;
        mTail = 0;
        if (mData) {
            HeapFree(mData);
            mData = nullptr;
        }
        mCapacity = 0;
    }
    SenderInfo& Front() { return mData[mHead >= (u64)(s64)mCapacity ? mHead - mCapacity : mHead]; }
};
SIZE_ASSERT(SenderQueue, 0x20);

class CRelayComponent : public TPropsComponent<RelayProps> {
public:
    // message ids it handles
    enum : u32 {
        kMsgTrigger = 0xD432447E,          // passes on the message's sender
        kMsgTriggerAsReceived = 0x029B6A9F,  // the component that sent the message is the sender
        kMsgTriggerAsLinked = 0x409781B6,  // the linked object is the sender (kLinkSender), if there is one
    };
    enum : u32 {
        kStateTriggered = 0xB4A0C8C1,
    };
    // kind of the link that names the sender for kMsgTriggerAsLinked, with an optional bone
    enum : u32 {
        kLinkSender = 0xC67940E7,
    };

    ~CRelayComponent();                                   // 0x7100C41970
    u32 GetType() const;                                  // 0x7101005944
    u32 GetClassType() const;                             // 0x7101005950
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x710030A800, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x710096500C, vtable slot 7
    bool InitState(StateContext* ctx);                    // 0x7100C41AF0, vtable slot 10

    void Trigger(StateContext* ctx, SenderInfo* sender);        // 0x710030B03C
    void TriggerQueued(StateContext* ctx, SenderInfo* sender);  // 0x7100965110
    void TriggerAsReceived(StateContext* ctx, Message* msg);    // 0x710030B294

    bool mTriggered;     // 0x38
    SenderQueue mQueue;  // 0x40

private:
    void TriggerAsLinked(StateContext* ctx, Message* msg);
};
OFFSET_ASSERT(CRelayComponent, mTriggered, 0x38);
OFFSET_ASSERT(CRelayComponent, mQueue, 0x40);
SIZE_ASSERT(CRelayComponent, 0x60);

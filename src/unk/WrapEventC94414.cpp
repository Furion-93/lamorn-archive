// Hands an event on to the target: when the event carries both records it goes out wrapped in a pair
// event (vtable 0x71017BE490), with only the first one in a single event (0x71017C5108), else as it
// is. No target gives 0. Names are guesses.
#include "types.h"

struct Record3DB598 {
    u64 mWords[0xF];
    Record3DB598(const Record3DB598& o);  // 0x71003DB598
};

struct Event {
    virtual void Unk00();
    virtual void Unk08();
    virtual u64 Id();                       // 0x10
    virtual const Record3DB598* Second();   // 0x18
    virtual const Record3DB598* First();    // 0x20
};

struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual f32 Handle(void* a1, void* event);  // 0x20
};

extern u8 g_71017BE490[] __asm__("g_71017BE490");  // vtable of the pair event
extern u8 g_71017C5108[] __asm__("g_71017C5108");  // vtable of the single event

struct PairEvent {
    void* mVtable;          // 0x00
    u64 mId;                // 0x08
    Record3DB598 mFirst;    // 0x10
    Record3DB598 mSecond;   // 0x88
};

struct SingleEvent {
    void* mVtable;          // 0x00
    u64 mId;                // 0x08
    Record3DB598 mFirst;    // 0x10
};

struct Forwarder {
    u8 unk00[0x20];
    Target* mTarget;  // 0x20
};

f32 WrapEvent(Forwarder* self, void* a1, Event* event)
    __asm__("_Z15WrapEventC94414P15ForwarderC94414PvP11EventC94414");

// 0x7100C94414
f32 WrapEvent(Forwarder* self, void* a1, Event* event) {  // hot
    if (!self->mTarget)
        return 0.0f;  // cold
    const Record3DB598* second = event->Second();
    const Record3DB598* first = event->First();
    if (second && first) {
        u64 id = event->Id();
        PairEvent pair = {g_71017BE490, id, *first, *second};
        return self->mTarget->Handle(a1, &pair);
    }
    if (first) {
        u64 id = event->Id();  // warm
        SingleEvent single = {g_71017C5108, id, *first};  // warm
        return self->mTarget->Handle(a1, &single);  // warm
    }
    return self->mTarget->Handle(a1, event);  // cold
}

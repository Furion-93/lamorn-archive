// Fall, UsePoint_JumpToPoint: starts a jump from a message: first every listener of the jump component gets the
// message, then the four animations in it (each a plain name or a group of up to 8 pairs) are built into a record and
// sent to the component as an event. Two kinds of messages are known, one for each form. Names are guesses.
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct ListenerObject {};

struct MessageListener {
    u8 _00[0x10];
    MessageListener* mNext;                                         // 0x10
    ListenerObject* mTarget;                                        // 0x18
    void (ListenerObject::*mFunc)(void* a, u32 b, void* c, f32 d);  // 0x20
};

struct JumpComponent {
    u8 _000[0x88];
    u8 mHandler[0x6F8 - 0x88];    // 0x088
    MessageListener* mListeners;  // 0x6F8

    // OwnerEF0D78::Notify (0x7100EF0D78) inline
    [[gnu::always_inline]] void Notify(void* a, u32 b, void* c, f32 d) {
        for (MessageListener* l = mListeners; l;) {
            MessageListener* next = l->mNext;
            (l->mTarget->*l->mFunc)(a, b, c, d);
            l = next;
        }
    }
};

struct IdPair {
    u32 a, b;
};

struct IdPairs {
    s32 mCount;
    IdPair mItems[8];

    IdPairs(const IdPairs& o) : mCount(o.mCount) {
        IdPair* d = mItems;
        const IdPair* s = o.mItems;
        for (s64 n = mCount; n != 0; n--) {
            d->a = s->a;
            d->b = s->b;
            ++s;
            ++d;
        }
    }
};

struct AnimationGroup {
    u32 mId;         // 0x00
    IdPairs mPairs;  // 0x04
};
static_assert(sizeof(AnimationGroup) == 0x48);

// a plain value (kind 0) or a group (kind 1), and one more word
struct AnimationChoice {
    union {
        u32 mValue;
        struct {
            s32 mIndex;
            AnimationGroup mGroup;
        } mRef;
    };
    u8 mKind;    // 0x4C
    u32 mExtra;  // 0x50

    AnimationChoice(u32 value, u32 extra) : mValue(value), mKind(0), mExtra(extra) {}
    AnimationChoice(const AnimationGroup& group, u32 extra) : mKind(1), mExtra(extra) {
        mRef.mIndex = -1;
        mRef.mGroup.mId = group.mId;
        new (&mRef.mGroup.mPairs) IdPairs(group.mPairs);
    }
};
static_assert(sizeof(AnimationChoice) == 0x54);

struct JumpMessage {
    u8 _00[8];
    u32 mType;  // 0x08
    union {
        struct {
            u32 mName[4];   // 0x0C
            u32 mResult;    // 0x1C
            u32 mExtra[4];  // 0x20
        } mNames;
        struct {
            AnimationGroup mGroups[4];  // 0x00C
            u32 mResult;                // 0x12C
            u32 mExtra[4];              // 0x130
        } mGroups;
    };
};
static_assert(__builtin_offsetof(JumpMessage, mGroups.mResult) == 0x12C);

struct JumpRecord {
    u8 mData[0x150];
};

void BuildRecord(JumpRecord* out, const AnimationChoice* a, const AnimationChoice* b, const AnimationChoice* c,
                 const AnimationChoice* d) __asm__("Fn_7100EF2924");

struct JumpRecordCopy {
    u8 mData[0x150];
};
void CopyRecord(JumpRecordCopy* dst, const JumpRecord* src) __asm__("Fn_71004D0984");

struct JumpEvent {
    JumpComponent* mOwner;   // 0x000
    JumpRecordCopy mRecord;  // 0x008
    u32 mResult;             // 0x158
    u8 _15C[0x2AC - 0x15C];
    u8 mFlag;       // 0x2AC
    void* m2B0;     // 0x2B0
    void* mBuffer;  // 0x2B8

    JumpEvent(JumpComponent* owner, const JumpRecord& record, u32 result) : mOwner(owner) {
        CopyRecord(&mRecord, &record);
        mResult = result;
        mFlag = 0;
        m2B0 = nullptr;
        mBuffer = nullptr;
    }
    [[gnu::always_inline]] ~JumpEvent() { HeapFree(mBuffer); }
};

void SendEvent(void* handler, void* a, u32 b, JumpEvent* event, f32 d) __asm__("_Z10Init4CF060P9Obj4CF060mjPhf");

struct JumpHandler {
    JumpComponent* mOwner;
};

static constexpr u32 kNamesMessage = 0xF87E56D7;
static constexpr u32 kGroupsMessage = 0xDC34D3D0;

void HandleJumpMessage(JumpHandler* self, void* a, u32 b, JumpMessage** message,
                       f32 d) __asm__("_Z14Dispatch67C5E0P10Self67C5E0PvjPP13Message67C5E0f");

// M: the original keeps the event's address in x23 from before Fn_7100EF2924 on and puts the buffer free
// after the return; REAL-EQUAL with tools/synth/Dispatch67C5E0.py and --native 0x7100EF2924,0x71004D0984
// (a swapped group, a plain value and the pair copy are caught; the slots' -1 header and extra words and
// the event's result lie past the 64 bytes of a stack buffer that equiv compares).
// Cold like an untrained function in the original (pair copies not unrolled); the helpers it inlines are
// always_inline here.
// 0x710067C5E0
[[gnu::cold]] void HandleJumpMessage(JumpHandler* self, void* a, u32 b, JumpMessage** message, f32 d) {
    self->mOwner->Notify(a, b, message, d);
    JumpMessage* jump = *message;
    if (!jump)
        return;
    JumpRecord record;
    u32 result;
    if (jump->mType == kNamesMessage) {
        AnimationChoice first(jump->mNames.mName[0], jump->mNames.mExtra[0]);
        AnimationChoice second(jump->mNames.mName[1], jump->mNames.mExtra[1]);
        AnimationChoice third(jump->mNames.mName[2], jump->mNames.mExtra[2]);
        AnimationChoice fourth(jump->mNames.mName[3], jump->mNames.mExtra[3]);
        BuildRecord(&record, &first, &second, &third, &fourth);
        result = jump->mNames.mResult;
    } else if (jump->mType == kGroupsMessage) {
        AnimationChoice first(jump->mGroups.mGroups[0], jump->mGroups.mExtra[0]);
        AnimationChoice second(jump->mGroups.mGroups[1], jump->mGroups.mExtra[1]);
        AnimationChoice third(jump->mGroups.mGroups[2], jump->mGroups.mExtra[2]);
        AnimationChoice fourth(jump->mGroups.mGroups[3], jump->mGroups.mExtra[3]);
        BuildRecord(&record, &first, &second, &third, &fourth);
        result = jump->mGroups.mResult;
    } else {
        return;
    }
    JumpEvent event(self->mOwner, record, result);
    SendEvent(self->mOwner->mHandler, a, b, &event, d);
}

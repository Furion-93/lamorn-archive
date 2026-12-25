// Handles a message for an owner: first every listener of the owner's list at +0x6F8 gets it, then a
// message of type 0xF87E56D7 (four plain values) or 0xDC34D3D0 (four groups of up to 8 id pairs) is
// turned into four slots, built into a record (Fn_7100EF2924) and sent as an event through
// Init4CF060 of the owner's +0x88. Names are guesses.
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct TargetEF0D78 {};

struct Listener67C5E0 {
    u8 _00[0x10];
    Listener67C5E0* mNext;  // 0x10
    TargetEF0D78* mTarget;  // 0x18
    void (TargetEF0D78::*mFunc)(void* a, u32 b, void* c, f32 d);  // 0x20
};

struct Owner67C5E0 {
    u8 _000[0x88];
    u8 mHandler[0x6F8 - 0x88];  // 0x088
    Listener67C5E0* mListeners;  // 0x6F8

    // OwnerEF0D78::Notify (0x7100EF0D78) inline
    [[gnu::always_inline]] void Notify(void* a, u32 b, void* c, f32 d) {
        for (Listener67C5E0* l = mListeners; l;) {
            Listener67C5E0* next = l->mNext;
            (l->mTarget->*l->mFunc)(a, b, c, d);
            l = next;
        }
    }
};

struct Pair67C5E0 {
    u32 a, b;
};

struct PairVec67C5E0 {
    s32 mCount;
    Pair67C5E0 mItems[8];

    PairVec67C5E0(const PairVec67C5E0& o) : mCount(o.mCount) {
        Pair67C5E0* d = mItems;
        const Pair67C5E0* s = o.mItems;
        for (s64 n = mCount; n != 0; n--) {
            d->a = s->a;
            d->b = s->b;
            ++s;
            ++d;
        }
    }
};

struct Group67C5E0 {
    u32 mId;              // 0x00
    PairVec67C5E0 mPairs;  // 0x04
};
static_assert(sizeof(Group67C5E0) == 0x48);

// a plain value (kind 0) or a group (kind 1), and one more word
struct Slot67C5E0 {
    union {
        u32 mValue;
        struct {
            s32 mIndex;
            Group67C5E0 mGroup;
        } mRef;
    };
    u8 mKind;    // 0x4C
    u32 mExtra;  // 0x50

    Slot67C5E0(u32 value, u32 extra) : mValue(value), mKind(0), mExtra(extra) {}
    Slot67C5E0(const Group67C5E0& group, u32 extra) : mKind(1), mExtra(extra) {
        mRef.mIndex = -1;
        mRef.mGroup.mId = group.mId;
        new (&mRef.mGroup.mPairs) PairVec67C5E0(group.mPairs);
    }
};
static_assert(sizeof(Slot67C5E0) == 0x54);

struct Message67C5E0 {
    u8 _00[8];
    u32 mType;  // 0x08
    union {
        struct {
            u32 mValues[4];  // 0x0C
            u32 mResult;     // 0x1C
            u32 mExtra[4];   // 0x20
        } mPlain;
        struct {
            Group67C5E0 mGroups[4];  // 0x00C
            u8 _12C_pad[0];
            u32 mResult;             // 0x12C
            u32 mExtra[4];           // 0x130
        } mGroups;
    };
};
static_assert(__builtin_offsetof(Message67C5E0, mGroups.mResult) == 0x12C);

struct Record67C5E0 {
    u8 mData[0x150];
};

void BuildRecordEF2924(Record67C5E0* out, const Slot67C5E0* a, const Slot67C5E0* b, const Slot67C5E0* c,
                       const Slot67C5E0* d) __asm__("Fn_7100EF2924");

struct RecordCopy67C5E0 {
    u8 mData[0x150];
};
void CopyRecord4D0984(RecordCopy67C5E0* dst, const Record67C5E0* src) __asm__("Fn_71004D0984");

struct Event67C5E0 {
    Owner67C5E0* mOwner;     // 0x000
    RecordCopy67C5E0 mRecord;  // 0x008
    u32 mResult;             // 0x158
    u8 _15C[0x2AC - 0x15C];
    u8 mFlag;                // 0x2AC
    void* m2B0;              // 0x2B0
    void* mBuffer;           // 0x2B8

    Event67C5E0(Owner67C5E0* owner, const Record67C5E0& record, u32 result) : mOwner(owner) {
        CopyRecord4D0984(&mRecord, &record);
        mResult = result;
        mFlag = 0;
        m2B0 = nullptr;
        mBuffer = nullptr;
    }
    [[gnu::always_inline]] ~Event67C5E0() { HeapFree(mBuffer); }
};

void SendEvent4CF060(void* handler, void* a, u32 b, Event67C5E0* event, f32 d) __asm__(
    "_Z10Init4CF060P9Obj4CF060mjPhf");

struct Self67C5E0 {
    Owner67C5E0* mOwner;
};

void Dispatch67C5E0(Self67C5E0* self, void* a, u32 b, Message67C5E0** msgp, f32 d);

// M: the original keeps the event's address in x23 from before Fn_7100EF2924 on and puts the buffer free
// after the return; REAL-EQUAL with tools/synth/Dispatch67C5E0.py and --native 0x7100EF2924,0x71004D0984
// (a swapped group, a plain value and the pair copy are caught; the slots' -1 header and extra words and
// the event's result lie past the 64 bytes of a stack buffer that equiv compares).
// Cold like an untrained function in the original (pair copies not unrolled); the helpers it inlines are
// always_inline here.
// 0x710067C5E0
[[gnu::cold]] void Dispatch67C5E0(Self67C5E0* self, void* a, u32 b, Message67C5E0** msgp, f32 d) {
    self->mOwner->Notify(a, b, msgp, d);
    Message67C5E0* msg = *msgp;
    if (!msg)
        return;
    Record67C5E0 record;
    u32 result;
    if (msg->mType == 0xF87E56D7) {
        Slot67C5E0 s0(msg->mPlain.mValues[0], msg->mPlain.mExtra[0]);
        Slot67C5E0 s1(msg->mPlain.mValues[1], msg->mPlain.mExtra[1]);
        Slot67C5E0 s2(msg->mPlain.mValues[2], msg->mPlain.mExtra[2]);
        Slot67C5E0 s3(msg->mPlain.mValues[3], msg->mPlain.mExtra[3]);
        BuildRecordEF2924(&record, &s0, &s1, &s2, &s3);
        result = msg->mPlain.mResult;
    } else if (msg->mType == 0xDC34D3D0) {
        Slot67C5E0 s0(msg->mGroups.mGroups[0], msg->mGroups.mExtra[0]);
        Slot67C5E0 s1(msg->mGroups.mGroups[1], msg->mGroups.mExtra[1]);
        Slot67C5E0 s2(msg->mGroups.mGroups[2], msg->mGroups.mExtra[2]);
        Slot67C5E0 s3(msg->mGroups.mGroups[3], msg->mGroups.mExtra[3]);
        BuildRecordEF2924(&record, &s0, &s1, &s2, &s3);
        result = msg->mGroups.mResult;
    } else {
        return;
    }
    Event67C5E0 event(self->mOwner, record, result);
    SendEvent4CF060(self->mOwner->mHandler, a, b, &event, d);
}

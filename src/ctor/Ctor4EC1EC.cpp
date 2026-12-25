// build-flags: -fno-builtin-memcpy
// Message handler of a component that queues senders: 0x668FE46C (when the component is in state 0xD8
// and the queue is empty or the options allow more) appends {the world's value at +0x6F0924, the
// message's sender} to the ring at +0x80 (inline single-element insert at the end), notifies the
// listener at +0x48 and, when the options say so, posts 'VTCI'; 'LEDX' drops the listener; 'VTCI' /
// 'PMCA' / 'VTCA' / 'PMCI' go to their handlers and the rest to the default one (as
// src/ui/RelayComponent.cpp). Names are guesses.
// equiv: REAL-EQUAL with tools/synth/HandleMessage4EC1EC.py (--real --no-step-in --native 0x71004EC734);
// 67 % covered: the rest are the insert's middle paths and its doubling loop, dead for an insert at the end.
#include "ui/Component.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Message4EC1EC {
    u32 mSender;       // 0x00
    u32 mEntityId;     // 0x04
    SenderInfo mInfo;  // 0x08
    u32 mType;         // 0x40
};

// the sender's optional reference
struct Ref4EC1EC {
    u8 mBytes[0x30];
};

struct Entry4EC1EC {
    u32 mValue;      // 0x00
    u32 mSender;     // 0x04
    Ref4EC1EC mRef;  // 0x08
    bool mValid;     // 0x38

    [[gnu::always_inline]] void Set(u32 value, u32 sender, bool valid, const Ref4EC1EC& ref) {
        mValue = value;
        mSender = sender;
        mValid = valid;
        if (valid)
            memcpy(&mRef, &ref, 0x30);
    }
    [[gnu::always_inline]] void Set(const Entry4EC1EC& o) { Set(o.mValue, o.mSender, o.mValid, o.mRef); }
};
static_assert(sizeof(Entry4EC1EC) == 0x3C);

struct Ring4EC1EC {
    Entry4EC1EC* mData;  // 0x00
    u64 mHead;           // 0x08
    u64 mTail;           // 0x10
    s32 mCapacity;       // 0x18
    s32 mCount;          // 0x1C

    [[gnu::always_inline]] u64 Wrap(u64 i) const {
        u64 cap = (s64)mCapacity;
        u64 idx = i + mHead;
        return idx - (idx >= cap ? cap : 0);
    }
    [[gnu::always_inline]] s64 WrapSigned(s64 i) const {
        s64 cap = mCapacity;
        s64 idx = i + (s64)mHead;
        return idx + (idx < 0 ? cap : -(idx >= cap ? cap : 0));
    }
};

void Reserve4EC1EC(Ring4EC1EC* ring, u64 capacity) __asm__("_Z10Init4EC734P9Obj4EC734m");  // 0x71004EC734

[[gnu::always_inline]] static inline void Insert4EC1EC(Ring4EC1EC* ring, s64 pos, u32 value, u32 sender, bool valid,
                                                       const Ref4EC1EC& ref) {
    u64 need = (s64)ring->mCount + 1;
    if (need >= (u64)(s64)ring->mCapacity) {
        if (need <= 4)
            need = 4;
        if (need > (u64)(s64)ring->mCapacity) {
            s32 doubled = ring->mCapacity * 2;
            u64 cap = (u32)(doubled > 4 ? doubled : 4);
            while (cap < need)
                cap <<= 1;
            Reserve4EC1EC(ring, cap);
        }
    }
    if (pos == 0) {
        u64 cap = (s64)ring->mCapacity;
        u64 head = ring->mHead - 1;
        if (head + cap < head)
            head += cap;
        ring->mHead = head;
        ring->mData[ring->Wrap(0)].Set(value, sender, valid, ref);
    } else if (pos == ring->mCount) {
        u64 cap = (s64)ring->mCapacity;
        u64 tail = ring->mTail;
        ring->mData[tail - (tail >= cap ? cap : 0)].Set(value, sender, valid, ref);
        tail = ring->mTail + 1;
        ring->mTail = tail - (tail >= (u64)(s64)ring->mCapacity ? (u64)(s64)ring->mCapacity : 0);
    } else if (pos < ring->mCount / 2) {
#pragma nounroll
        for (s64 i = 0; i < pos; ++i)
            ring->mData[ring->WrapSigned(i - 1)].Set(ring->mData[ring->Wrap(i)]);
        ring->mData[ring->WrapSigned(pos - 1)].Set(value, sender, valid, ref);
        u64 cap = (s64)ring->mCapacity;
        u64 head = ring->mHead - 1;
        if (head + cap < head)
            head += cap;
        ring->mHead = head;
    } else {
#pragma nounroll
        for (s64 i = ring->mCount; i > pos; --i)
            ring->mData[ring->Wrap(i)].Set(ring->mData[ring->Wrap(i - 1)]);
        ring->mData[ring->Wrap(pos)].Set(value, sender, valid, ref);
        u64 cap = (s64)ring->mCapacity;
        u64 tail = ring->mTail + 1;
        ring->mTail = tail - (tail >= cap ? cap : 0);
    }
    ring->mCount++;
}

class Listener4EC1EC {
public:
    virtual void V00();
    virtual void Remove(void* owner);            // +0x08
    virtual void Notify(void* owner, int kind);  // +0x10
};

struct Options4EC1EC {
    u8 _00[8];
    bool mPost;  // 0x08
};

struct World4EC1EC {
    u8 _00[0x6F0924];
    u32 mValue;  // 0x6F0924
};

struct Self4EC1EC {
    u8 _00[0x1C];
    u8 mState;                 // 0x1C, bits 3..7
    u8 _1D[0x30 - 0x1D];
    Options4EC1EC* mOptions;   // 0x30
    u8 _38[8];
    u8 mOwner[8];              // 0x40
    Listener4EC1EC* mListener; // 0x48
    u8 _50[0x80 - 0x50];
    Ring4EC1EC mQueue;         // 0x80
};

class EventPoster {
public:
    void Post(u32 value, const TSharedPtr<void>& payload);  // 0x71004BF7AC
};

void ActivateObject4EC1EC(Self4EC1EC* self, void* ctx, Message4EC1EC* msg) __asm__(
    "_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void HandleVTCI4EC1EC(Self4EC1EC* self, void* ctx, Message4EC1EC* msg) __asm__("Fn_71005072C4");
void HandleVTCA4EC1EC(Self4EC1EC* self, void* ctx, Message4EC1EC* msg) __asm__("Fn_7100507A34");
void ClearPending4EC1EC(Self4EC1EC* self, void* ctx, Message4EC1EC* msg) __asm__(
    "_ZN10Node55868C12ClearPendingEPvS0_");
void HandleDefault4EC1EC(Self4EC1EC* self, void* ctx, Message4EC1EC* msg) __asm__("Fn_710042FD18");

void HandleMessage4EC1EC(Self4EC1EC* self, World4EC1EC* world, Message4EC1EC* msg) __asm__(
    "_Z10Init4EC1ECP9Obj4EC1ECPhS1_ffffffff");  // 0x71004EC1EC

// 0x71004EC1EC
void HandleMessage4EC1EC(Self4EC1EC* self, World4EC1EC* world, Message4EC1EC* msg) {
    switch (msg->mType) {
    case 0x668FE46C: {
        if ((self->mState & 0xF8) != 0xD8)
            return;
        if (self->mQueue.mCount != 0 && self->mOptions->mPost)
            return;
        Reserve4EC1EC(&self->mQueue, (s64)self->mQueue.mCount + 1);
        {
            u32 sender = msg->mInfo.sender;
            u32 value = world->mValue;
            bool valid = msg->mInfo.valid;
            Ref4EC1EC ref;
            if (valid)
                memcpy(&ref, msg->mInfo.ref, 0x30);
            Insert4EC1EC(&self->mQueue, self->mQueue.mCount, value, sender, valid, ref);
        }
        if (self->mListener)
            self->mListener->Notify(self->mOwner, 1);
        if (self->mOptions->mPost) {
            TSharedPtr<void> none;
            ((EventPoster*)self)->Post(0x49435456, none);
        }
        return;
    }
    case 0x5844454C:
        if (self->mListener)
            self->mListener->Remove(self->mOwner);
        self->mListener = nullptr;
        return;
    case 0x49435456:
        return HandleVTCI4EC1EC(self, world, msg);
    case 0x41434D50:
        return ActivateObject4EC1EC(self, world, msg);
    case 0x41435456:
        return HandleVTCA4EC1EC(self, world, msg);
    case 0x49434D50:
        return ClearPending4EC1EC(self, world, msg);
    default:
        return HandleDefault4EC1EC(self, world, msg);
    }
}

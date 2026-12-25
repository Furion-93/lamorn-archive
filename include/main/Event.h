#pragma once
#include "main/MainLoop.h"

// message posted to the input systems: kind + data + owner reference (0x18 bytes)
struct Event {
    Event(s32 kind, void* data, const TRef<RefCounted>& owner) : mKind(kind), mData(data), mOwner(owner) {}
    Event(s32 kind, const ResHandle& res) : mKind(kind), mData(res.mData), mOwner(res.mObj) {}
    Event(s32 kind, s32 sub, const ResHandle& res) : mKind(kind), mSub(sub), mData(res.mData), mOwner(res.mObj) {}

    Event(const Event& o) : mId(o.mId), mData(o.mData), mOwner(o.mOwner) {}

    union {
        struct {
            s32 mKind;
            s32 mSub;
        };
        u64 mId;
    };
    void* mData;
    TRef<RefCounted> mOwner;
};
SIZE_ASSERT(Event, 0x18);

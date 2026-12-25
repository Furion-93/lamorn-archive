#pragma once
#include "types.h"

// Hands a node to a sink by its kind: kind 8 marks it done and flushes the pending chain (each node's
// flags hold the offset back to the next one, bit 1 ends the chain), kind 2 hands over its payload,
// anything else goes to the handler the sink returns for 0x17. Names are guesses.
struct NodeE7C24C {
    virtual void Retain();             // 0x00
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void* Payload();           // 0x30
    virtual bool IsKind(u32 kind);     // 0x38
    u8 _08[0x18 - 0x08];
    u32 mFlags;  // 0x18: bit 0 done, bit 1 last, the rest the offset back to the next node
};

struct HandlerE7C24C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool Handle(NodeE7C24C* node);  // 0x18
};

struct SinkE7C24C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual bool Add(void* item);  // 0x30
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual bool Query(u32 what, HandlerE7C24C** out);  // 0x60
};

struct FilterE7C24C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual bool Accepts(void* payload);  // 0x30
};

// The visitor's fields as offsets from `this`: the three instances are the same member of differently laid out
// classes (one sees its object through a base at +0x18, so the sink sits at -0x10).
template <s64 SinkOff, s64 FilterOff, s64 PendingOff>
struct VisitorE7C24C {
    SinkE7C24C*& Sink() { return *(SinkE7C24C**)((u8*)this + SinkOff); }
    FilterE7C24C*& Filter() { return *(FilterE7C24C**)((u8*)this + FilterOff); }
    NodeE7C24C*& Pending() { return *(NodeE7C24C**)((u8*)this + PendingOff); }
    bool Visit(NodeE7C24C* node);
};

template <s64 SinkOff, s64 FilterOff, s64 PendingOff>
[[gnu::always_inline]] inline bool VisitorE7C24C<SinkOff, FilterOff, PendingOff>::Visit(NodeE7C24C* node) {
    if (!node->IsKind(8)) {
        if (!node->IsKind(2)) {
            HandlerE7C24C* handler = nullptr;  // cold
            if (!Sink()->Query(0x17, &handler)) return false;
            return handler->Handle(node);
        }
        void* payload = node->Payload();
        bool added = payload != nullptr;
        if (payload) {
            node->Retain();
            added = Sink()->Add(payload);
        }
        return (payload != nullptr) & added;
    }
    node->mFlags |= 1;  // cold
    for (NodeE7C24C* cur = Pending(); cur && (cur->mFlags & 1); cur = Pending()) {
        u32 flags = cur->mFlags;
        if (Filter()->Accepts(cur->Payload())) {
            cur->Retain();
            Sink()->Add(cur);
        }
        Pending() = (flags & 2) ? nullptr : (NodeE7C24C*)((u64)cur - (flags & ~3u));
    }
    return true;
}


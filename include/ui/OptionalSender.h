#pragma once
// The remembered sender of a component: who started it, passed on as the sender of what it fires later. Both the
// sender and its entity reference may be missing. Names are guesses.
#include "ui/Component.h"

// SenderInfo's copy constructor and assignment: the reference is only copied when there is one
[[gnu::always_inline]] inline void CopySender(SenderInfo& to, const SenderInfo& from) {
    to.sender = from.sender;
    to.valid = from.valid;
    if (from.valid)
        memcpy(to.ref, from.ref, sizeof(to.ref));
}
[[gnu::always_inline]] inline void AssignSender(SenderInfo& to, const SenderInfo& from) {
    to.sender = from.sender;
    if (&to == &from)
        return;
    if (from.valid) {
        bool had = to.valid;
        memcpy(to.ref, from.ref, sizeof(to.ref));
        if (!had)
            to.valid = true;
    } else {
        to.valid = false;
    }
}

struct OptionalSender {
    SenderInfo mValue;  // 0x00
    bool mHasValue;     // 0x38

    OptionalSender() : mHasValue(false) {}
    [[gnu::always_inline]] explicit OptionalSender(const SenderInfo& sender) : mHasValue(true) {
        CopySender(mValue, sender);
    }
    [[gnu::always_inline]] OptionalSender(const OptionalSender& other) : mHasValue(other.mHasValue) {
        if (other.mHasValue)
            CopySender(mValue, other.mValue);
    }

    // the sender, or `other` without one
    [[gnu::always_inline]] void GetOr(SenderInfo& to, const SenderInfo& other) const {
        if (mHasValue)
            CopySender(to, mValue);
        else
            CopySender(to, other);
    }
    [[gnu::always_inline]] void Set(const SenderInfo& sender) {
        if (mHasValue) {
            AssignSender(mValue, sender);
        } else {
            CopySender(mValue, sender);
            mHasValue = true;
        }
    }
    [[gnu::always_inline]] OptionalSender& operator=(const OptionalSender& other) {
        if (this == &other)
            return *this;
        if (other.mHasValue)
            Set(other.mValue);
        else
            mHasValue = false;
        return *this;
    }
};
SIZE_ASSERT(OptionalSender, 0x3C);

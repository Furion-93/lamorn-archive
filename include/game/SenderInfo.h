#pragma once
// Who sends a message or sets something off, and where they stood at that moment. A receiver gets it with the message
// (ui/Message.h) and passes it on as the sender of what it fires itself; a spawner puts its entities there, damage
// remembers it for the one who does it. Names are guesses.
#include "math/Transform.h"
#include "util/Bytes.h"
#include "util/PlacementNew.h"

// a place that may be missing; it is only copied when it is there
struct OptionalPlace : OptionalMatrix34 {
    [[gnu::always_inline]] OptionalPlace() { mValid = false; }
    [[gnu::always_inline]] explicit OptionalPlace(const Matrix34& place) {
        CopyBytes(&mMatrix, &place, sizeof(Matrix34));
        mValid = true;
    }
    [[gnu::always_inline]] OptionalPlace(const OptionalPlace& other) {
        mValid = other.mValid;
        if (other.mValid)
            CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
    }
    [[gnu::always_inline]] OptionalPlace(OptionalPlace&& other) {
        mValid = other.mValid;
        if (other.mValid)
            CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
    }
    [[gnu::always_inline]] OptionalPlace& operator=(OptionalPlace&& other) {
        return *this = static_cast<const OptionalPlace&>(other);
    }
    [[gnu::always_inline]] OptionalPlace& operator=(const OptionalPlace& other) {
        if (this != &other) {
            if (other.mValid) {
                bool wasValid = mValid;
                CopyBytes(&mMatrix, &other.mMatrix, sizeof(Matrix34));
                if (!wasValid)
                    mValid = true;
            } else {
                mValid = false;
            }
        }
        return *this;
    }
};

struct SenderInfo {
    u32 sender;  // 0x00, handle of the component or the entity
    union {
        OptionalMatrix34 mPlace;  // 0x04
        // the same place under the names that generated code uses
        struct {
            u8 ref[sizeof(Matrix34)];  // 0x04
            bool valid;                // 0x34
        };
    };
};
SIZE_ASSERT(SenderInfo, 0x38);
OFFSET_ASSERT(SenderInfo, valid, 0x34);

// a sender without a place
[[gnu::always_inline]] inline void FillSender(SenderInfo& to, u32 id) {
    to.sender = id;
    to.mPlace.mValid = false;
}
// a sender at `place`
[[gnu::always_inline]] inline void FillSender(SenderInfo& to, u32 id, const Matrix34* place) {
    to.sender = id;
    Matrix34* matrix = &to.mPlace.mMatrix;
    to.mPlace.mValid = true;
    CopyBytes(matrix, place, sizeof(Matrix34));
}

// SenderInfo's copy constructor and assignment: the place is only copied when there is one
[[gnu::always_inline]] inline void CopySender(SenderInfo& to, const SenderInfo& from) {
    to.sender = from.sender;
    to.valid = from.valid;
    if (from.valid)
        CopyBytes(&to.mPlace.mMatrix, &from.mPlace.mMatrix, sizeof(Matrix34));
}
[[gnu::always_inline]] inline void AssignSender(SenderInfo& to, const SenderInfo& from) {
    to.sender = from.sender;
    if (&to == &from)
        return;
    if (from.valid) {
        bool had = to.valid;
        CopyBytes(&to.mPlace.mMatrix, &from.mPlace.mMatrix, sizeof(Matrix34));
        if (!had)
            to.valid = true;
    } else {
        to.valid = false;
    }
}

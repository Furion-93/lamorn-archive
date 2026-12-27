// build-flags: -fno-builtin-memcpy
// A component comparing two values (+0xC8 current, +0xCC target): on a change of direction (or when
// forced) it sends the state of the new direction, then fires the connections of the threshold state
// whose condition (==, !=, >, >=, <, <= with a tolerance of 1) holds for the current value, limited
// to the range between the two values unless forced; finally it sends a state when the current value
// is at one of two props. Names are guesses.
// Cold (optsize: the float constants come from the literal pool as in the original). The direction's
// state is looked up through a switch on addresses (a relative lookup table in both), and the limit
// state's SendState is shared through a pointer to the constant.
// Status M: block layout (the original puts the direction change and the threshold loop out of line).
#include "ui/Component.h"

enum ComparisonKind { kEqual, kNotEqual, kGreater, kGreaterEqual, kLess, kLessEqual };

// the filter of a connection: the value of the component against another one
struct Comparison {
    u8 _00[8];
    u32 kind;   // 0x08
    f32 value;  // 0x0C
};

struct RangeProps {
    u8 _00[0x20];
    f32 low;   // 0x20
    f32 high;  // 0x24
};

enum Direction { kAtTarget, kGoingDown, kGoingUp };

struct RangeComponent : CEntityComponent {
    u8 _28[0x30 - 0x28];
    RangeProps* mProps;  // 0x30
    u8 _38[0xC8 - 0x38];
    f32 mCurrent;    // 0xC8
    f32 mTarget;     // 0xCC
    u32 mDirection;  // 0xD0
};

static const u32 kStateCompares = 0x53FB60BF;
static const u32 kStateAtTarget = 0x9DD7CF6F;  // 0x71013BECEC
static const u32 kStateDown = 0xA2E7DFB1;      // 0x71013BEA24
static const u32 kStateUp = 0x60BEE329;        // 0x71013BEC94
static const u32 kStateAtLow = 0x43671708;     // 0x71013BEE70
static const u32 kStateAtHigh = 0x6B082751;    // 0x71013BE8C8

static inline Connection* FindConnection(Connection* it, Connection* end, u32 state) {
    for (; it != end; ++it)
        if (it->state == state)
            return it;
    return end;
}

// CEntityComponent::SendState, inlined
[[gnu::always_inline]] static inline void SendStateInline(CEntityComponent* self, const u32& state, StateContext* ctx) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        }
    }
}

static inline const u32& GetDirectionState(u32 direction) {
    switch (direction) {
    case kAtTarget:
        return kStateAtTarget;
    case kGoingDown:
        return kStateDown;
    case kGoingUp:
        return kStateUp;
    }
    __builtin_unreachable();
}

void UpdateValue(RangeComponent* self, StateContext* ctx,
                 u32 force) __asm__("_Z17UpdateRange23DD70P14RangeComponentP12StateContextj");

// 0x710023DD70
[[gnu::cold]] void UpdateValue(RangeComponent* self, StateContext* ctx, u32 force) {
    f32 cur = self->mCurrent;
    f32 target = self->mTarget;
    u32 direction = !(target < cur) ? kGoingUp : kGoingDown;
    bool atTarget = __builtin_fabsf(target - cur) < 0.01f;
    if (atTarget)
        direction = kAtTarget;
    if (force || direction != self->mDirection) {
        self->mDirection = direction;
        SendStateInline(self, GetDirectionState(direction), ctx);
        atTarget = self->mDirection == kAtTarget;
    }
    if (!force && atTarget)
        return;
    ComponentDef* def = self->mDef;
    Connection* conn = FindConnection(def->connections, def->connections + def->numConnections, kStateCompares);
    Connection* end = def->connections + def->numConnections;
    for (; conn != end; conn = FindConnection(conn + 1, def->connections + def->numConnections, kStateCompares)) {
        Comparison* comparison = (Comparison*)conn->filter;
        f32 a = self->mCurrent;
        f32 wanted = comparison->value;
        if (!force) {
            f32 b = self->mTarget;
            f32 low = b < a ? b : a;
            if (wanted < low && !(__builtin_fabsf(low - wanted) < 1.0f))
                continue;
            f32 high = b < a ? a : b;
            if (wanted > high && !(__builtin_fabsf(high - wanted) < 1.0f))
                continue;
        }
        bool fire;
        switch (comparison->kind) {
        case kEqual:
            fire = __builtin_fabsf(a - wanted) < 1.0f;
            break;
        case kNotEqual:
            fire = !(__builtin_fabsf(a - wanted) < 1.0f);
            break;
        case kGreater:
            fire = a > wanted && !(__builtin_fabsf(a - wanted) < 1.0f);
            break;
        case kGreaterEqual:
            fire = !(a < wanted) || __builtin_fabsf(wanted - a) < 1.0f;
            break;
        case kLess:
            fire = a < wanted && !(__builtin_fabsf(a - wanted) < 1.0f);
            break;
        case kLessEqual:
            fire = !(a > wanted) || __builtin_fabsf(wanted - a) < 1.0f;
            break;
        default:
            continue;
        }
        if (!fire)
            continue;
        SenderInfo sender;
        sender.valid = false;
        sender.sender = self->mEntity->id;
        ConnectionArgs args;
        FireConnection(self, ctx, conn, &args, &sender);
    }
    RangeProps* props = self->mProps;
    f32 a = self->mCurrent;
    const u32* state;
    if (__builtin_fabsf(a - props->low) < 1e-5f)
        state = &kStateAtLow;
    else if (__builtin_fabsf(a - props->high) < 1e-5f)
        state = &kStateAtHigh;
    else
        return;
    self->SendState(*state, ctx);
}

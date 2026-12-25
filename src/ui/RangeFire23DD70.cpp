// build-flags: -fno-builtin-memcpy
// A component comparing two values (+0xC8 current, +0xCC target): on a change of direction (or when
// forced) it sends the state of the new direction, then fires the connections of the threshold state
// whose condition (==, !=, >, >=, <, <= with a tolerance of 1) holds for the current value, limited
// to the range between the two values unless forced; finally it sends a state when the current value
// is at one of two limits. Names are guesses.
// Cold (optsize: the float constants come from the literal pool as in the original). The direction's
// state is looked up through a switch on addresses (a relative lookup table in both), and the limit
// state's SendState is shared through a pointer to the constant.
// Status M: block layout (the original puts the direction change and the threshold loop out of line).
#include "ui/Component.h"

struct CompareInfo23DD70 {
    u8 _00[8];
    u32 kind;    // 0x08, 0 ==, 1 !=, 2 >, 3 >=, 4 <, 5 <=
    f32 value;   // 0x0C
};

struct CompareEntity23DD70 {
    u8 _00[0x18];
    u32 id;  // 0x18
};

struct Limits23DD70 {
    u8 _00[0x20];
    f32 low;   // 0x20
    f32 high;  // 0x24
};

struct RangeComponent : CEntityComponent {
    u8 _28[0x30 - 0x28];
    Limits23DD70* mLimits;  // 0x30
    u8 _38[0xC8 - 0x38];
    f32 mCurrent;  // 0xC8
    f32 mTarget;   // 0xCC
    u32 mDir;      // 0xD0, 0 at the target, 1 down, 2 up
};

static const u32 kStateThreshold = 0x53FB60BF;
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
[[gnu::always_inline]] static inline void SendStateInline(CEntityComponent* self, const u32& state,
                                                          StateContext* ctx) {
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

static inline const u32& DirState(u32 dir) {
    switch (dir) {
    case 0:
        return kStateAtTarget;
    case 1:
        return kStateDown;
    case 2:
        return kStateUp;
    }
    __builtin_unreachable();
}

void UpdateRange23DD70(RangeComponent* self, StateContext* ctx, u32 force);  // 0x710023DD70

// 0x710023DD70
[[gnu::cold]] void UpdateRange23DD70(RangeComponent* self, StateContext* ctx, u32 force) {
    f32 cur = self->mCurrent;
    f32 target = self->mTarget;
    u32 dir = !(target < cur) ? 2 : 1;
    bool atTarget = __builtin_fabsf(target - cur) < 0.01f;
    if (atTarget)
        dir = 0;
    if (force || dir != self->mDir) {
        self->mDir = dir;
        SendStateInline(self, DirState(dir), ctx);
        atTarget = self->mDir == 0;
    }
    if (!force && atTarget)
        return;
    ComponentDef* def = self->mDef;
    Connection* conn = FindConnection(def->connections, def->connections + def->numConnections, kStateThreshold);
    Connection* end = def->connections + def->numConnections;
    for (; conn != end;
         conn = FindConnection(conn + 1, def->connections + def->numConnections, kStateThreshold)) {
        CompareInfo23DD70* info = *(CompareInfo23DD70**)((u8*)conn + 0x20);
        f32 a = self->mCurrent;
        f32 v = info->value;
        if (!force) {
            f32 b = self->mTarget;
            f32 lo = b < a ? b : a;
            if (v < lo && !(__builtin_fabsf(lo - v) < 1.0f))
                continue;
            f32 hi = b < a ? a : b;
            if (v > hi && !(__builtin_fabsf(hi - v) < 1.0f))
                continue;
        }
        bool fire;
        switch (info->kind) {
        case 0:
            fire = __builtin_fabsf(a - v) < 1.0f;
            break;
        case 1:
            fire = !(__builtin_fabsf(a - v) < 1.0f);
            break;
        case 2:
            fire = a > v && !(__builtin_fabsf(a - v) < 1.0f);
            break;
        case 3:
            fire = !(a < v) || __builtin_fabsf(v - a) < 1.0f;
            break;
        case 4:
            fire = a < v && !(__builtin_fabsf(a - v) < 1.0f);
            break;
        case 5:
            fire = !(a > v) || __builtin_fabsf(v - a) < 1.0f;
            break;
        default:
            continue;
        }
        if (!fire)
            continue;
        SenderInfo sender;
        sender.valid = false;
        sender.sender = ((CompareEntity23DD70*)self->mEntity)->id;
        ConnectionArgs args;
        FireConnection(self, ctx, conn, &args, &sender);
    }
    Limits23DD70* limits = self->mLimits;
    f32 a = self->mCurrent;
    const u32* state;
    if (__builtin_fabsf(a - limits->low) < 1e-5f)
        state = &kStateAtLow;
    else if (__builtin_fabsf(a - limits->high) < 1e-5f)
        state = &kStateAtHigh;
    else
        return;
    self->SendState(*state, ctx);
}

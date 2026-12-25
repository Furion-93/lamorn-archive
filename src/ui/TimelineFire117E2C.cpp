// build-flags: -fno-builtin-memcpy
// A component with a moving position (a -> b): fires the connections of one state whose threshold lies
// in the range covered (the threshold equal to the start position excluded, 1e-5 tolerance at the
// ends), then sends the enter / leave states of the given transition. Names are guesses.
// The states are sent through a pointer to the constant: in the original the last SendState of each case
// was sunk into one copy (address phi `ldr w22, [x8]`), case 4's first one keeps the immediate.
// Status M: block layout (the original puts the return right after the switch and the threshold loop,
// whose float temporaries are spilled around FireConnection, out of line) and the first search's exit test.
// tools/synth/FireThresholds117E2C.py, MP4_EQUIV_POINTEE_AT=0x71000E9EE0=0x10 equiv.py --real --no-step-in:
// REAL-EQUAL (93 % / 94 %).
#include "ui/Component.h"

// what a threshold connection points at (+0x20 of the connection)
struct ThresholdInfo {
    u8 _00[8];
    f32 value;   // 0x08
    u32 dir;     // 0x0C, which way it fires: 0 both, 1 forward, 2 backward
};

struct ThresholdEntity {
    u8 _00[0x18];
    u32 id;  // 0x18
};

struct TimelineComponent : CEntityComponent {
    u8 _28[0x9C - 0x28];
    s8 kind : 6;  // 0x9C, 0 backward, 1 forward
};

static const u32 kStateThreshold = 0x76B9A40B;
static const u32 kStateEnter = 0xEA9F5B1A;  // 0x71013BEB54
static const u32 kStateLeave = 0x6D13A268;  // 0x71013BEA9C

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

void FireThresholds117E2C(TimelineComponent* self, StateContext* ctx, s32 transition, f32 from, f32 to);  // 0x7100117E2C

// 0x7100117E2C
void FireThresholds117E2C(TimelineComponent* self, StateContext* ctx, s32 transition, f32 from, f32 to) {  // hot
    ComponentDef* def = self->mDef;
    Connection* conn = FindConnection(def->connections, def->connections + def->numConnections, kStateThreshold);
    Connection* end = def->connections + def->numConnections;
    f32 lo = from < to ? from : to;
    f32 hi = from < to ? to : from;
    for (; conn != end;
         conn = FindConnection(conn + 1, def->connections + def->numConnections, kStateThreshold)) {  // cold
        ThresholdInfo* info = *(ThresholdInfo**)((u8*)conn + 0x20);  // cold
        f32 v = info->value;  // cold
        if (__builtin_fabsf(from - v) < 1e-5f)  // cold
            continue;  // cold
        if (!(v >= lo || __builtin_fabsf(lo - v) < 1e-5f))  // cold
            continue;  // cold
        if (!(v <= hi || __builtin_fabsf(hi - v) < 1e-5f))  // cold
            continue;  // cold
        if (self->kind == 1) {  // cold
            if (!(info->dir == 0 || info->dir == 1))  // cold
                continue;  // cold
        } else if (self->kind == 0) {  // cold
            if (!(info->dir == 0 || info->dir == 2))  // cold
                continue;  // cold
        } else {  // cold
            continue;  // cold
        }
        SenderInfo sender;  // cold
        sender.valid = false;  // cold
        sender.sender = ((ThresholdEntity*)self->mEntity)->id;  // cold
        ConnectionArgs args;  // cold
        FireConnection(self, ctx, conn, &args, &sender);  // cold
    }
    const u32* state;
    switch (transition) {
    case 1:
        state = &kStateEnter;
        break;
    case 2:
        state = &kStateLeave;
        break;
    case 4:
        SendStateInline(self, kStateLeave, ctx);
        state = &kStateEnter;
        break;
    case 5:
        self->SendState(kStateEnter, ctx);
        state = &kStateLeave;
        break;
    default:
        return;
    }
    SendStateInline(self, *state, ctx);
}

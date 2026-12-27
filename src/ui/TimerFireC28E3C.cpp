// build-flags: -fno-builtin-memcpy
// Two components that wait: the time counts up to the limit for "on" or for "off", then the state for that goes out and
// the listener hears a 0. The code is the same but for the places of the members, the limits and the states. Names are
// guesses.
#include "ui/Component.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct ValueListener {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* source, s32 arg);  // +0x10
};

// CEntityComponent::SendState inlined (the connection arguments start empty, the sender is this
// component)
[[gnu::always_inline]] static inline void SendTimerState(CEntityComponent* self, u32 state, StateContext* ctx) {
    alignas(ConnectionArgs) u8 argsBuf[sizeof(ConnectionArgs)];
    SenderInfo sender;
    const u8* src = self->mEntity->ref;
    sender.sender = self->mId;
    u8* dst = sender.ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    ConnectionArgs* args = new (argsBuf) ConnectionArgs(Opaque(&gNullResourceDirect));
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state)                            // count 5000
                FireConnection(self, ctx, conn, args, &sender);  // count 990
        } while (++conn != end);  // count 5000
    }
    args->~ConnectionArgs();
}

template <u32 TimeOff, u32 FlagOff, u32 LimitOn, u32 LimitOff, u32 StateAfterOn, u32 StateAfterOff>
[[gnu::always_inline]] inline void TickTimer(CEntityComponent* self, StateContext* ctx, f32 dt) {
    u8* base = (u8*)self;
    f32 time = *(f32*)(base + TimeOff) + dt;
    bool on = *(u8*)(base + FlagOff);
    u8* params = *(u8**)(base + 0x30);
    *(f32*)(base + TimeOff) = time;
    if (on) {
        if (!(time >= *(f32*)(params + LimitOn)))
            return;
        SendTimerState(self, StateAfterOn, ctx);  // inline SendTimerState
    } else {
        if (!(time >= *(f32*)(params + LimitOff)))
            return;
        SendTimerState(self, StateAfterOff, ctx);  // inline SendTimerState
    }
    if (ValueListener* listener = *(ValueListener**)(base + 0x48))
        listener->Notify(base + 0x40, 0);
}

void UpdateFirstTimer(CEntityComponent* self, StateContext* ctx, f32 dt) __asm__("fn_7100C28E3C");
void UpdateSecondTimer(CEntityComponent* self, StateContext* ctx, f32 dt) __asm__("fn_7100C29A08");

// M: the connection loop and the second phase are laid out differently; equiv EQUAL (100 %/100 % in 88 inputs)
// 0x7100C28E3C
void UpdateFirstTimer(CEntityComponent* self, StateContext* ctx, f32 dt) {       // hot
    TickTimer<0x10C, 0x110, 0x6C, 0x70, 0x719CE465, 0x0874D764>(self, ctx, dt);  // inline TickTimer
}

// M: like UpdateFirstTimer; equiv EQUAL (100 %/100 % in 87 inputs)
// 0x7100C29A08
void UpdateSecondTimer(CEntityComponent* self, StateContext* ctx, f32 dt) {    // hot
    TickTimer<0xB0, 0xB4, 0x28, 0x2C, 0x2355C53B, 0x13C78E61>(self, ctx, dt);  // inline TickTimer
}

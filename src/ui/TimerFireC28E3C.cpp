// build-flags: -fno-builtin-memcpy
// Tick of two timer components: the time is added up; once it reaches the limit of the current phase
// (a flag picks it) the component sends that phase's state and tells its listener. Two copies with
// other offsets, limits and states. Names are guesses.
#include "ui/Component.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct TimerListenerC28E3C {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* source, s32 arg);  // +0x10
};

struct TimerParamsC28E3C {
    u8 unk00[0x80];
};

// CEntityComponent::SendState inlined (the connection arguments start empty, the sender is this
// component)
[[gnu::always_inline]] static inline void SendStateC28E3C(CEntityComponent* self, u32 state, StateContext* ctx) {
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
            if (conn->state == state)  // count 5000
                FireConnection(self, ctx, conn, args, &sender);  // count 990
        } while (++conn != end);  // count 5000
    }
    args->~ConnectionArgs();
}

template <u32 TimeOff, u32 FlagOff, u32 LimitOn, u32 LimitOff, u32 StateOn, u32 StateOff>
[[gnu::always_inline]] inline void TimerTickC28E3C(CEntityComponent* self, StateContext* ctx, f32 dt) {
    u8* base = (u8*)self;
    f32 time = *(f32*)(base + TimeOff) + dt;
    bool on = *(u8*)(base + FlagOff);
    u8* params = *(u8**)(base + 0x30);
    *(f32*)(base + TimeOff) = time;
    if (on) {
        if (!(time >= *(f32*)(params + LimitOn)))
            return;
        SendStateC28E3C(self, StateOn, ctx);  // inline SendStateC28E3C
    } else {
        if (!(time >= *(f32*)(params + LimitOff)))
            return;
        SendStateC28E3C(self, StateOff, ctx);  // inline SendStateC28E3C
    }
    if (TimerListenerC28E3C* listener = *(TimerListenerC28E3C**)(base + 0x48))
        listener->Notify(base + 0x40, 0);
}

void TimerTickC28E3C(CEntityComponent* self, StateContext* ctx, f32 dt) __asm__("fn_7100C28E3C");
void TimerTickC29A08(CEntityComponent* self, StateContext* ctx, f32 dt) __asm__("fn_7100C29A08");

// M: the connection loop and the second phase are laid out differently; equiv EQUAL (100 %/100 % in 88 inputs)
// 0x7100C28E3C
void TimerTickC28E3C(CEntityComponent* self, StateContext* ctx, f32 dt) {  // hot
    TimerTickC28E3C<0x10C, 0x110, 0x6C, 0x70, 0x719CE465, 0x0874D764>(self, ctx, dt);  // inline TimerTickC28E3C
}

// M: like TimerTickC28E3C; equiv EQUAL (100 %/100 % in 87 inputs)
// 0x7100C29A08
void TimerTickC29A08(CEntityComponent* self, StateContext* ctx, f32 dt) {  // hot
    TimerTickC28E3C<0xB0, 0xB4, 0x28, 0x2C, 0x2355C53B, 0x13C78E61>(self, ctx, dt);  // inline TimerTickC28E3C
}

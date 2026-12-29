// build-flags: -fno-builtin-memcpy
// Two components that wait: the time counts up to the limit for "on" or for "off", then the state for that goes out and
// the listener hears a 0. The code is the same but for the places of the members, the limits and the states. Names are
// guesses.
#include "ui/Component.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"

// the states of the two timers
static constexpr u32 kFirstAfterOn = 0x719CE465;
static constexpr u32 kFirstAfterOff = 0x0874D764;
static constexpr u32 kSecondAfterOn = 0x2355C53B;
static constexpr u32 kSecondAfterOff = 0x13C78E61;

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

struct FirstTimer : CEntityComponent {
    struct Props {
        u8 _00[0x6C];
        f32 mTimeOn;   // 0x6C
        f32 mTimeOff;  // 0x70
    };

    u8 _28[8];
    Props* mProps;             // 0x30
    u8 _38[8];
    u8 mListenerSource[8];     // 0x40
    ValueListener* mListener;  // 0x48
    u8 _50[0x10C - 0x50];
    f32 mTime;                 // 0x10C
    u8 mOn;                    // 0x110
};

struct SecondTimer : CEntityComponent {
    struct Props {
        u8 _00[0x28];
        f32 mTimeOn;   // 0x28
        f32 mTimeOff;  // 0x2C
    };

    u8 _28[8];
    Props* mProps;             // 0x30
    u8 _38[8];
    u8 mListenerSource[8];     // 0x40
    ValueListener* mListener;  // 0x48
    u8 _50[0xB0 - 0x50];
    f32 mTime;                 // 0xB0
    u8 mOn;                    // 0xB4
};

template <u32 StateAfterOn, u32 StateAfterOff, typename Timer>
[[gnu::always_inline]] inline void TickTimer(Timer* self, StateContext* ctx, f32 dt) {
    f32 time = self->mTime + dt;
    bool on = self->mOn;
    auto* props = self->mProps;
    self->mTime = time;
    if (on) {
        if (!(time >= props->mTimeOn))
            return;
        SendTimerState(self, StateAfterOn, ctx);  // inline SendTimerState
    } else {
        if (!(time >= props->mTimeOff))
            return;
        SendTimerState(self, StateAfterOff, ctx);  // inline SendTimerState
    }
    if (ValueListener* listener = self->mListener)
        listener->Notify(self->mListenerSource, 0);
}

void UpdateFirstTimer(FirstTimer* self, StateContext* ctx, f32 dt) __asm__("fn_7100C28E3C");
void UpdateSecondTimer(SecondTimer* self, StateContext* ctx, f32 dt) __asm__("fn_7100C29A08");

// M: the connection loop and the second phase are laid out differently; equiv EQUAL (100 %/100 % in 88 inputs)
// 0x7100C28E3C
void UpdateFirstTimer(FirstTimer* self, StateContext* ctx, f32 dt) {       // hot
    TickTimer<kFirstAfterOn, kFirstAfterOff>(self, ctx, dt);  // inline TickTimer
}

// M: like UpdateFirstTimer; equiv EQUAL (100 %/100 % in 87 inputs)
// 0x7100C29A08
void UpdateSecondTimer(SecondTimer* self, StateContext* ctx, f32 dt) {    // hot
    TickTimer<kSecondAfterOn, kSecondAfterOff>(self, ctx, dt);  // inline TickTimer
}

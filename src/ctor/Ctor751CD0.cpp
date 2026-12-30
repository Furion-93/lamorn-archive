// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct Def {
    u8 mPad000[0x16D];
    bool mStops;    // 0x16D
    u8 mPad16E[2];
    bool mResumes;  // 0x170
};
struct Listener {
    virtual void V00();
    virtual void V08();
    virtual void Changed(void* place, bool active);  // 0x10
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;         // 0x30
    u8 mPad38[8];
    u8 mPlace[8];         // 0x40
    Listener* mListener;  // 0x48
    u8 mPad50[0x88];
    u32 mPhase;           // 0xD8
    u8 mPadDC[0x20];
    f32 mX, mY, mZ;       // 0xFC
    u8 mPad108[0x1C];
    u32 mStep;            // 0x124
    u8 mPad128[0xDC];
    bool mUnk204;         // 0x204
    u8 mPad205[8];
    bool mUnk20D;         // 0x20D
};
struct Vec3f {
    f32 x, y, z;
};
extern const Vec3f kNowhere __asm__("g_71018ECDCC");
extern const f32 kNear __asm__("g_71013BEE0C");
extern u32 gStopped __asm__("g_71018ECDB4");
void Reset(Owner* owner, StateContext* ctx) __asm__("Fn_710028D520");
// profile: _ZL8FireFromP16CEntityComponentP12StateContextjP10SenderInfo
static inline void FireFrom(CEntityComponent* self, StateContext* ctx, u32 state, SenderInfo* sender) {
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 count = def->numConnections) {
        Connection* conn = def->connections;
        Connection* end = conn + count;
#pragma nounroll
        do {
            if (conn->state == state)  // count 3000
                FireConnection(self, ctx, conn, &args, sender);  // count 500
        } while (++conn != end);  // count 3000
    }
}  // inline ~TRef
static inline void FireAll(CEntityComponent* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    FillSender(sender, self->mId, self->mEntity);
    FireFrom(self, ctx, state, &sender);  // inline FireFrom
}
void Stop(Owner* owner, StateContext* ctx) __asm__("Fn_7100751CD0");

// 0x7100751CD0
void Stop(Owner* owner, StateContext* ctx) {
    if (owner->mPhase != 1)
        return;
    if (__builtin_fabsf(owner->mX - kNowhere.x) < kNear &&
        __builtin_fabsf(owner->mY - kNowhere.y) < kNear &&  // count 100
        __builtin_fabsf(owner->mZ - kNowhere.z) < kNear) {  // count 100
        Reset(owner, ctx);  // count 100
        Listener* listener = owner->mListener;  // count 100
        owner->mPhase = 0;  // count 100
        owner->mUnk204 = false;  // count 100
        owner->mUnk20D = false;  // count 100
        if (listener != nullptr)  // count 100
            listener->Changed(owner->mPlace, false);
    } else {
        if (owner->mSource->mStops)
            Reset(owner, ctx);  // cold
        if (owner->mSource->mResumes && !owner->mSource->mStops) {
            owner->mPhase = 2;
        } else {
            Listener* listener = owner->mListener;  // count 100
            owner->mPhase = 0;  // count 100
            if (listener != nullptr)  // count 100
                listener->Changed(owner->mPlace, false);
        }
    }
    owner->mStep = 0;
    FireAll(owner, ctx, gStopped);  // inline FireAll
}

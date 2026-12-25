// Update of a timed component with five phases: it waits for the longer of two curves (phase 0), an
// optional delay (1) and a third curve (2), fires the connections of state 0x403F0F53, then waits until its
// two effects and three audio slots are done (3) and fires state 0x14B087AC; at the end it either moves to
// phase 4 or queues an update. Names are guesses.
// M: equiv INCONCLUSIVE at 100 % with one weak note (FireConnection reads past the arguments into the frame record).
#include "ui/Component.h"

struct CurveKey66A0B4 {
    f32 mTime;
    u8 _04[0x18];
};
struct Curve66A0B4 {
    u8 _00[8];
    s32 mCount;             // 0x08
    u8 _0C[4];
    CurveKey66A0B4* mKeys;  // 0x10
    u8 _18[0x18];
};
struct Desc66A0B4 {
    u8 _00[0x10];
    Curve66A0B4 mIntroA;   // 0x10
    Curve66A0B4 mIntroB;   // 0x40
    Curve66A0B4 mOutro;    // 0x70
    u8 _A0[0x1B8 - 0xA0];
    f32 mDelay;            // 0x1B8
    u8 _1BC[0x1D5 - 0x1BC];
    bool mQueueAtEnd;      // 0x1D5
    u8 _1D6;
    bool mUseDelay;        // 0x1D7
};
struct Effect66A0B4 {
    u8 _00[0x54];
    u16 mFlags;  // 0x54, bit 1: done
};
struct AudioSlot66A0B4 {
    u8 _00[8];
    s32 mHandle;  // 0x08
    u8 _0C[0x56];
    u16 mFlags;   // 0x62, bit 4: done
    u8 _64[0x3B8 - 0x64];
};
extern AudioSlot66A0B4 gSlots66A0B4[128] __asm__("gAudioSlotCount");  // 0x7101833118

struct TimedSequence66A0B4 : CEntityComponent {
    u8 _28[8];
    Desc66A0B4* mDesc;        // 0x30
    u8 _38[0x1F8 - 0x38];
    Effect66A0B4* mEffectA;   // 0x1F8
    Effect66A0B4* mEffectB;   // 0x200
    u8 _208[0x2B8 - 0x208];
    s32 mSlotB;               // 0x2B8
    u8 _2BC[0x2E0 - 0x2BC];
    s32 mSlotA;               // 0x2E0
    u8 _2E4[0x308 - 0x2E4];
    s32 mSlotC;               // 0x308
    u32 mPhase;               // 0x30C
    u8 _310[4];
    f32 mTime;                // 0x314
};

void SetPhase66A5A8(TimedSequence66A0B4* self, StateContext* ctx, u32 phase) __asm__("Fn_710066A5A8");  // 0x710066A5A8
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

static inline f32 Duration66A0B4(const Curve66A0B4* c) {
    s32 n = c->mCount;
    if (n == 0)
        return 0.0f;
    return c->mKeys[n - 1].mTime - c->mKeys[0].mTime;
}

static inline bool SlotBusy66A0B4(s32 h) {
    if (h == -1)
        return false;
    AudioSlot66A0B4* s = &gSlots66A0B4[h & 0x7F];
    return s->mHandle == h && !(s->mFlags & 0x10);
}

static inline bool Done66A0B4(const TimedSequence66A0B4* self) {
    if (self->mEffectA && !(self->mEffectA->mFlags & 2))
        return false;
    if (self->mEffectB && !(self->mEffectB->mFlags & 2))
        return false;
    if (SlotBusy66A0B4(self->mSlotA))
        return false;
    if (SlotBusy66A0B4(self->mSlotB))
        return false;
    if (SlotBusy66A0B4(self->mSlotC))
        return false;
    return true;
}

static inline void Fire66A0B4(TimedSequence66A0B4* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    sender.valid = true;
    ConnectionArgs args{ConnectionArgs::Direct{}};
    ComponentDef* def = self->mDef;
    s32 n = def->numConnections;
    for (Connection *c = def->connections, *end = c + n; c != end; c++) {
        if (c->state == state)
            FireConnection(self, ctx, c, &args, &sender);
    }
}

static inline void Finish66A0B4(TimedSequence66A0B4* self, StateContext* ctx) {
    if (!self->mDesc->mQueueAtEnd)
        SetPhase66A5A8(self, ctx, 4);
    else
        QueueUpdate((u8*)ctx + 0x38, self, nullptr);
}

void UpdateTimedSequence66A0B4(TimedSequence66A0B4* self, StateContext* ctx, f32 dt) __asm__("fn_710066A0B4");  // 0x710066A0B4

// 0x710066A0B4
void UpdateTimedSequence66A0B4(TimedSequence66A0B4* self, StateContext* ctx, f32 dt) {
    f32 t = self->mTime + dt;
    self->mTime = t;
    switch (self->mPhase) {
    case 0: {
        Desc66A0B4* d = self->mDesc;
        f32 a = Duration66A0B4(&d->mIntroA);
        f32 b = Duration66A0B4(&d->mIntroB);
        if (t < (a - b >= 0.0f ? a : b))
            return;
        SetPhase66A5A8(self, ctx, 1);
        return;
    }
    case 1: {
        Desc66A0B4* d = self->mDesc;
        if (!d->mUseDelay || t < d->mDelay)
            return;
        SetPhase66A5A8(self, ctx, 2);
        return;
    }
    case 2:
        if (t < Duration66A0B4(&self->mDesc->mOutro))
            return;
        Fire66A0B4(self, ctx, 0x403F0F53);
        if (!Done66A0B4(self)) {
            SetPhase66A5A8(self, ctx, 3);
            return;
        }
        self->SendState(0x14B087AC, ctx);
        Finish66A0B4(self, ctx);
        return;
    case 3:
        if (!Done66A0B4(self))
            return;
        Fire66A0B4(self, ctx, 0x14B087AC);
        Finish66A0B4(self, ctx);
        return;
    }
}

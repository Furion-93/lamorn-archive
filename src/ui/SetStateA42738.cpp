// build-flags: -fno-jump-tables
// State change of a sequenced component (states 1..13 at +0x2A1, the previous one at +0x2A2): each state
// fires its connections (state ids at 0x7101AC0CD0..), resets or starts the slots of the 0xA17D5F1F entity,
// lets the 0x8FD0BA5E entity fire one of its states with this component's view, or hands on to the
// component's own steps (Fn_7100D29xxx, Fn_7100B53xxx). Names are guesses.
// (Jump tables are off so that the compiled code has no data without an original address.)
#include "game/EntityWorld.h"
#include "audio/SoundShape.h"
#include "ui/Component.h"

struct Comp42738;
void StepB53CB4(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100B53CB4");
void StepB31CFC(Comp42738* self, EntityWorld* ctx, u32 mode) __asm__("Fn_7100B31CFC");
void StepA423E4(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100A423E4");
void StepD29304(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100D29304");
void StepD29388(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100D29388");
void StepD292CC(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100D292CC");
void StepD29128(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100D29128");
void StepB53D94(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100B53D94");
void StepB53E7C(Comp42738* self, EntityWorld* ctx) __asm__("Fn_7100B53E7C");
void Step135FAB0(Comp42738* self, EntityWorld* ctx) __asm__("Fn_710135FAB0");
void StepB39600(Comp42738* self, u32 mode) __asm__("Fn_7100B39600");
const u8* LinkedRef9D46CC(Comp42738* self, EntityWorld* world)
    __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
void OnMsgB49CE8(EntityBase* owner, EntityWorld* world, void* msg)
    __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");  // 0x7100B49CE8
struct Matrix34_42738 {
    f32 m[3][4];
};
Matrix34_42738 LookAt42738(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC
extern const AudioVec3 kUnitY42738 __asm__("g_71013BFA88");  // {0, 1, 0}

// the states fired (variables) and the 0x8FD0BA5E entity's states (constants)
extern u32 gStateStart42738 __asm__("g_7101AC0CD0");
extern u32 gStateArm42738 __asm__("g_7101AC0CE4");
extern u32 gStateAim42738 __asm__("g_7101AC0CE8");
extern u32 gStateEnd42738 __asm__("g_7101AC0CEC");
extern const u32 kViewState42738 __asm__("g_71013D700C");
extern const u32 kOpenState42738 __asm__("g_71013D7014");
extern const u32 kCloseState42738 __asm__("g_71013D7018");

// a slot of the 0xA17D5F1F entity (0x68 bytes; the slots start at +0xCC, the count is at +0xC8)
struct Slot42738 {
    s32 mKind;       // 0x00
    u8 _04[0x44];
    bool mOn;        // 0x48
    bool mStarted;   // 0x49
    u8 _4A[2];
    f32 mValue;      // 0x4C
    f32 mTime;       // 0x50
    u8 _54[0xC];
    u16 mFlags;      // 0x60
    u8 _62[6];
};
static_assert(sizeof(Slot42738) == 0x68);

struct Params42738 {
    u8 _00[0x88];
    f32 mValue;  // 0x88
};
struct Slots42738 {
    u8 _000[0x30];
    Params42738* mParams;   // 0x30
    u8 _038[0xC8 - 0x38];
    s32 mCount;             // 0xC8
    Slot42738 mSlots[2];    // 0xCC
    u8 _19C[0x250 - 0x19C];
    u32 mUnk250;            // 0x250
};

struct Config42738 {
    u8 _000[0xD0];
    f32 mUnkD0;     // 0xD0
    s32 mLast;      // 0xD4
    u8 _0D8[0x10C - 0xD8];
    f32 mUnk10C;    // 0x10C
};

struct Viewer42738 {
    u8 _00[0x38];
    struct {
        u8 _00[0x3C];
        AudioVec3 mPos;  // 0x3C
    }* mPlacement;  // 0x38
};

struct Comp42738 : CEntityComponent {
    u8 _28[8];
    Config42738* mConfig;     // 0x030
    u8 _038[0xD4 - 0x38];
    u32 mSlotsHandle;         // 0x0D4, 0xA17D5F1F
    u32 mUnkD8;               // 0x0D8
    u32 mTarget;              // 0x0DC, 0x8FD0BA5E
    u8 _0E0[0xC];
    u32 mOther;               // 0x0EC, 0x8FD0BA5E
    u8 _0F0[0x194 - 0xF0];
    f32 mView[3][4];          // 0x194
    u8 _1C4[0x254 - 0x1C4];
    AudioVec3 mAim;           // 0x254
    u8 _260[0x270 - 0x260];
    f32 mUnk270;              // 0x270
    f32 mUnk274;              // 0x274
    u8 _278[8];
    f32 mUnk280;              // 0x280
    f32 mTimer;               // 0x284
    u32 mUnk288;              // 0x288
    u8 _28C[4];
    s32 mStep;                // 0x290
    u8 _294[4];
    bool mUnk298;             // 0x298
    u8 _299;
    bool mUnk29A;             // 0x29A
    bool mArmed;              // 0x29B
    u8 _29C[3];
    bool mAimed;              // 0x29F
    u8 _2A0;
    u8 mState;                // 0x2A1
    u8 mPrevState;            // 0x2A2
};
static_assert(__builtin_offsetof(Comp42738, mView) == 0x194);
static_assert(__builtin_offsetof(Comp42738, mPrevState) == 0x2A2);

// fires the connections of `state` with `sender`
[[gnu::always_inline]] inline void Fire42738(CEntityComponent* self, EntityWorld* ctx, u32 state, SenderInfo* sender) {
    ConnectionArgs args(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
#pragma nounroll
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, (StateContext*)ctx, conn, &args, sender);
        }
    }
}

// this component sends `state` (with its own view)
[[gnu::always_inline]] inline void SendSelf42738(Comp42738* self, EntityWorld* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    Fire42738(self, ctx, state, &sender);
}

// the 0xA17D5F1F entity's slots back to idle
[[gnu::always_inline]] inline void ResetSlots42738(EntityWorld* world, u32 handle) {
    if (Slots42738* e = (Slots42738*)FindTypedEntityOnce(world, handle, 0xA17D5F1F)) {
        for (s32 i = 0; i < e->mCount; i++) {
            Slot42738& s = e->mSlots[i];
            s.mTime = -1.0f;
            s.mStarted = false;
            s.mFlags = 0;
        }
        e->mUnk250 = 0;
    }
}

[[gnu::always_inline]] inline void StartSlot42738(Slots42738* e, Slot42738* s, EntityWorld* world) {
    s32 kind = s->mKind;
    s->mStarted = true;
    if ((u32)(kind - 1) < 3) {
        s->mOn = true;
        s->mTime = 5.0f;
        s->mValue = e->mParams->mValue;
    } else if (kind == 4) {
        *(u8*)&s->mFlags = 1;
        s->mTime = 5.0f;
        OnMsgB49CE8((EntityBase*)e, world, s);
    }
}

[[gnu::always_inline]] inline void ToState3_42738(Comp42738* self) {
    u8 cur = self->mState;
    if (cur != 3) {
        self->mPrevState = cur;
        self->mState = 3;
    }
}

void SetStateA42738(Comp42738* self, EntityWorld* ctx, u8 state) __asm__("fn_7100A42738");
void SetStateA42738(Comp42738* self, EntityWorld* ctx, u8 state) {  // hot
    u8 cur = self->mState;
    if (cur == state)
        return;
    self->mPrevState = cur;
    self->mState = state;
    switch (state) {
    case 1:
        if (self->mArmed) {
            self->mUnk29A = false;
            StepB31CFC(self, ctx, 1);
            StepA423E4(self, ctx);
            self->mUnk280 = self->mConfig->mUnk10C;
        }
        self->mArmed = false;
        ResetSlots42738(ctx, self->mSlotsHandle);
        SendSelf42738(self, ctx, gStateStart42738);
        return;
    case 2: {
        Slots42738* e = (Slots42738*)FindTypedEntityOnce(ctx, self->mSlotsHandle, 0xA17D5F1F);
        if (!e) {
            ToState3_42738(self);
            return;
        }
        if (self->mStep > self->mConfig->mLast) {
            Slot42738* s = &e->mSlots[1];
            if (s->mStarted)
                return;
            StartSlot42738(e, s, ctx);
        } else {
            for (s32 i = 0; i < e->mCount; i++) {
                Slot42738* s = &e->mSlots[i];
                if (!s->mStarted)
                    StartSlot42738(e, s, ctx);
            }
        }
        return;
    }
    case 4: {
        Config42738* cfg = self->mConfig;
        if (self->mStep <= cfg->mLast) {
            if (self->mStep == cfg->mLast)
                self->mTimer = cfg->mUnkD0;
            StepD29304(self, ctx);
        }
        StepD29388(self, ctx);
        return;
    }
    case 6:
        self->mArmed = true;
        SendSelf42738(self, ctx, gStateArm42738);
        if (self->mTimer > 0.0f)
            StepD292CC(self, ctx);
        self->mTimer = 1.5f;
        return;
    case 7: {
        self->mAimed = true;
        SendSelf42738(self, ctx, gStateAim42738);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mTarget, 0x8FD0BA5E)) {
            self->mUnk270 = self->mUnk274;
            if (self->mStep >= 1) {
                Viewer42738* v = *(Viewer42738**)(*(u8**)((u8*)ctx + 0x6F0268) + 0x20);
                if (v) {
                    Matrix34_42738 m = LookAt42738(&self->mAim, &v->mPlacement->mPos, &kUnitY42738, 1.9073486e-06f);
                    memcpy(self->mView, &m, 0x30);
                }
            }
            SenderInfo sender;
            sender.sender = *(u32*)((u8*)t + 0x80);
            sender.valid = true;
            f32* ref = (f32*)sender.ref;
            for (s32 r = 0; r < 3; r++) {
                ref[r * 4 + 0] = self->mView[r][0];
                ref[r * 4 + 1] = self->mView[r][1];
                ref[r * 4 + 2] = self->mView[r][2];
            }
            ref[3] = self->mAim.x;
            ref[7] = self->mAim.y;
            ref[11] = self->mAim.z;
            Fire42738((CEntityComponent*)t, ctx, kViewState42738, &sender);
        }
        memcpy(self->mView, LinkedRef9D46CC(self, ctx), 0x30);
        return;
    }
    case 8:
        StepB53D94(self, ctx);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mOther, 0x8FD0BA5E)) {
            SenderInfo sender;
            sender.valid = false;
            sender.sender = *(u32*)((u8*)t + 0x80);
            Fire42738((CEntityComponent*)t, ctx, kOpenState42738, &sender);
        }
        return;
    case 9:
        StepD29128(self, ctx);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mOther, 0x8FD0BA5E)) {
            SenderInfo sender;
            sender.valid = false;
            sender.sender = *(u32*)((u8*)t + 0x80);
            Fire42738((CEntityComponent*)t, ctx, kCloseState42738, &sender);
        }
        return;
    case 10:
        if (self->mUnkD8 == 0xFFFFFFFF) {
            memcpy(self->mView, LinkedRef9D46CC(self, ctx), 0x30);
            Step135FAB0(self, ctx);
        }
        StepB53E7C(self, ctx);
        return;
    case 11:
    case 13:
        StepB53CB4(self, ctx);
        self->mUnk298 = false;
        return;
    case 12: {
        ResetSlots42738(ctx, self->mSlotsHandle);
        if (self->mPrevState != 13)
            SendSelf42738(self, ctx, gStateEnd42738);
        Config42738* cfg = self->mConfig;
        self->mUnkD8 = 0xFFFFFFFF;
        s32 step = self->mStep;
        s32 last = cfg->mLast;
        if (step <= last) {
            self->mStep = 1;
            if (self->mArmed)
                self->mUnk288 = 0;
            return;
        }
        if (step == last + 1 || step == last + 2) {
            StepB39600(self, 1);
            return;
        }
        if (self->mArmed)
            StepB39600(self, 0);
        return;
    }
    default:
        return;
    }
}

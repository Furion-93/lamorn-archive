// build-flags: -fno-jump-tables
// The boss Varmis (component kTypeVarmis; the script Varmis_FinalizeDeathCinematicState gets here): sets its state, 1
// to 13. Each state has steps of its own: it sends a state, resets or starts the slots of a component 0xA17D5F1F, lets
// one of two effects (components 0x8FD0BA5E) start at its place, or loads and unloads the rooms of the fight. The phase
// counts up during the fight. Names are guesses, except that of the boss. (Jump tables are off so that the compiled
// code has no data without an original address.)
#include "audio/SoundShape.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "ui/Component.h"

struct CVarmisComponent;
void UnloadRooms(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100B53CB4");
void Step(CVarmisComponent* self, EntityWorld* ctx, u32 mode) __asm__("Fn_7100B31CFC");
void ResetPlace(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100A423E4");
void LoadFirstRoom(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100D29304");
void LoadSecondRoom(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100D29388");
void TickTimer(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100D292CC");
void PutPlaceOnGround(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100D29128");
void UnloadFirstRoom(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100B53D94");
void UnloadThirdRoom(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_7100B53E7C");
void ForwardToSecondEffect(CVarmisComponent* self, EntityWorld* ctx) __asm__("Fn_710135FAB0");
void TellListeners(CVarmisComponent* self, bool on) __asm__("Fn_7100B39600");
const u8* GetArenaTransform(CVarmisComponent* self, EntityWorld* world) __asm__(
    "_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
void StartGatePart(EntityBase* owner, EntityWorld* world,
                     void* msg) __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");  // 0x7100B49CE8

// the states fired (variables) and the 0x8FD0BA5E entity's states (constants)
extern u32 gStateHidden __asm__("g_7101AC0CD0");
extern u32 gStateArmed __asm__("g_7101AC0CE4");
extern u32 gStateAimed __asm__("g_7101AC0CE8");
extern u32 gStateOver __asm__("g_7101AC0CEC");
extern const u32 kEffectAtPlace __asm__("g_71013D700C");
extern const u32 kEffectOn __asm__("g_71013D7014");
extern const u32 kEffectOff __asm__("g_71013D7018");

// a slot of the 0xA17D5F1F entity (0x68 bytes; the slots start at +0xCC, the count is at +0xC8)
struct GateSlot {
    s32 mKind;  // 0x00
    u8 _04[0x44];
    bool mOn;       // 0x48
    bool mStarted;  // 0x49
    u8 _4A[2];
    f32 mValue;  // 0x4C
    f32 mTime;   // 0x50
    u8 _54[0xC];
    union {
        u16 mFlags;      // 0x60
        bool mPartRuns;  // 0x60
    };
    u8 _62[6];
};
static_assert(sizeof(GateSlot) == 0x68);

struct GateProps {
    u8 _00[0x88];
    f32 mValue;  // 0x88
};
struct Gates {
    u8 _000[0x30];
    GateProps* mParams;  // 0x30
    u8 _038[0xC8 - 0x38];
    s32 mCount;          // 0xC8
    GateSlot mSlots[2];  // 0xCC
    u8 _19C[0x250 - 0x19C];
    u32 mUnk250;  // 0x250
};

struct VarmisProps {
    u8 _000[0xD0];
    f32 mTimerStart;  // 0xD0
    s32 mLastPhase;   // 0xD4
    u8 _0D8[0x10C - 0xD8];
    f32 mUnk10C;      // 0x10C
};

// component 0x8FD0BA5E
struct EffectSource : CEntityComponent {
    u8 _28[0x80 - 0x28];
    u32 mSender;  // 0x80, in whose name it sends its states
};

// the player's entity
struct Player {
    u8 _00[0x38];
    struct {
        u8 _00[0x3C];
        AudioVec3 mPos;  // 0x3C
    }* mPlacement;       // 0x38
};

struct CVarmisComponent : CEntityComponent {
    // what each state does when it is entered
    enum State : u8 {
        kHidden = 1,
        kStartsGates = 2,
        kWithoutGates = 3,
        kLoadsRooms = 4,
        kArmed = 6,
        kAims = 7,
        kSecondEffectOn = 8,
        kSecondEffectOff = 9,
        kUnloadsThirdRoom = 10,
        kUnloadsRooms = 11,
        kOver = 12,
        kUnloadsRoomsAtEnd = 13,
    };

    u8 _28[8];
    VarmisProps* mProps;   // 0x030
    u8 _038[0xD4 - 0x38];
    u32 mGates;            // 0x0D4, 0xA17D5F1F
    u32 mUnkD8;            // 0x0D8
    u32 mFirstEffect;      // 0x0DC, 0x8FD0BA5E
    u8 _0E0[0xC];
    u32 mSecondEffect;     // 0x0EC, 0x8FD0BA5E
    u8 _0F0[0x194 - 0xF0];
    f32 mTransform[3][4];  // 0x194
    u8 _1C4[0x254 - 0x1C4];
    AudioVec3 mPlace;      // 0x254
    u8 _260[0x270 - 0x260];
    f32 mUnk270;           // 0x270
    f32 mUnk274;           // 0x274
    u8 _278[8];
    f32 mUnk280;           // 0x280
    f32 mTimer;            // 0x284
    f32 mDelay;            // 0x288
    u8 _28C[4];
    s32 mPhase;            // 0x290
    u8 _294[4];
    bool mUnk298;          // 0x298
    u8 _299;
    bool mUnk29A;  // 0x29A
    bool mArmed;   // 0x29B
    u8 _29C[3];
    bool mAimed;  // 0x29F
    u8 _2A0;
    u8 mState;      // 0x2A1
    u8 mPrevState;  // 0x2A2
};
static_assert(__builtin_offsetof(CVarmisComponent, mTransform) == 0x194);
static_assert(__builtin_offsetof(CVarmisComponent, mPrevState) == 0x2A2);

// fires the connections of `state` with `sender`
[[gnu::always_inline]] inline void FireState(CEntityComponent* self, EntityWorld* ctx, u32 state, SenderInfo* sender) {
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

// the component sends `state` in its own name
[[gnu::always_inline]] inline void SendAsSelf(CVarmisComponent* self, EntityWorld* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    FireState(self, ctx, state, &sender);
}

// the 0xA17D5F1F entity's slots back to idle
[[gnu::always_inline]] inline void ResetGates(EntityWorld* world, u32 handle) {
    if (Gates* e = (Gates*)FindTypedEntityOnce(world, handle, kTypeGates)) {
        for (s32 i = 0; i < e->mCount; i++) {
            GateSlot& s = e->mSlots[i];
            s.mTime = -1.0f;
            s.mStarted = false;
            s.mFlags = 0;
        }
        e->mUnk250 = 0;
    }
}

[[gnu::always_inline]] inline void StartGate(Gates* e, GateSlot* s, EntityWorld* world) {
    s32 kind = s->mKind;
    s->mStarted = true;
    if ((u32)(kind - 1) < 3) {
        s->mOn = true;
        s->mTime = 5.0f;
        s->mValue = e->mParams->mValue;
    } else if (kind == 4) {
        s->mPartRuns = true;
        s->mTime = 5.0f;
        StartGatePart((EntityBase*)e, world, s);
    }
}

[[gnu::always_inline]] inline void GoOnWithoutGates(CVarmisComponent* self) {
    u8 cur = self->mState;
    if (cur != CVarmisComponent::kWithoutGates) {
        self->mPrevState = cur;
        self->mState = CVarmisComponent::kWithoutGates;
    }
}

void SetState(CVarmisComponent* self, EntityWorld* ctx, u8 state) __asm__("fn_7100A42738");
void SetState(CVarmisComponent* self, EntityWorld* ctx, u8 state) {  // hot
    u8 cur = self->mState;
    if (cur == state)
        return;
    self->mPrevState = cur;
    self->mState = state;
    switch (state) {
    case CVarmisComponent::kHidden:
        if (self->mArmed) {
            self->mUnk29A = false;
            Step(self, ctx, 1);
            ResetPlace(self, ctx);
            self->mUnk280 = self->mProps->mUnk10C;
        }
        self->mArmed = false;
        ResetGates(ctx, self->mGates);
        SendAsSelf(self, ctx, gStateHidden);
        return;
    case CVarmisComponent::kStartsGates: {
        Gates* e = (Gates*)FindTypedEntityOnce(ctx, self->mGates, kTypeGates);
        if (!e) {
            GoOnWithoutGates(self);
            return;
        }
        if (self->mPhase > self->mProps->mLastPhase) {
            GateSlot* s = &e->mSlots[1];
            if (s->mStarted)
                return;
            StartGate(e, s, ctx);
        } else {
            for (s32 i = 0; i < e->mCount; i++) {
                GateSlot* s = &e->mSlots[i];
                if (!s->mStarted)
                    StartGate(e, s, ctx);
            }
        }
        return;
    }
    case CVarmisComponent::kLoadsRooms: {
        VarmisProps* props = self->mProps;
        if (self->mPhase <= props->mLastPhase) {
            if (self->mPhase == props->mLastPhase)
                self->mTimer = props->mTimerStart;
            LoadFirstRoom(self, ctx);
        }
        LoadSecondRoom(self, ctx);
        return;
    }
    case CVarmisComponent::kArmed:
        self->mArmed = true;
        SendAsSelf(self, ctx, gStateArmed);
        if (self->mTimer > 0.0f)
            TickTimer(self, ctx);
        self->mTimer = 1.5f;
        return;
    case CVarmisComponent::kAims: {
        self->mAimed = true;
        SendAsSelf(self, ctx, gStateAimed);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mFirstEffect, kTypePlacedEffect)) {
            self->mUnk270 = self->mUnk274;
            if (self->mPhase >= 1) {
                Player* v = (Player*)ctx->mPlayer->mParams;
                if (v) {
                    Matrix34 m = LookAt(&self->mPlace, &v->mPlacement->mPos, &kUnitY);
                    memcpy(self->mTransform, &m, 0x30);
                }
            }
            SenderInfo sender;
            sender.sender = ((EffectSource*)t)->mSender;
            sender.valid = true;
            f32* ref = (f32*)sender.ref;
            for (s32 r = 0; r < 3; r++) {
                ref[r * 4 + 0] = self->mTransform[r][0];
                ref[r * 4 + 1] = self->mTransform[r][1];
                ref[r * 4 + 2] = self->mTransform[r][2];
            }
            ref[3] = self->mPlace.x;
            ref[7] = self->mPlace.y;
            ref[11] = self->mPlace.z;
            FireState((CEntityComponent*)t, ctx, kEffectAtPlace, &sender);
        }
        memcpy(self->mTransform, GetArenaTransform(self, ctx), 0x30);
        return;
    }
    case CVarmisComponent::kSecondEffectOn:
        UnloadFirstRoom(self, ctx);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mSecondEffect, kTypePlacedEffect)) {
            SenderInfo sender;
            sender.valid = false;
            sender.sender = ((EffectSource*)t)->mSender;
            FireState((CEntityComponent*)t, ctx, kEffectOn, &sender);
        }
        return;
    case CVarmisComponent::kSecondEffectOff:
        PutPlaceOnGround(self, ctx);
        if (EntityBase* t = FindTypedEntityOnce(ctx, self->mSecondEffect, kTypePlacedEffect)) {
            SenderInfo sender;
            sender.valid = false;
            sender.sender = ((EffectSource*)t)->mSender;
            FireState((CEntityComponent*)t, ctx, kEffectOff, &sender);
        }
        return;
    case CVarmisComponent::kUnloadsThirdRoom:
        if (self->mUnkD8 == 0xFFFFFFFF) {
            memcpy(self->mTransform, GetArenaTransform(self, ctx), 0x30);
            ForwardToSecondEffect(self, ctx);
        }
        UnloadThirdRoom(self, ctx);
        return;
    case CVarmisComponent::kUnloadsRooms:
    case CVarmisComponent::kUnloadsRoomsAtEnd:
        UnloadRooms(self, ctx);
        self->mUnk298 = false;
        return;
    case CVarmisComponent::kOver: {
        ResetGates(ctx, self->mGates);
        if (self->mPrevState != CVarmisComponent::kUnloadsRoomsAtEnd)
            SendAsSelf(self, ctx, gStateOver);
        VarmisProps* props = self->mProps;
        self->mUnkD8 = 0xFFFFFFFF;
        s32 step = self->mPhase;
        s32 last = props->mLastPhase;
        if (step <= last) {
            self->mPhase = 1;
            if (self->mArmed)
                self->mDelay = 0.0f;
            return;
        }
        if (step == last + 1 || step == last + 2) {
            TellListeners(self, true);
            return;
        }
        if (self->mArmed)
            TellListeners(self, false);
        return;
    }
    default:
        return;
    }
}

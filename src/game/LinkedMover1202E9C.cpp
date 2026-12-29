// build-flags: -fno-builtin-memcpy
// The message handler of the script flow GrappleHandSubflow. Message 0 (enter): tells the first person view when the
// component waits in state 4, finds whether the kTypePlayerLocomotion component is ready (the times and limits follow
// from that), takes the target from the lock-on and its 0xB207AB0E entity, resets the state and measures the distance
// to the target. Message 1 (update): in state 0 the start delay runs down; when it is over the mover's record is reset,
// the transform of the target is taken (turned to face away from the owner, on the ground plane, with a point 3 below),
// the target is told to start, the 0x71019E0980 connections fire, the owner's body is stopped when it still moves, the
// first person view is woken and the linked list gets a callback; in the other states the generic update runs. Message
// 2 (leave): the first person view is released. Names are guesses.
// Status M: hand-made states (tools/synth/LinkedMover1202E9C.py, equiv --real --no-step-in with the type
// functions native): REAL-EQUAL at 93 % / 92 % in 64 states, 20/24 mutations noticed.
#include "audio/AudioVec.h"
#include "game/ComponentTypes.h"
#include "math/Near.h"
#include "util/Product.h"
#include "game/EntityWorld.h"
#include "game/PlayerAim.h"
#include "ui/Component.h"
#include "unk/ParamSet.h"

// what a script flow tells its component
enum : u32 { kMsgEnter = 0, kMsgUpdate = 1, kMsgLeave = 2 };

// GrappleHand::mState
enum : u32 { kStateDelay = 0, kStateStarted = 1, kStateWaits = 4 };

class LinkChecker {
public:
    bool IsLinkReady(EntityWorld* world);  // 0x7100092F90
};

void Update(void* self, StateContext* ctx, f32 dt) __asm__("Fn_7100641E6C");
void Wake(EntityBase* e, StateContext* ctx, u32 a) __asm__("Fn_710075F4C0");
void ResetRecord(void* record) __asm__("_Z10InitE05524P9ObjE05524");
void TargetTransform(void* out, StateContext* ctx, u32 handle) __asm__("Fn_710071BE00");
AudioVec3 LinkedPosition(EntityWorld* world, u32 handle) __asm__("_Z20LinkedPosition642210P11EntityWorldj");
void Start(void* obj, StateContext* ctx, void* entity) __asm__("Fn_71006DF444");
void Reset(void* obj, StateContext* ctx) __asm__("Fn_7100AD76F8");
void* OwnerBody(StateContext* ctx, const ParamSet* params) __asm__("Fn_7100CAC660");
void* FindParamLinked(const ParamSet* params,
                      StateContext* ctx) __asm__("_Z21FindParamLinked831A60PK8ParamSetP11ObjectTable");
void PrepareList(void* list) __asm__("Fn_7100B58154");
struct Callback {
    void* mSelf;
    void (*mFn)(void*);
    u64 mUnk10, mUnk18;
};
void AddCallback(void* list, Callback* cb) __asm__("Fn_7100A907A8");
void OnLinked(void* self) __asm__("Fn_7101204D88");

extern const f32 kReadyDelay __asm__("g_71013BE4A8");
extern const f32 kRangeAdd __asm__("g_71013BED4C");
extern u32 gStartState __asm__("g_71019E0980");

constexpr u32 kTargetType = 0xB207AB0E;

struct Watched {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* from, u32 a);  // 0x10
};
struct LinkedOwner {
    u8 _00[0x98];
    u8 mList[1];  // 0x98, of callbacks
};
struct Body {
    u8 _00[0x18];
    u64 mFlags;  // 0x18
    u8 _20[0x64];
    AudioVec3 mVelocity;  // 0x84
};

struct GrappleHand : CEntityComponent {
    u8 _28[0x10];
    s32 mUnk38;  // 0x38
    u8 _3C[0x44];
    u8 mUnk80[8];       // 0x80
    Watched* mWatched;  // 0x88
    u8 _90[0x40];
    u32 mState;   // 0xD0
    u32 mTarget;  // 0xD4
    u8 _D8[8];
    f32 mXform[3][4];  // 0xE0
    u8 _110[4];
    AudioVec3 mBelow;  // 0x114
    u8 _120[8];
    u8 mUnk128;  // 0x128
    u8 mArmed;   // 0x129
    u8 _12A[0x12];
    f32 mDelayMax;         // 0x13C
    f32 mDelay;            // 0x140
    f32 mUnk144, mUnk148;  // 0x144
    u8 _14C[0x10];
    u8 mUnk15C;     // 0x15C
    u8 mLinkReady;  // 0x15D
    u8 _15E[0x22];
    void* mMover;  // 0x180
    u16 mUnk188;   // 0x188
    u8 mUnk18A;    // 0x18A
    u8 _18B[0x71];
    u8 mListening;  // 0x1FC
    u8 _1FD[0x17];
    f32 mRange;   // 0x214
    u32 mUnk218;  // 0x218
};

struct Record {
    u32 mHandle;
    u8 _04[0xC];
    u8 mData[1];  // 0x10
};

static inline const ParamSet* Params(const CEntityComponent* c) { return (const ParamSet*)c->mEntity; }
static inline const u8* Ref(const CEntityComponent* c) { return c->mEntity->ref; }
static inline const AudioVec3* Position(const CEntityComponent* c) { return (const AudioVec3*)(Ref(c) + 0x3C); }

void HandleGrappleHand(GrappleHand* self, StateContext* ctx, u32 msg, f32 dt) __asm__("Fn_7101202E9C");
void HandleGrappleHand(GrappleHand* self, StateContext* ctx, u32 msg, f32 dt) {
    const ParamSet* params = Params(self);
    EntityWorld* world = (EntityWorld*)ctx;
    if (msg == kMsgLeave) {
        if (EntityBase* e =
                FindTypedEntityOnce(world, params->GetCounted(kTypeFirstPersonView), kTypeFirstPersonView)) {
            Wake(e, ctx, 1);
            ((FirstPersonView*)e)->mUnk3A8 = 0;
        }
        return;
    }
    if (msg == kMsgUpdate) {
        if (self->mState != kStateDelay) {
            Update(self, ctx, dt);
            return;
        }
        f32 left = self->mDelay - dt;
        if (left < 0.0f)
            left = 0.0f;
        self->mDelay = left;
        if (left != 0.0f)
            return;
        if (EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kTypeCharacterPhysics),
                                                kTypeCharacterPhysics)) {
            RecordTable* table = world->mRecords;
            u32 h = e->mLinkHandle;
            if (table && h != kNullHandle) {
                u32* rec = table->mRecords[RecordSlotOf(h)];
                if (rec && *rec == h)
                    ResetRecord(((Record*)rec)->mData);
            }
        }
        SenderInfo sender;
        sender.sender = self->mId;
        sender.valid = true;
        memcpy(sender.ref, Ref(self), sizeof(sender.ref));
        {
            u8 xform[0x30];
            TargetTransform(xform, ctx, self->mTarget);
            memcpy(self->mXform, xform, sizeof(xform));
        }
        f32 x = self->mXform[0][3];
        f32 y = self->mXform[1][3];
        f32 z = self->mXform[2][3];
        u32 th = self->mTarget;
        if (th != kNullHandle) {
            EntityBase* t = FindAliveEntity(world, th);
            const ParamSet* tp;
            if (t && (tp = ((ParamUser*)t)->mParams)) {
                if (EntityBase* g = FindTypedEntityOnce(world, tp->GetCounted(kTargetType), kTargetType)) {
                    ((CEntityComponent*)g)->SendState(0x83D32095, ctx);
                    ((CEntityComponent*)g)->SendState(0xDD72309D, ctx);
                }
            }
        }
        if (self->mState != kStateStarted)
            self->mState = kStateStarted;
        {
            u32 state = gStartState;
            ConnectionArgs args(ConnectionArgs::Direct{});
            ComponentDef* def = self->mDef;
            for (Connection *c = def->connections, *end = c + def->numConnections; c != end; c++)
                if (c->state == state)
                    FireConnection(self, ctx, c, &args, &sender);
        }
        Start(self->mMover, ctx, self->mEntity);
        // the transform faces away from the owner on the ground plane
        const AudioVec3* own = Position(self);
        f32 ox = own->x;
        f32 oz = own->z;
        AudioVec3 d = {x - ox, 0.0f, z - oz};
        AudioVec3 n = CanNormalize(d) ? NormalizedInline(d) : AudioVec3{0.0f, 0.0f, 0.0f};
        self->mXform[0][2] = n.x;
        self->mXform[1][2] = n.y;
        self->mXform[2][2] = n.z;
        self->mXform[0][1] = 0.0f;
        self->mXform[2][1] = 0.0f;
        self->mXform[1][1] = 1.0f;
        self->mBelow = {x + 0.0f, y + -3.0f, z + 0.0f};
        self->mXform[2][0] = 0.0f * n.y - 1.0f * n.x;
        self->mXform[1][0] = 0.0f * n.x - 0.0f * n.z;
        self->mXform[0][0] = 1.0f * n.z - 0.0f * n.y;
        if (Body* body = (Body*)OwnerBody(ctx, params)) {
            AudioVec3& v = body->mVelocity;
            if (!IsSmall(v, kFloatEpsilon)) {
                v = {0.0f, 0.0f, 0.0f};
                body->mFlags |= 0x40;
            }
        }
        if (EntityBase* e =
                FindTypedEntityOnce(world, params->GetCounted(kTypeFirstPersonView), kTypeFirstPersonView))
            Wake(e, ctx, 1);
        if (void* linked = FindParamLinked(Params(self), ctx)) {
            void* list = ((LinkedOwner*)linked)->mList;
            Callback cb = {self, OnLinked, 0, 0};
            PrepareList(list);
            AddCallback(list, &cb);
            self->mListening = 1;
        }
        return;
    }
    if (msg != kMsgEnter)
        return;

    if (self->mState == kStateWaits && self->mArmed) {
        if (EntityBase* e =
                FindTypedEntityOnce(world, params->GetCounted(kTypeFirstPersonView), kTypeFirstPersonView))
            ((FirstPersonView*)e)->mUnk3A8 = 1;
    } else {
        self->mArmed = 0;
    }
    bool ready = true;
    if (EntityBase* l = FindTypedEntityTwiceOnce(world, Params(self)->GetCounted(kTypePlayerLocomotion),
                                                 kTypePlayerLocomotion))
        ready = ((LinkChecker*)l)->IsLinkReady(world);
    self->mLinkReady = ready;
    f32 delay = ready ? kReadyDelay : 0.25f;
    self->mUnk144 = 30.0f;
    self->mUnk148 = -1.0f;
    self->mDelayMax = delay;
    self->mDelay = delay;
    if (EntityBase* p = FindTypedEntityTwiceOnce(world, params->GetCounted(kTypeLockOn), kTypeLockOn)) {
        u32 h = ((LockOn*)p)->mOrbitTarget;
        if (h != kNullHandle) {
            EntityBase* q = FindAliveEntity(world, h);
            const ParamSet* qp;
            if (q && (qp = ((ParamUser*)q)->mParams)) {
                if (EntityBase* t = FindTypedEntityOnce(world, qp->GetCounted(kTargetType), kTargetType))
                    self->mTarget = t->mHandle;
            }
        }
    }
    if (Watched* w = self->mWatched)
        w->Notify(self->mUnk80, 1);
    if (self->mState != kStateDelay)
        self->mState = kStateDelay;
    void* mover = self->mMover;
    self->mUnk15C = 0;
    self->mUnk128 = 0;
    self->mUnk38 = -1;
    self->mUnk188 = 0;
    self->mUnk18A = 0;
    Reset(mover, ctx);
    AudioVec3 p = LinkedPosition(world, self->mTarget);
    const AudioVec3* own = Position(self);
    f32 dx = p.x - own->x;
    f32 dy = p.y - own->y;
    f32 dz = p.z - own->z;
    f32 lsq = dy * dy + dx * dx + dz * dz;
    self->mRange = lsq > 0.0f ? Product(lsq, FastRsqrt(lsq)) + kRangeAdd : kRangeAdd;
    self->mUnk218 = 0;
}
static_assert(__builtin_offsetof(GrappleHand, mBelow) == 0x114);
static_assert(__builtin_offsetof(GrappleHand, mUnk144) == 0x144);
static_assert(__builtin_offsetof(GrappleHand, mMover) == 0x180);
static_assert(__builtin_offsetof(GrappleHand, mListening) == 0x1FC);
static_assert(__builtin_offsetof(GrappleHand, mRange) == 0x214);

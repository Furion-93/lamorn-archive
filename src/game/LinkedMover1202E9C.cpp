// build-flags: -fno-builtin-memcpy
// The message handler of a component that follows a linked entity. Message 0 (activate): marks the
// 0x5148C30E entity when the component waits in state 4, finds whether its 0x97EE0FEA link is ready (the
// times and limits follow from that), finds the target through the 0xF29B7124 entity's link and its
// 0xB207AB0E entity, resets the state and measures the distance to the target. Message 1 (update): in state
// 0 the start delay runs down; when it is over the 0x21C57D2B entity's record is reset, the transform of the
// target is taken (turned to face away from the owner, on the ground plane, with a point 3 below), the
// target is told to start, the component's 0x71019E0980 connections fire, the owner's body is stopped when
// it still moves, the 0x5148C30E entity is woken and the linked list gets a callback; in the other states
// the generic update runs. Message 2: the 0x5148C30E entity is released. Names are guesses.
// Status M: hand-made states (tools/synth/LinkedMover1202E9C.py, equiv --real --no-step-in with the type
// functions native): REAL-EQUAL at 93 % / 92 % in 64 states, 20/24 mutations noticed.
#include "audio/AudioVec.h"
#include "util/Product.h"
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "unk/ParamSet.h"

class LinkChecker {
public:
    bool IsLinkReady(EntityWorld* world);  // 0x7100092F90
};

void Update641E6C(void* self, StateContext* ctx, f32 dt) __asm__("Fn_7100641E6C");
void Wake75F4C0(EntityBase* e, StateContext* ctx, u32 a) __asm__("Fn_710075F4C0");
void ResetRecordE05524(void* record) __asm__("_Z10InitE05524P9ObjE05524");
void TargetTransform71BE00(void* out, StateContext* ctx, u32 handle) __asm__("Fn_710071BE00");
AudioVec3 LinkedPosition1202E9C(EntityWorld* world, u32 handle) __asm__("_Z20LinkedPosition642210P11EntityWorldj");
void Start6DF444(void* obj, StateContext* ctx, void* entity) __asm__("Fn_71006DF444");
void Reset1202E9C(void* obj, StateContext* ctx) __asm__("Fn_7100AD76F8");
void* OwnerBody1202E9C(StateContext* ctx, const ParamSet* params) __asm__("Fn_7100CAC660");
void* FindParamLinked1202E9C(const ParamSet* params, StateContext* ctx)
    __asm__("_Z21FindParamLinked831A60PK8ParamSetP11ObjectTable");
void PrepareList1202E9C(void* list) __asm__("Fn_7100B58154");
struct Callback1202E9C {
    void* mSelf;
    void (*mFn)(void*);
    u64 m10, m18;
};
void AddCallback1202E9C(void* list, Callback1202E9C* cb) __asm__("Fn_7100A907A8");
void OnLinked1202E9C(void* self) __asm__("Fn_7101204D88");

extern const f32 kReadyDelay1202E9C __asm__("g_71013BE4A8");
extern const f32 kRangeAdd1202E9C __asm__("g_71013BED4C");
extern u32 gStartState1202E9C __asm__("g_71019E0980");

constexpr u32 kWakeType = 0x5148C30E;
constexpr u32 kRecordType = 0x21C57D2B;
constexpr u32 kTargetType = 0xB207AB0E;
constexpr u32 kLinkType = 0x97EE0FEA;
constexpr u32 kPathType = 0xF29B7124;

struct Watched1202E9C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* from, u32 a);  // 0x10
};
struct Body1202E9C {
    u8 _00[0x18];
    u64 mFlags;          // 0x18
    u8 _20[0x64];
    AudioVec3 mVelocity;  // 0x84
};

struct Comp1202E9C : CEntityComponent {
    u8 _28[0x10];
    s32 m38;                 // 0x38
    u8 _3C[0x44];
    u8 m80[8];               // 0x80
    Watched1202E9C* mWatched;  // 0x88
    u8 _90[0x40];
    u32 mState;              // 0xD0
    u32 mTarget;             // 0xD4
    u8 _D8[8];
    f32 mXform[3][4];        // 0xE0
    u8 _110[4];
    AudioVec3 mBelow;        // 0x114
    u8 _120[8];
    u8 m128;                 // 0x128
    u8 mArmed;               // 0x129
    u8 _12A[0x12];
    f32 mDelayMax;           // 0x13C
    f32 mDelay;              // 0x140
    f32 m144, m148;          // 0x144
    u8 _14C[0x10];
    u8 m15C;                 // 0x15C
    u8 mLinkReady;           // 0x15D
    u8 _15E[0x22];
    void* mMover;            // 0x180
    u16 m188;                // 0x188
    u8 m18A;                 // 0x18A
    u8 _18B[0x71];
    u8 mListening;           // 0x1FC
    u8 _1FD[0x17];
    f32 mRange;              // 0x214
    u32 m218;                // 0x218
};

struct Record1202E9C {
    u32 mHandle;
    u8 _04[0xC];
    u8 mData[1];  // 0x10
};

static inline const ParamSet* Params(const CEntityComponent* c) {
    return (const ParamSet*)c->mEntity;
}
static inline const u8* Ref(const CEntityComponent* c) {
    return c->mEntity->ref;
}

void Handle1202E9C(Comp1202E9C* self, StateContext* ctx, u32 msg, f32 dt) __asm__("Fn_7101202E9C");
void Handle1202E9C(Comp1202E9C* self, StateContext* ctx, u32 msg, f32 dt) {
    const ParamSet* params = Params(self);
    EntityWorld* world = (EntityWorld*)ctx;
    if (msg == 2) {
        if (EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kWakeType), kWakeType)) {
            Wake75F4C0(e, ctx, 1);
            *((u8*)e + 0x3A8) = 0;
        }
        return;
    }
    if (msg == 1) {
        if (self->mState != 0) {
            Update641E6C(self, ctx, dt);
            return;
        }
        f32 left = self->mDelay - dt;
        if (left < 0.0f)
            left = 0.0f;
        self->mDelay = left;
        if (left != 0.0f)
            return;
        if (EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kRecordType), kRecordType)) {
            RecordTable* table = world->mRecords;
            u32 h = e->mLinkHandle;
            if (table && h != 0xFFFFFFFF) {
                u32* rec = table->mRecords[h & 0x7FF];
                if (rec && *rec == h)
                    ResetRecordE05524((u8*)rec + 0x10);
            }
        }
        SenderInfo sender;
        sender.sender = self->mId;
        sender.valid = true;
        memcpy(sender.ref, Ref(self), sizeof(sender.ref));
        {
            u8 xform[0x30];
            TargetTransform71BE00(xform, ctx, self->mTarget);
            memcpy(self->mXform, xform, sizeof(xform));
        }
        f32 x = self->mXform[0][3];
        f32 y = self->mXform[1][3];
        f32 z = self->mXform[2][3];
        u32 th = self->mTarget;
        if (th != 0xFFFFFFFF) {
            EntityBase* t = FindAliveEntity(world, th);
            const ParamSet* tp;
            if (t && (tp = ((ParamUser*)t)->mParams)) {
                if (EntityBase* g = FindTypedEntityOnce(world, tp->GetCounted(kTargetType), kTargetType)) {
                    ((CEntityComponent*)g)->SendState(0x83D32095, ctx);
                    ((CEntityComponent*)g)->SendState(0xDD72309D, ctx);
                }
            }
        }
        if (self->mState != 1)
            self->mState = 1;
        {
            u32 state = gStartState1202E9C;
            ConnectionArgs args(ConnectionArgs::Direct{});
            ComponentDef* def = self->mDef;
            for (Connection *c = def->connections, *end = c + def->numConnections; c != end; c++)
                if (c->state == state)
                    FireConnection(self, ctx, c, &args, &sender);
        }
        Start6DF444(self->mMover, ctx, self->mEntity);
        // the transform faces away from the owner on the ground plane
        const u8* ref = Ref(self);
        f32 ox = *(const f32*)(ref + 0x3C);
        f32 oz = *(const f32*)(ref + 0x44);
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
        if (Body1202E9C* body = (Body1202E9C*)OwnerBody1202E9C(ctx, params)) {
            AudioVec3& v = body->mVelocity;
            if (!(__builtin_fabsf(v.x) < 1.1920929e-07f && __builtin_fabsf(v.y) < 1.1920929e-07f &&
                  __builtin_fabsf(v.z) < 1.1920929e-07f)) {
                v = {0.0f, 0.0f, 0.0f};
                body->mFlags |= 0x40;
            }
        }
        if (EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kWakeType), kWakeType))
            Wake75F4C0(e, ctx, 1);
        if (void* linked = FindParamLinked1202E9C(Params(self), ctx)) {
            void* list = (u8*)linked + 0x98;
            Callback1202E9C cb = {self, OnLinked1202E9C, 0, 0};
            PrepareList1202E9C(list);
            AddCallback1202E9C(list, &cb);
            self->mListening = 1;
        }
        return;
    }
    if (msg != 0)
        return;

    if (self->mState == 4 && self->mArmed) {
        if (EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kWakeType), kWakeType))
            *((u8*)e + 0x3A8) = 1;
    } else {
        self->mArmed = 0;
    }
    bool ready = true;
    if (EntityBase* l = FindTypedEntityTwiceOnce(world, Params(self)->GetCounted(kLinkType), kLinkType))
        ready = ((LinkChecker*)l)->IsLinkReady(world);
    self->mLinkReady = ready;
    f32 delay = ready ? kReadyDelay1202E9C : 0.25f;
    self->m144 = 30.0f;
    self->m148 = -1.0f;
    self->mDelayMax = delay;
    self->mDelay = delay;
    if (EntityBase* p = FindTypedEntityTwiceOnce(world, params->GetCounted(kPathType), kPathType)) {
        u32 h = *(u32*)((u8*)p + 0x124);
        if (h != 0xFFFFFFFF) {
            EntityBase* q = FindAliveEntity(world, h);
            const ParamSet* qp;
            if (q && (qp = ((ParamUser*)q)->mParams)) {
                if (EntityBase* t = FindTypedEntityOnce(world, qp->GetCounted(kTargetType), kTargetType))
                    self->mTarget = t->mHandle;
            }
        }
    }
    if (Watched1202E9C* w = self->mWatched)
        w->Notify(self->m80, 1);
    if (self->mState != 0)
        self->mState = 0;
    void* mover = self->mMover;
    self->m15C = 0;
    self->m128 = 0;
    self->m38 = -1;
    self->m188 = 0;
    self->m18A = 0;
    Reset1202E9C(mover, ctx);
    AudioVec3 p = LinkedPosition1202E9C(world, self->mTarget);
    const u8* ref = Ref(self);
    f32 dx = p.x - *(const f32*)(ref + 0x3C);
    f32 dy = p.y - *(const f32*)(ref + 0x40);
    f32 dz = p.z - *(const f32*)(ref + 0x44);
    f32 lsq = dy * dy + dx * dx + dz * dz;
    self->mRange = lsq > 0.0f ? Product(lsq, FastRsqrt(lsq)) + kRangeAdd1202E9C : kRangeAdd1202E9C;
    self->m218 = 0;
}
static_assert(__builtin_offsetof(Comp1202E9C, mBelow) == 0x114);
static_assert(__builtin_offsetof(Comp1202E9C, m144) == 0x144);
static_assert(__builtin_offsetof(Comp1202E9C, mMover) == 0x180);
static_assert(__builtin_offsetof(Comp1202E9C, mListening) == 0x1FC);
static_assert(__builtin_offsetof(Comp1202E9C, mRange) == 0x214);

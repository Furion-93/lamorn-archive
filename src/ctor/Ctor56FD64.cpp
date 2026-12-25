// Per-frame update of a script runner: the first time (no state yet, enabled and its asset loaded) it makes its
// shared state (0x3F0 bytes) from the asset's resource (Fn_710049F65C), registers the commands Delay /
// FixedDelay / Version* / Wait of its context (Fn_7100570404) and CreatureCondition / HasCreatureCondition of
// itself, hands the state to the context and to the linked runner or creature; every frame it advances three
// timers, its child (+0x28) and the shared objects of its list (+0x38). Names are guesses.
// equiv: INCONCLUSIVE 95 % / 90 %, only weak notes (bytes past the command tables: the caller's saved d8), with
// tools/synth/Update56FD64.py (--real --no-step-in --native 0x7100F2C010,0x710122CFE4); wrong timers, listener
// arguments or flags are DIFFERENT. The command tables reach the stubs only as stack buffers (compared weakly):
// names, hashes and callbacks checked by hand against the original's stores.
#include "game/AssetRef.h"
#include "util/SharedPtr.h"

struct AssetData {
    u8 _00[8];
    void* mResource;  // 0x08
};

// a command: a name, its hash and a call bound to a target
struct Command56FD64 {
    const char* mName;
    u32 mHash;
    void* mTarget;
    void* mFn;
    u64 mAdj;
    u64 m28;
};
struct State56FD64;
void RegisterCommands36A354(State56FD64* state, Command56FD64* commands, u64 count) __asm__("Fn_710036A354");
void RegisterWaits424B40(State56FD64* state, Command56FD64* commands, u64 count) __asm__("Fn_7100424B40");

extern const char kCreatureCondition[] __asm__("g_71013AC55D");
extern const char kHasCreatureCondition[] __asm__("g_71013BAB28");
extern const char kDelay[] __asm__("g_71013AAECE");
extern const char kFixedDelay[] __asm__("g_71013A7DF4");
extern const char kVersionGTE[] __asm__("g_71013BC7AF");
extern const char kVersionLTE[] __asm__("g_71013BD472");
extern const char kVersionGT[] __asm__("g_71013AAFC7");
extern const char kVersionLT[] __asm__("g_71013B010F");
extern const char kVersionEQ[] __asm__("g_71013A4AFD");
extern const char kWait[] __asm__("g_71013B0FFA");
void CreatureCondition56FD64() __asm__("Fn_7100C78CA0");
void HasCreatureCondition56FD64() __asm__("Fn_710111DF08");
void Delay56FD64() __asm__("Fn_7100EF54FC");
void FixedDelay56FD64() __asm__("Fn_7100EF556C");
void VersionGTE56FD64() __asm__("Fn_7100EF55B8");
void VersionLTE56FD64() __asm__("Fn_7100EF55F0");
void VersionGT56FD64() __asm__("Fn_7100EF5628");
void VersionLT56FD64() __asm__("Fn_7100EF5660");
void VersionEQ56FD64() __asm__("Fn_7100EF5698");
void Wait56FD64() __asm__("Fn_7100EF56D0");

extern const u8 gStateVt56FD64[] __asm__("g_71017C2E80");  // 0x71017C2E80

struct State56FD64 {
    u8 _00[0x14C];
    bool mHasCommands;  // 0x14C
};
// the state's shared block: {vtable, count, state}
struct StateBlock56FD64 {
    const void* mVtbl;  // 0x00
    s32 mCount;         // 0x08
    u8 _0C[4];
    u8 mState[0x3E0];   // 0x10
};
bool CanRun570384(void* resource) __asm__("Fn_7100570384");
void InitState49F65C(State56FD64* state, void* resource, bool flag) __asm__("Fn_710049F65C");

struct Context56FD64 {
    u8 _00[0x268];
    u8 mMode;         // 0x268
    u8 _269[0x3F8 - 0x269];
    u8 mRunner[8];    // 0x3F8
};
class Self56FD64;
struct World56FD64;
Context56FD64* ContextOf570404(Self56FD64* self, World56FD64* world) __asm__("Fn_7100570404");
void SetState597098(u8* runner, State56FD64* state) __asm__("Fn_7100597098");

class Entity56FD64 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
};
struct Slot56FD64 {
    Entity56FD64* mEntity;
    u64 _08;
};
struct World56FD64 {
    u8 _00[0x570160];
    Slot56FD64 mSlots[1];  // 0x570160, by handle & 0x1FFFF
};
[[gnu::always_inline]] static inline Entity56FD64* Live56FD64(World56FD64* w, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity56FD64* e = w->mSlots[handle & 0x1FFFF].mEntity;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

class Target56FD64 {};
using Listener56FD64 = void (Target56FD64::*)(State56FD64* state);
struct ListenerEntry56FD64 {
    u64 _00;
    Target56FD64* mTarget;   // 0x08
    Listener56FD64 mFn;      // 0x10
    u64 _20;
};
// a linked runner (type 0x8F6C4769)
struct Runner56FD64 {
    u8 _00[0xB8];
    Context56FD64* mContext;       // 0xB8
    u8 _C0[8];
    s32 mCount;                    // 0xC8
    u8 _CC[4];
    ListenerEntry56FD64* mData;    // 0xD0
    bool mNotifying;               // 0xD8
};
struct Creature56FD64 {
    u8 _00[0x50];
    Context56FD64* mContext;  // 0x50
};
class EntityBase;
EntityBase* CastEntity619D84(EntityBase* e);  // 0x7100619D84
void SetState570594(Creature56FD64* c, State56FD64* state) __asm__("Fn_7100570594");

class Child56FD64 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Update(f32 dt);  // +0x30
};
class Shared56FD64 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void Update(World56FD64* world, f32 dt);  // +0x70
};
struct SharedRef56FD64 {
    Shared56FD64* mPtr;
    RefCounted* mOwner;
};

class Self56FD64 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual s32 LinkKind();  // +0x58: 0 runner (+0x1C), 1 creature (+0x24)
    u8 _08[0x14];
    u32 mRunner;             // 0x1C
    u8 _20[4];
    u32 mCreature;           // 0x24
    Child56FD64* mChild;     // 0x28
    u8 _30[8];
    s32 mCount;              // 0x38
    u8 _3C[4];
    SharedRef56FD64* mShared;  // 0x40
    u8 _48[0xB0 - 0x48];
    f32 mTimerA;             // 0xB0
    bool mRunA;              // 0xB4
    u8 _B5[3];
    f32 mTimerB;             // 0xB8
    bool mRunB;              // 0xBC
    u8 _BD[3];
    f32 mTimerC;             // 0xC0
    bool mRunC;              // 0xC4
    u8 _C5[0xD0 - 0xC5];
    AssetRef mAsset;         // 0xD0
    bool mEnabled;           // 0xE0
    u8 _E1[7];
    TSharedPtr<State56FD64> mState;  // 0xE8
};

void Update56FD64(Self56FD64* self, World56FD64* world, f32 dt) __asm__("_Z9Get56FD64P9Obj56FD64mffffffff");

// 0x710056FD64
void Update56FD64(Self56FD64* self, World56FD64* world, f32 dt) {
    if (!self->mState.mPtr) {
        if (!self->mEnabled)
            return;
        AssetPayload* payload = __atomic_load_n(&self->mAsset.mObj->mPayload, __ATOMIC_ACQUIRE);
        if (!payload || !payload->mObject)
            return;
        AssetRef ref(self->mAsset);
        void* resource = ref.Get()->mResource;
        if (CanRun570384(resource)) {
            StateBlock56FD64* block = (StateBlock56FD64*)operator new(0x3F0, "NA(0)", nullptr);
            block->mCount = 1;
            block->mVtbl = gStateVt56FD64;
            u8* b = (u8*)block;
            b[0x10] = 0;
            __builtin_memset(b + 0x18, 0, 0x108);
            *(RefCounted**)(b + 0x120) = &gNullResource;
            gNullResource.AddRef();
            *(u64*)(b + 0x110) = 0;
            __builtin_memset(b + 0x128, 0, 0x37);
            __builtin_memset(b + 0x160, 0, 0x101);
            __builtin_memset(b + 0x268, 0, 0x181);
            // the new state moves into self's shared pointer
            State56FD64* fresh = (State56FD64*)block->mState;
            RefCounted* left = (RefCounted*)block;
            if (self->mState.mPtr != fresh) {
                RefCounted* old = self->mState.mOwner;
                if (__atomic_sub_fetch(&old->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    old->Destroy();  // cold
                self->mState.mPtr = fresh;
                self->mState.mOwner = (RefCounted*)block;
                left = &gNullResource;
                left->AddRef();
            }
            if (__atomic_sub_fetch(&left->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                left->Destroy();  // warm 1
            Context56FD64* ctx = ContextOf570404(self, world);
            InitState49F65C(self->mState.mPtr, resource, ctx->mMode == 1);
            State56FD64* state = self->mState.mPtr;
            if (state && state->mHasCommands) {
                Context56FD64* c = ContextOf570404(self, world);
                if (c->mMode != 1) {
                    Command56FD64 cmds[7] = {
                        {kDelay, 0x8CA45060, c, (void*)Delay56FD64, 0, 0},
                        {kFixedDelay, 0xFF362B38, c, (void*)FixedDelay56FD64, 0, 0},
                        {kVersionGTE, 0xCFAA7102, c, (void*)VersionGTE56FD64, 0, 0},
                        {kVersionLTE, 0xC3FF9EE3, c, (void*)VersionLTE56FD64, 0, 0},
                        {kVersionGT, 0x10E49B73, c, (void*)VersionGT56FD64, 0, 0},
                        {kVersionLT, 0xF31042B8, c, (void*)VersionLT56FD64, 0, 0},
                        {kVersionEQ, 0x52B80D7E, c, (void*)VersionEQ56FD64, 0, 0},
                    };
                    RegisterCommands36A354(state, cmds, 7);
                    Command56FD64 wait[1] = {{kWait, 0x2223D324, c, (void*)Wait56FD64, 0, 0}};
                    RegisterWaits424B40(state, wait, 1);
                }
                SetState597098(c->mRunner, state);
                s32 kind = self->LinkKind();
                if (kind == 0) {
                    Entity56FD64* e = Live56FD64(world, self->mRunner);
                    if (e && e->GetTypeId() == 0x8F6C4769) {
                        Runner56FD64* r = (Runner56FD64*)e;
                        if (r->mContext->mMode != 1) {
                            r->mNotifying = true;
                            for (ListenerEntry56FD64 *l = r->mData, *end = l + r->mCount; l != end; l++)
                                (l->mTarget->*l->mFn)(state);
                            r->mNotifying = false;
                        }
                    }
                } else if (kind == 1) {
                    Creature56FD64* cr =
                        (Creature56FD64*)CastEntity619D84((EntityBase*)Live56FD64(world, self->mCreature));
                    if (cr && cr->mContext->mMode != 1)
                        SetState570594(cr, state);
                }
                Command56FD64 conds[2] = {
                    {kCreatureCondition, 0x8E6BE9C1, self, (void*)CreatureCondition56FD64, 0, 0},
                    {kHasCreatureCondition, 0x7FF2A61B, self, (void*)HasCreatureCondition56FD64, 0, 0},
                };
                RegisterCommands36A354(state, conds, 2);
            }
        }
    }

    if (self->mRunA)
        self->mTimerA += dt;
    if (self->mRunB)
        self->mTimerB += dt;
    if (self->mRunC)
        self->mTimerC += dt;
    if (self->mChild)
        self->mChild->Update(dt);
    for (SharedRef56FD64 *s = self->mShared, *last = s + self->mCount; s != last; s++) {
        Shared56FD64* p = s->mPtr;
        RefCounted* owner = s->mOwner;
        owner->AddRef();
        if (p)
            p->Update(world, dt);
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            owner->Destroy();  // warm 1
    }
}

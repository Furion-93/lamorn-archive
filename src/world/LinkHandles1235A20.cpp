// Goes over a list of record handles: for each live record whose entity has a parameter set (and whose id
// is not in the owner's exclusion list) the linked entity of type kTypeDamage is asked
// (CDamageComponent::PredictDamage); a hit of kind 1 records the id, copies two values from the configuration, updates
// the exclusion list and ends the search. Without a hit every record is set up through Fn_7100572CA0 (bit 4 of the
// flags is cleared again when it was clear before). A recorded id finally runs the two finishers and is reset. Names
// are guesses.
// Status M (tools/synth/LinkHandles1235A20.py: REAL-EQUAL 95 %, 12/13 breaks caught; the callback handed
// to the stubbed setup is a stack buffer equiv does not compare): block layout and registers differ.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"

struct SmallBuf {
    u32 mUnk00;        // 0x00
    u8 mUnk04;         // 0x04
    u32 mUnk08;        // 0x08
    u8 mInline[0x64];  // 0x0C
    u64 mUnk70;        // 0x70
    void* mHeap;       // 0x78
    u8* mData;         // 0x80

    SmallBuf() : mUnk00(0), mUnk04(0), mUnk08(0), mUnk70(0), mHeap(nullptr), mData(mInline) {}
    ~SmallBuf() { HeapFree(mHeap); }
};

struct Opt {
    u32 mData[0xC];
    bool mHas;  // 0x30
};

struct Query {
    u32 mOwnerId;   // 0x00
    u32 mHandle;    // 0x04
    SmallBuf mBuf;  // 0x08
    u64 mOne;       // 0x90
};

// optional query result: two buffers freed through their heaps when it holds a value
struct Result {
    u8 _00[0x20];
    u32 mKind;      // 0x20
    u8 _24[0xC0 - 0x24];
    void* mHeapA;   // 0xC0
    u8 _C8[0x108 - 0xC8];
    void* mHeapB;   // 0x108
    u8 _110[0x130 - 0x110];
    bool mValid;    // 0x130
    u8 _131[7];

    ~Result() {
        if (mValid) {
            HeapFree(mHeapB);
            HeapFree(mHeapA);
        }
    }
};

struct Callback {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct IdList {
    s32 mCount;
    u32* mData;  // 0x08
};

struct Config {
    u8 _00[0x10DC];
    f32 mA;  // 0x10DC
    f32 mB;  // 0x10E0
};

struct ParamsHolder {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

// the entity: the types and handles of its components, and the component that is the entity itself at +0x20
struct Params : ParamSet {
    ParamsHolder* GetHolder() const { return (ParamsHolder*)mEntity; }
};

static inline const u32* IdOf(const Params* p) {
    ParamsHolder* h = p->GetHolder();
    return h ? &h->mId : &kParamDefault;
}

struct HandleLinker {
    u8 _00[0x18];
    u32 mId;                 // 0x18
    u8 _1C[4];
    ParamsHolder* mHolder;  // 0x20
    u8 _28[8];
    Config* mConfig;  // 0x30
    u8 _38[0x80 - 0x38];
    u8 mSetup[0x108 - 0x80];  // 0x80
    u32 mFlags;              // 0x108
    u8 _10C[0x47C - 0x10C];
    u32 mUnk47C;             // 0x47C
    u8 _480[0x5B0 - 0x480];
    u32 mFlags2;             // 0x5B0
    u8 _5B4[0x924 - 0x5B4];
    u32 mUnk924;             // 0x924
    u8 _928[0x9D0 - 0x928];
    u8 mHasSecond;           // 0x9D0
    u8 _9D1[0xCA8 - 0x9D1];
    IdList mExcluded;  // 0xCA8
    u8 _CB8[0xD28 - 0xCB8];
    u32 mFound;              // 0xD28
    u8 _D2C[0xEA4 - 0xD2C];
    f32 mB;                  // 0xEA4
    u8 _EA8[4];
    f32 mA;                  // 0xEAC
};

struct HandleList {
    s32 mCount;
    u32 mHandles[1];
};

NOCAPTURE Result Query1235A20Fn(EntityBase* e, EntityWorld* world, Query* q, u8* setup, u32 one)
    __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");  // 0x7100383CE0
void UpdateExcluded(EntityWorld* world, const u32* id, IdList* list) __asm__("Fn_710026DCD0");
void Setup(u8* setup, EntityWorld* world, const u32* id, const u32* handle, SmallBuf* buf,
           const u32* def, Opt* b, Opt* a, Callback* empty, Callback* cb)
    __asm__("Fn_7100572CA0");  // 0x7100572CA0
void FinishA(HandleLinker* self, EntityWorld* world) __asm__("_Z10InitCC7A20P9ObjCC7A20Ph");
void FinishB(HandleLinker* self, EntityWorld* world) __asm__("_Z10InitCC7C1CP9ObjCC7C1Cmfff");
void OnHitEntity() __asm__("Fn_7100CC7D60");  // an entity with kEntityUnk100 is left out from then on

void LinkHandles(HandleLinker* self, EntityWorld* world, HandleList* list) __asm__("fn_7101235A20");

// 0x7101235A20
void LinkHandles(HandleLinker* self, EntityWorld* world, HandleList* list) {  // hot
    if (!world->GetPhysics())
        CreatePhysics(world);  // cold
    phys::World* physics = world->GetPhysics();
    if (list->mCount != 0) {
        bool found = false;
        u32* end = list->mHandles + list->mCount;
        for (u32* it = list->mHandles; it != end; ++it) {
            u32 h = *it;
            if (h == kNullHandle)
                continue;
            phys::Body* body = physics->mBodies[BodySlotOf(h)];
            if (!body || body->mHandle != h)
                continue;
            u32 eh = body->mEntity;
            if (eh == kNullHandle)
                continue;
            EntityBase* e = FindAliveEntity(world, eh);
            if (!e)
                continue;
            Params* params = (Params*)e->mParams;
            if (!params)
                continue;
            if (self->mExcluded.mCount != 0) {
                u32 id = *IdOf(params);
                u32* b = self->mExcluded.mData;
                u32* x = b + self->mExcluded.mCount;
                u32* p = b;
                for (; p != x; ++p)
                    if (*p == id)
                        break;
                if (p != x)
                    continue;
            }
            EntityBase* target = FindTypedEntityTwiceOnce(world, params->Lookup(kTypeDamage), kTypeDamage);
            if (!target)
                continue;
            Query q;
            q.mOwnerId = self->mId;
            q.mHandle = body->mEntity;
            q.mOne = 1;
            Result r = Query1235A20Fn(target, world, &q, self->mSetup, 1);
            if (!r.mValid)
                continue;
            u32 kind = r.mKind;
            if (kind == 1) {
                const u32* id = IdOf(params);
                self->mFound = *id;
                self->mA = self->mConfig->mA;
                self->mB = self->mConfig->mB;
                UpdateExcluded(world, id, &self->mExcluded);
                found = true;
                break;
            }
        }
        if (!found) {
            for (s32 i = 0, n = list->mCount; i < n; i++) {
                u32 h = list->mHandles[i];
                if (h == kNullHandle)
                    continue;
                phys::Body* body = physics->mBodies[BodySlotOf(h)];
                if (!body || body->mHandle != h)
                    continue;
                u32 handle = body->mEntity;
                const u32* id = self->mHolder ? &self->mHolder->mId : &kParamDefault;
                u32 flags = self->mFlags;
                Opt b;
                b.mHas = false;
                self->mUnk47C = 0xFFFFFFFF;
                Callback cb = {self, (void*)&OnHitEntity, 0, 0};
                Callback empty = {nullptr, nullptr, 0, 0};
                if (self->mHasSecond)
                    self->mUnk924 = 0xFFFFFFFF;
                {
                    SmallBuf buf;
                    Opt a;
                    a.mHas = false;
                    Setup(self->mSetup, world, id, &handle, &buf, &kParamDefault, &b, &a, &empty, &cb);
                }
                if (!(flags & 0x10)) {
                    self->mFlags &= ~0x10u;
                    if (self->mHasSecond)
                        self->mFlags2 &= ~0x10u;
                }
            }
        }
    }
    if (self->mFound != kNullHandle) {
        FinishA(self, world);
        FinishB(self, world);
        self->mFound = kNullHandle;
    }
}

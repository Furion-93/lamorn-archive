// Goes over a list of record handles: for each live record whose entity has a parameter set (and whose id
// is not in the owner's exclusion list) the linked entity of type 0xE860F513 is asked (CDamageComponent::PredictDamage);
// a hit of kind 1 records the id, copies two values from the configuration, updates the exclusion list and
// ends the search. Without a hit every record is set up through Fn_7100572CA0 (bit 4 of the flags is
// cleared again when it was clear before). A recorded id finally runs the two finishers and is reset.
// Names are guesses.
// Status M (tools/synth/LinkHandles1235A20.py: REAL-EQUAL 95 %, 12/13 breaks caught; the callback handed
// to the stubbed setup is a stack buffer equiv does not compare): block layout and registers differ.
#include "game/EntityWorld.h"
#include "game/components/InitB15DC0.h"
#include "util/Heap.h"

struct SmallBuf1235A20 {
    u32 mUnk00;        // 0x00
    u8 mUnk04;         // 0x04
    u32 mUnk08;        // 0x08
    u8 mInline[0x64];  // 0x0C
    u64 mUnk70;        // 0x70
    void* mHeap;       // 0x78
    u8* mData;         // 0x80

    SmallBuf1235A20() : mUnk00(0), mUnk04(0), mUnk08(0), mUnk70(0), mHeap(nullptr), mData(mInline) {}
    ~SmallBuf1235A20() { HeapFree(mHeap); }
};

struct Opt1235A20 {
    u32 mData[0xC];
    bool mHas;  // 0x30
};

struct Query1235A20 {
    u32 mOwnerId;          // 0x00
    u32 mHandle;           // 0x04
    SmallBuf1235A20 mBuf;  // 0x08
    u64 mOne;              // 0x90
};

// optional query result: two buffers freed through their heaps when it holds a value
struct Result1235A20 {
    u8 _00[0x20];
    u32 mKind;      // 0x20
    u8 _24[0xC0 - 0x24];
    void* mHeapA;   // 0xC0
    u8 _C8[0x108 - 0xC8];
    void* mHeapB;   // 0x108
    u8 _110[0x130 - 0x110];
    bool mValid;    // 0x130
    u8 _131[7];

    ~Result1235A20() {
        if (mValid) {
            HeapFree(mHeapB);
            HeapFree(mHeapA);
        }
    }
};

struct Callback1235A20 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct IdList1235A20 {
    s32 mCount;
    u32* mData;  // 0x08
};

struct Config1235A20 {
    u8 _00[0x10DC];
    f32 mA;  // 0x10DC
    f32 mB;  // 0x10E0
};

struct ParamsHolder1235A20 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

// a parameter set (keys and values as ParamsB15DC0) with its holder at +0x20
struct Params1235A20 : ParamsB15DC0 {};

static inline const u32* IdOf(void* p) {
    ParamsHolder1235A20* h = *(ParamsHolder1235A20**)((u8*)p + 0x20);
    return h ? &h->mId : &kParamDefault;
}

struct Obj1235A20 {
    u8 _00[0x18];
    u32 mId;                 // 0x18
    u8 _1C[4];
    ParamsHolder1235A20* mHolder;  // 0x20
    u8 _28[8];
    Config1235A20* mConfig;  // 0x30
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
    IdList1235A20 mExcluded;  // 0xCA8
    u8 _CB8[0xD28 - 0xCB8];
    u32 mFound;              // 0xD28
    u8 _D2C[0xEA4 - 0xD2C];
    f32 mB;                  // 0xEA4
    u8 _EA8[4];
    f32 mA;                  // 0xEAC
};

struct HandleList1235A20 {
    s32 mCount;
    u32 mHandles[1];
};

void EnsureRecords1235A20(EntityWorld* world) __asm__("Fn_710017316C");  // 0x710017316C
NOCAPTURE Result1235A20 Query1235A20Fn(EntityBase* e, EntityWorld* world, Query1235A20* q, u8* setup, u32 one)
    __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");  // 0x7100383CE0
void UpdateExcluded1235A20(EntityWorld* world, const u32* id, IdList1235A20* list) __asm__("Fn_710026DCD0");
void Setup1235A20(u8* setup, EntityWorld* world, const u32* id, const u32* handle, SmallBuf1235A20* buf,
                  const u32* def, Opt1235A20* b, Opt1235A20* a, Callback1235A20* empty, Callback1235A20* cb)
    __asm__("Fn_7100572CA0");  // 0x7100572CA0
void FinishA1235A20(Obj1235A20* self, EntityWorld* world) __asm__("_Z10InitCC7A20P9ObjCC7A20Ph");
void FinishB1235A20(Obj1235A20* self, EntityWorld* world) __asm__("_Z10InitCC7C1CP9ObjCC7C1Cmfff");
extern "C" void Fn_7100CC7D60();

void LinkHandles1235A20(Obj1235A20* self, EntityWorld* world, HandleList1235A20* list) __asm__("fn_7101235A20");

// 0x7101235A20
void LinkHandles1235A20(Obj1235A20* self, EntityWorld* world, HandleList1235A20* list) {  // hot
    if (!world->mRecords)
        EnsureRecords1235A20(world);  // cold
    RecordTable* records = world->mRecords;
    if (list->mCount != 0) {
        bool found = false;
        u32* end = list->mHandles + list->mCount;
        for (u32* it = list->mHandles; it != end; ++it) {
            u32 h = *it;
            if (h == 0xFFFFFFFF)
                continue;
            u32* rec = records->mRecords[h & 0x7FF];
            if (!rec || rec[0] != h)
                continue;
            u32 eh = rec[1];
            if (eh == 0xFFFFFFFF)
                continue;
            EntityBase* e = FindAliveEntity(world, eh);
            if (!e)
                continue;
            Params1235A20* params = *(Params1235A20**)((u8*)e + 0x20);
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
            EntityBase* target = FindTypedEntityTwiceOnce(world, params->Get(0xE860F513), 0xE860F513);
            if (!target)
                continue;
            Query1235A20 q;
            q.mOwnerId = self->mId;
            q.mHandle = rec[1];
            q.mOne = 1;
            Result1235A20 r = Query1235A20Fn(target, world, &q, self->mSetup, 1);
            if (!r.mValid)
                continue;
            u32 kind = r.mKind;
            if (kind == 1) {
                const u32* id = IdOf(params);
                self->mFound = *id;
                self->mA = self->mConfig->mA;
                self->mB = self->mConfig->mB;
                UpdateExcluded1235A20(world, id, &self->mExcluded);
                if (!r.mValid)
                    goto done;
                found = true;
            }
            if (kind == 1)
                break;
        }
        if (!found) {
            for (s32 i = 0, n = list->mCount; i < n; i++) {
                u32 h = list->mHandles[i];
                if (h == 0xFFFFFFFF)
                    continue;
                u32* rec = records->mRecords[h & 0x7FF];
                if (!rec || rec[0] != h)
                    continue;
                u32 handle = rec[1];
                const u32* id = self->mHolder ? &self->mHolder->mId : &kParamDefault;
                u32 flags = self->mFlags;
                Opt1235A20 b;
                b.mHas = false;
                self->mUnk47C = 0xFFFFFFFF;
                Callback1235A20 cb = {self, (void*)&Fn_7100CC7D60, 0, 0};
                Callback1235A20 empty = {nullptr, nullptr, 0, 0};
                if (self->mHasSecond)
                    self->mUnk924 = 0xFFFFFFFF;
                {
                    SmallBuf1235A20 buf;
                    Opt1235A20 a;
                    a.mHas = false;
                    Setup1235A20(self->mSetup, world, id, &handle, &buf, &kParamDefault, &b, &a, &empty, &cb);
                }
                if (!(flags & 0x10)) {
                    self->mFlags &= ~0x10u;
                    if (self->mHasSecond)
                        self->mFlags2 &= ~0x10u;
                }
            }
        }
    }
done:
    if (self->mFound != 0xFFFFFFFF) {
        FinishA1235A20(self, world);
        FinishB1235A20(self, world);
        self->mFound = 0xFFFFFFFF;
    }
}

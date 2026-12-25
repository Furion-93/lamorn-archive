// Applies self's 0x0FBBDACD target: the entity named by self's parameter 0x0FBBDACD (of that type) gives a
// value for the world's records (+0x6F02B8, made first when missing); a callback {records, value}
// (vtable 0x71017C6B18) then runs for every live 0x0FBBDACD entry of the objects linked to self under
// kind 0x0E7F8934 (shared static filter, as MakeView8EF640 in src/util/SmallHelpers3.cpp), each linked
// object's 0x6548CFCC entity gets Init536FF4 per record, and the objects of self's handle list (+0x300)
// get Fn_7100210FC4 with the callback (dead handles are erased). Names are guesses.
// equiv: REAL-EQUAL 98 % with tools/synth/Apply536B24.py (--real --no-step-in --native 0x7100FAE600,0x7100F1B3F0,
// 0x710122CFE4,0x7100DD4690,0x7100361790,0x7100F45608,0x710053718C).
#include "audio/AudioSlot.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit536B24(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");
void StaticDtor536B24(void* obj) __asm__("Fn_7100588AC0");
extern u8 gGuard536B24[] __asm__("g_71018D1F00");   // guard
extern u8 gFilter536B24[] __asm__("g_71018272C0");  // the static filter
extern u8 gDso536B24[] __asm__("g_71017725E0");     // dso handle
extern const u32 kNoHandle536B24 __asm__("g_71013CE3C0");                 // 0x71013CE3C0, -1
extern const void* const gCallbackVt536B24[] __asm__("g_71017C6B18");     // 0x71017C6B18

class Entity536B24;

struct Slot536B24 {
    Entity536B24* mEntity;
    u64 _08;
};

struct World536B24 {
    u8 _00[0x38];
    u8 mDb[0x570128];          // 0x38
    Slot536B24 mSlots[1];      // 0x570160, by handle & 0x1FFFF
};

[[gnu::always_inline]] static inline void*& RecordsOf536B24(World536B24* w) {
    return *(void**)((u8*)w + 0x6F02B8);
}
void EnsureRecords536B24(World536B24* world) __asm__("Fn_710017316C");  // 0x710017316C

class Entity536B24 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();        // +0x10
    virtual u32 GetBaseTypeId();    // +0x18
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    u8* mParams; // 0x20
};
// +0x88 of the vtable: the value for a records block, or null
using ValueFor536B24 = const u32* (*)(Entity536B24* e, void** records);

[[gnu::always_inline]] static inline Entity536B24* Live536B24(World536B24* w, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity536B24* e = w->mSlots[handle & 0x1FFFF].mEntity;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

// key -> value tables: {values} and {count, keys} at the given offsets, the value at the key's index
[[gnu::always_inline]] static inline const u32* Find536B24(u8* t, s64 countOff, s64 keysOff, u32 key) {
    s32 n = *(s32*)(t + countOff);
    const u32* keys = *(const u32**)(t + keysOff);
    const u32* k = keys;
    for (s32 i = n; i != 0 && *k != key; i--)
        k++;
    if (k == keys + n)
        return &kNoHandle536B24;
    return (const u32*)(*(u8**)(t + 0xB0) + ((const u8*)k - (const u8*)keys));
}

struct Callback536B24 {
    const void* const* mVtbl;
    void** mRecords;
    const u32* mValue;

    [[gnu::always_inline]] void Run(World536B24* world, Entity536B24* e) {
        ((void (*)(Callback536B24*, World536B24*, Entity536B24*))mVtbl[2])(this, world, e);
    }
};
void Apply210FC4(u8* params, World536B24* world, u32 key, Callback536B24* cb) __asm__("Fn_7100210FC4");

struct Record536B24 {
    u8 _00[0x18];
    u8 mKind;  // 0x18
    u8 _19[0x538 - 0x19];
};
struct Target536B24 {
    u8 _00[0xC0];
    void* mOwner;           // 0xC0
    s32 mCount;             // 0xC8
    u8 _CC[4];
    Record536B24* mRecords; // 0xD0
};
void Init536FF4_536B24(void* owner, World536B24* world, u8 kind, u32 value) __asm__("_Z10Init536FF4P9Obj536FF4Phmmf");

// link iterator (src/world/BlendLinked6C6C7C.cpp)
struct LinkEntry536B24 {
    u8 _00[0x30];
};
struct LinkList536B24 {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry536B24* mData;  // 0x18
};
struct LinkOwner536B24 {
    u8 _00[0x40];
    LinkList536B24 mLinks;  // 0x40
};
struct LinkQuery536B24 {
    World536B24* mWorld;      // 0x00
    LinkList536B24* mList;    // 0x08
    void* mOwner;             // 0x10
    void* mDb;                // 0x18
    u32 mKind;                // 0x20
    void* mFilter;            // 0x28
};
struct LinkCursor536B24 {
    u8 mValue[0x18];  // 0x00
    bool mActive;     // 0x18
    u8 _19[7];
    u32 m20;          // 0x20
    u8 _24[4];
    u64 m28[4];       // 0x28
    u32 mResult;      // 0x48
};
struct LinkIter536B24 {
    LinkEntry536B24* mCur;
    LinkEntry536B24* mEnd;
    LinkQuery536B24* mQuery;
    LinkCursor536B24 mState;
};
void NextLinked536B24(LinkQuery536B24* q, LinkIter536B24* it, LinkEntry536B24* end, LinkCursor536B24* cur)
    __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");

using Handles536B24 = SlotSmallVector<u32, 32>;
u32* EraseHandles536B24(Handles536B24* v, u32* first, u32* last) __asm__("Fn_710053718C");  // 0x710053718C

struct Self536B24 {
    u8 _00[0x10];
    LinkOwner536B24* mOwner;  // 0x10
    u8 _18[8];
    u8* mParams;              // 0x20: values +0xB0, count +0xC8, keys +0xD0
    u8 _28[0x300 - 0x28];
    Handles536B24 mHandles;   // 0x300
};

void Apply536B24(Self536B24* self, World536B24* world) __asm__("_Z10Init536B24P9Obj536B24Ph");  // 0x7100536B24

// 0x7100536B24
void Apply536B24(Self536B24* self, World536B24* world) {
    Entity536B24* target = Live536B24(world, *Find536B24(self->mParams, 0xC8, 0xD0, 0x0FBBDACD));
    if (!target || target->GetBaseTypeId() != 0x0FBBDACD || target->GetBaseTypeId() != 0x0FBBDACD)
        return;
    void* records = RecordsOf536B24(world);
    if (!records) {
        EnsureRecords536B24(world);  // cold
        records = RecordsOf536B24(world);  // cold
    }
    void* key = records;
    const u32* found = ((ValueFor536B24)(*(void***)target)[0x88 / 8])(target, &key);
    if (!found)
        return;
    void* recordsRef = records;
    u32 value = *found;
    Callback536B24 cb = {gCallbackVt536B24, &recordsRef, &value};

    if (!(__atomic_load_n(gGuard536B24, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gGuard536B24)) {  // cold
            RegisterAtExit536B24(StaticDtor536B24, gFilter536B24, gDso536B24);  // cold
            __cxa_guard_release((u64*)gGuard536B24);  // cold
        }
    }
    LinkQuery536B24 q;
    q.mWorld = world;
    q.mList = &self->mOwner->mLinks;
    q.mOwner = self;
    q.mDb = world->mDb;
    q.mKind = 0x0E7F8934;
    q.mFilter = gFilter536B24;
    LinkIter536B24 it;
    LinkEntry536B24* data = q.mList->mData;
    s32 count = q.mList->mCount;
    it.mCur = data;
    it.mEnd = data + count;
    it.mQuery = &q;
    it.mState.mActive = false;
    it.mState.m20 = 0xFFFFFFFF;
    it.mState.mResult = 0xFFFFFFFF;
    it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
    if (count != 0)
        NextLinked536B24(&q, &it, data + count, &it.mState);
    while (it.mCur != it.mEnd) {
        Entity536B24* linked = Live536B24(world, it.mState.mResult);
        u8* ps = linked ? linked->mParams : nullptr;
        if (ps) {
            s32 n = *(s32*)(ps + 0xA8);
            for (s64 i = 0; i != n; i++) {
                if ((*(const u32**)(ps + 0xD0))[i] != 0x0FBBDACD)
                    continue;
                if (Entity536B24* e = Live536B24(world, (*(const u32**)(ps + 0xB0))[i]))
                    cb.Run(world, e);
            }
            Entity536B24* t = Live536B24(world, *Find536B24(ps, 0xE8, 0xF0, 0x6548CFCC));
            if (t && t->GetTypeId() == 0x6548CFCC) {
                Target536B24* tt = (Target536B24*)t;
                s32 m = tt->mCount;
                if (m != 0) {
                    u32 v = value;
                    void* owner = tt->mOwner;
                    Record536B24* r = tt->mRecords;
                    for (s64 left = (s64)m * sizeof(Record536B24); left != 0; left -= sizeof(Record536B24), r++)
                        Init536FF4_536B24(owner, world, r->mKind, v);
                }
            }
        }
        NextLinked536B24(it.mQuery, &it, it.mEnd, &it.mState);
    }

    if (self->mHandles.mSize != 0) {
        for (u32* h = self->mHandles.mBegin; h != self->mHandles.mBegin + self->mHandles.mSize;) {
            Entity536B24* e = Live536B24(world, *h);
            if (e && e->mParams) {
                Apply210FC4(e->mParams, world, 0x0FBBDACD, &cb);
                h++;
            } else {
                h = EraseHandles536B24(&self->mHandles, h, h + 1);
            }
        }
    }
}

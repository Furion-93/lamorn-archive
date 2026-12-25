// Constructor of a 0x8C8C0-byte component (built by Fn_7100A99FE0): the component base, three member
// callbacks, three queue owners, three named ids (an empty name, the default id, a kind 5 / 7 / 3; the
// last one copies the description's name and gets two empty strings), four fixed pools of 0x800 items
// (one of 0x70 bytes, three of 0x38) with their free lists, and a record index array filled from the
// description's records. Names are guesses.
// Status M (tools/synth/CtorA9A05C.py: REAL-EQUAL 100 %; 11/11 breaks turn it INCONCLUSIVE, weak notes
// because the object's memory is not part of the states): store order and register use differ.
#include "util/DefaultId20.h"
#include "util/String.h"

// as in src/game/ComponentBase.cpp
struct OwnedRef {
    bool owned;  // 0x00, cleared on the source when moved
    u8 _01[7];
    void* ptr;   // 0x08
};

struct ComponentDesc {
    u8 _00[0x18];
    u32 id;            // 0x18
    u8 _1C[0x3C - 0x1C];
    bool flag;         // 0x3C
    u8 _3D[3];
    OwnedRef first;    // 0x40
    OwnedRef second;   // 0x50
};

struct ComponentBase {
    void* vtable;      // 0x00
    OwnedRef first;    // 0x08
    u32 id;            // 0x18
    u8 kind : 3;       // 0x1C
    u8 flag : 1;
    u8 active : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 _1D[3];
    void* _20;         // 0x20
    OwnedRef second;   // 0x28
};

void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) __asm__("Fn_7100283BC0");  // 0x7100283BC0

extern "C" void* memset(void* dst, int c, size_t n);

extern u8 g_710180F720[];  // vtable
extern u8 g_710180F798[];  // queue owner vtables
extern u8 g_710180F7E0[];
extern u8 g_71017CDA08[];
extern u8 g_71017DF7C8[];  // named id vtable
extern const char g_71013A57F2[];  // ""
extern "C" void Fn_7100719AE0();
extern "C" void Fn_7100719ADC();
void Init766F50() __asm__("_Z10Init766F50P9Obj766F50Phffffffff");

struct StringVectorA9A05C;
struct RecordsA9A05C;

void ReserveStringsA9A05C(StringVectorA9A05C* vec, u64 count) __asm__(
    "_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");  // 0x71004D1B7C
void PushStringA9A05C(StringVectorA9A05C* vec, const String* s) __asm__("Fn_7100A9A5A8");  // 0x7100A9A5A8
void ReserveRecordsA9A05C(RecordsA9A05C* r, s64 cap) __asm__("_ZN17RecordIndexArrays7ReserveEm");  // 0x7100210928
void AddRecordA9A05C(RecordsA9A05C* r, const u8* rec, const u8* key) __asm__("Fn_71004BA574");  // 0x71004BA574
void InitA9A05C(void* dst, void* src) __asm__("Fn_71007EC180");  // 0x71007EC180

struct ResA9A05C {
    u8 _00[8];
    String mName;  // 0x08
    u8 _20[0x2B0 - 0x20];
    s32 mRecordCount;  // 0x2B0
    u8 _2B4[4];
    u8* mRecords;      // 0x2B8, 0x18 bytes each
    u8 mInit[8];       // 0x2C0
};

struct MemberCbA9A05C {
    u64 mZero[4];
    u64 mUnk20;
    void* mOwner;  // 0x28
    void* mFn;     // 0x30
    u64 mAdj;      // 0x38
};

struct QueueA9A05C {
    const void* mVtbl;
    u8 _08[0x38];
    u8* mHead;     // 0x40
    void* mOwner;  // 0x48
    u8* mA;        // 0x50
    u8* mB;        // 0x58
    u8* mC;        // 0x60
    u8 _68[0x20];
    u64 mZero[7];  // 0x88
    u32 mCount;    // 0xC0
    u8 _C4[0x3C];
};
static_assert(sizeof(QueueA9A05C) == 0x100);

struct NamedIdA9A05C {
    const void* mVtbl;
    const char* mText;  // 0x08
    void* mBuffer;      // 0x10
    u64 mLength;        // 0x18
    u64 mZero[6];       // 0x20
    DefaultId20 mId;    // 0x50
    u32 mKind;          // 0x64
    u8 mTail[0xA];      // 0x68
    u8 _72[6];
};
static_assert(sizeof(NamedIdA9A05C) == 0x78);

struct PoolHeaderA9A05C {
    u8* mFree;
    u8* mBase;   // 0x08
    u32 _10;
    u32 mZero[7];  // 0x14
};

struct ObjA9A05C {
    ComponentBase mBase;      // 0x00
    u8 _38[0x40 - sizeof(ComponentBase)];
    MemberCbA9A05C mCbs[3];   // 0x40
    QueueA9A05C mQueues[3];   // 0x100
    u8 _400[0];
};

static inline void InitQueue(QueueA9A05C* q, const void* vt) {
    q->mVtbl = vt;
    for (u64& z : q->mZero)
        z = 0;
    q->mCount = 0;
    memset(&q->mHead, 0, 0x41);
    q->mOwner = q;
    q->mHead = q->mA = q->mB = q->mC = (u8*)&q->mHead;
}

static inline void InitNamedId(NamedIdA9A05C* n) {
    n->mVtbl = g_71017DF7C8;
    n->mText = g_71013A57F2;
    n->mBuffer = nullptr;
    n->mLength = 0;
    for (u64& z : n->mZero)
        z = 0;
    n->mId = kDefaultId20;
    __builtin_memset(&n->mKind, 0, 0xE);
}

template <u64 kSize>
static inline void InitPool(u8* at) {
    PoolHeaderA9A05C* h = (PoolHeaderA9A05C*)at;
    u8* items = at + sizeof(PoolHeaderA9A05C);
    for (s32 i = 0; i < 0x7FF; i++)
        *(u8**)(items + i * kSize) = items + (i + 1) * kSize;
    *(u8**)(items + 0x7FF * kSize) = nullptr;
    h->mFree = items;
    h->mBase = items;
    for (u32& z : h->mZero)
        z = 0;
}

template <typename T>
static inline T& At(void* p, u64 off) {
    return *(T*)((u8*)p + off);
}

void CtorA9A05C(ObjA9A05C* self, ComponentDesc* desc) __asm__("fn_7100A9A05C");

// 0x7100A9A05C
void CtorA9A05C(ObjA9A05C* self, ComponentDesc* desc) {
    ComponentBaseCtor(&self->mBase, desc);
    self->mBase.vtable = g_710180F720;
    void* fns[3] = {(void*)&Init766F50, (void*)&Fn_7100719AE0, (void*)&Fn_7100719ADC};
    for (s32 i = 0; i < 3; i++) {
        MemberCbA9A05C* cb = &self->mCbs[i];
        cb->mZero[0] = cb->mZero[1] = cb->mZero[2] = cb->mZero[3] = 0;
        cb->mUnk20 = 0;
        cb->mOwner = self;
        cb->mFn = fns[i];
        cb->mAdj = 0;
    }
    InitQueue(&self->mQueues[0], g_710180F798);
    InitQueue(&self->mQueues[1], g_710180F7E0);
    InitQueue(&self->mQueues[2], g_71017CDA08);
    At<s64>(self, 0x400) = -1;
    NamedIdA9A05C* ids = (NamedIdA9A05C*)((u8*)self + 0x408);
    InitNamedId(&ids[0]);
    InitNamedId(&ids[1]);
    InitNamedId(&ids[2]);
    memset((u8*)self + 0x570, 0, 0x78);
    InitPool<0x70>((u8*)self + 0x5E8);
    InitPool<0x38>((u8*)self + 0x38618);
    InitPool<0x38>((u8*)self + 0x54648);
    InitPool<0x38>((u8*)self + 0x70678);
    memset((u8*)self + 0x8C6AC, 0, 0x84);
    ResA9A05C* res = (ResA9A05C*)self->mBase.second.ptr;
    InitA9A05C((u8*)self + 0x8C730, res->mInit);
    __builtin_memset((u8*)self + 0x8C838, 0, 0x20);
    At<DefaultId20>(self, 0x8C858) = kDefaultId20;
    At<u64>(self, 0x8C86C) = 0;
    At<u32>(self, 0x8C874) = 0;
    At<u32>(self, 0x8C878) = 1;
    At<u32>(self, 0x8C87C) = 0;
    At<u8>(self, 0x8C880) = 0;
    ids[0].mKind = 5;
    ids[1].mKind = 7;
    *(String*)&ids[2].mText = ((ResA9A05C*)self->mBase.second.ptr)->mName;
    StringVectorA9A05C* names = (StringVectorA9A05C*)&ids[2].mZero[0];
    ReserveStringsA9A05C(names, 2);
    {
        String s(g_71013A57F2, (size_t)-1);
        PushStringA9A05C(names, &s);
    }
    {
        String s(g_71013A57F2, (size_t)-1);
        PushStringA9A05C(names, &s);
    }
    ids[2].mKind = 3;
    RecordsA9A05C* recs = (RecordsA9A05C*)((u8*)self + 0x8C6D8);
    ReserveRecordsA9A05C(recs, ((ResA9A05C*)self->mBase.second.ptr)->mRecordCount);
    ResA9A05C* r = (ResA9A05C*)self->mBase.second.ptr;
    if (s32 n = r->mRecordCount) {
        u8* it = r->mRecords;
        u8* end = it + n * 0x18;
        do {
            AddRecordA9A05C(recs, it, it + 0x14);
            it += 0x18;
        } while (it != end);
    }
}

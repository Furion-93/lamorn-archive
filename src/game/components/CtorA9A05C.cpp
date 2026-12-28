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
    void* ptr;  // 0x08
};

struct ComponentDesc {
    u8 _00[0x18];
    u32 id;  // 0x18
    u8 _1C[0x3C - 0x1C];
    bool flag;  // 0x3C
    u8 _3D[3];
    OwnedRef first;   // 0x40
    OwnedRef second;  // 0x50
};

struct ComponentBase {
    void* vtable;    // 0x00
    OwnedRef first;  // 0x08
    u32 id;          // 0x18
    u8 kind : 3;     // 0x1C
    u8 flag : 1;
    u8 active : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 _1D[3];
    void* _20;        // 0x20
    OwnedRef second;  // 0x28
};

void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) __asm__("Fn_7100283BC0");  // 0x7100283BC0

extern "C" void* memset(void* dst, int c, size_t n);

extern u8 kVtable[] __asm__("g_710180F720");            // 0x710180F720
extern u8 kQueueVtable[] __asm__("g_710180F798");       // 0x710180F798
extern u8 kQueueVtable2[] __asm__("g_710180F7E0");      // 0x710180F7E0
extern u8 kQueueVtable3[] __asm__("g_71017CDA08");      // 0x71017CDA08
extern u8 kNamedIdVtable[] __asm__("g_71017DF7C8");     // 0x71017DF7C8
extern const char kEmptyText[] __asm__("g_71013A57F2");  // 0x71013A57F2, ""
extern "C" void Fn_7100719AE0();
extern "C" void Fn_7100719ADC();
void Init766F50() __asm__("_Z10Init766F50P9Obj766F50Phffffffff");

struct StringVector;
struct Records;

void ReserveStrings(StringVector* vec, u64 count) __asm__(
    "_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");  // 0x71004D1B7C
void PushString(StringVector* vec, const String* s) __asm__("Fn_7100A9A5A8");  // 0x7100A9A5A8
void ReserveRecords(Records* r, s64 cap) __asm__("_ZN17RecordIndexArrays7ReserveEm");  // 0x7100210928
void AddRecord(Records* r, const u8* rec, const u8* key) __asm__("Fn_71004BA574");  // 0x71004BA574
void ConstructPart(void* part, void* source) __asm__("Fn_71007EC180");  // 0x71007EC180

struct Res {
    u8 _00[8];
    String mName;  // 0x08
    u8 _20[0x2B0 - 0x20];
    s32 mRecordCount;  // 0x2B0
    u8 _2B4[4];
    u8* mRecords;  // 0x2B8, 0x18 bytes each
    u8 mInit[8];   // 0x2C0
};

static constexpr s64 kRecordSize = 0x18;

struct MemberCb {
    u64 mZero[4];
    u64 mUnk20;
    void* mOwner;  // 0x28
    void* mFn;     // 0x30
    u64 mAdj;      // 0x38
};

struct Queue {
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
static_assert(sizeof(Queue) == 0x100);

struct NamedId {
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
static_assert(sizeof(NamedId) == 0x78);

// a fixed pool of 0x800 items; the free ones point to the next one
template <u64 kItemSize>
struct Pool {
    enum { kNumItems = 0x800 };

    u8* mFree;   // 0x00
    u8* mBegin;  // 0x08
    u32 _10;
    u32 mZero[7];                     // 0x14
    u8 mItems[kNumItems][kItemSize];  // 0x30
};

struct PoolComponent {
    ComponentBase mBase;  // 0x00000
    u8 _00038[0x40 - sizeof(ComponentBase)];
    MemberCb mCallbacks[3];  // 0x00040
    Queue mQueues[3];        // 0x00100
    s64 mUnk400;             // 0x00400
    NamedId mIds[3];         // 0x00408
    u8 mUnk570[0x78];        // 0x00570
    Pool<0x70> mPool;        // 0x005E8
    Pool<0x38> mPools[3];    // 0x38618
    u8 _8C6A8[4];
    u8 mUnk8C6AC[0x84];     // 0x8C6AC, with the records at 0x8C6D8
    u8 mPart[0x108];        // 0x8C730
    u8 mUnk8C838[0x20];     // 0x8C838
    DefaultId20 mUnk8C858;  // 0x8C858
    u32 mUnk8C86C[2];       // 0x8C86C
    u32 mUnk8C874;          // 0x8C874
    u32 mUnk8C878;          // 0x8C878
    u32 mUnk8C87C;          // 0x8C87C
    bool mUnk8C880;         // 0x8C880

    Records* GetRecords() { return (Records*)((u8*)this + 0x8C6D8); }
    const Res* GetProps() const { return (const Res*)mBase.second.ptr; }
};
OFFSET_ASSERT(PoolComponent, mPools, 0x38618);
OFFSET_ASSERT(PoolComponent, mPart, 0x8C730);
OFFSET_ASSERT(PoolComponent, mUnk8C880, 0x8C880);

static inline void InitQueue(Queue* q, const void* vt) {
    q->mVtbl = vt;
    for (u64& z : q->mZero)
        z = 0;
    q->mCount = 0;
    memset(&q->mHead, 0, 0x41);
    q->mOwner = q;
    q->mHead = q->mA = q->mB = q->mC = (u8*)&q->mHead;
}

static inline void InitNamedId(NamedId* n) {
    n->mVtbl = kNamedIdVtable;
    n->mText = kEmptyText;
    n->mBuffer = nullptr;
    n->mLength = 0;
    for (u64& z : n->mZero)
        z = 0;
    n->mId = kDefaultId20;
    __builtin_memset(&n->mKind, 0, 0xE);
}

template <u64 kItemSize>
static inline void InitPool(Pool<kItemSize>* pool) {
    s32 last = Pool<kItemSize>::kNumItems - 1;
    for (s32 i = 0; i < last; i++)
        *(u8**)pool->mItems[i] = pool->mItems[i + 1];
    *(u8**)pool->mItems[last] = nullptr;
    pool->mFree = pool->mItems[0];
    pool->mBegin = pool->mItems[0];
    for (u32& zero : pool->mZero)
        zero = 0;
}

static inline void PushEmptyString(StringVector* names) {
    String empty(kEmptyText, (size_t)-1);
    PushString(names, &empty);
}

void ConstructPoolComponent(PoolComponent* self, ComponentDesc* desc) __asm__("fn_7100A9A05C");

// 0x7100A9A05C
void ConstructPoolComponent(PoolComponent* self, ComponentDesc* desc) {
    ComponentBaseCtor(&self->mBase, desc);
    self->mBase.vtable = kVtable;
    void* functions[3] = {(void*)&Init766F50, (void*)&Fn_7100719AE0, (void*)&Fn_7100719ADC};
    for (s32 i = 0; i < 3; i++) {
        MemberCb* callback = &self->mCallbacks[i];
        callback->mZero[0] = callback->mZero[1] = callback->mZero[2] = callback->mZero[3] = 0;
        callback->mUnk20 = 0;
        callback->mOwner = self;
        callback->mFn = functions[i];
        callback->mAdj = 0;
    }
    InitQueue(&self->mQueues[0], kQueueVtable);
    InitQueue(&self->mQueues[1], kQueueVtable2);
    InitQueue(&self->mQueues[2], kQueueVtable3);
    self->mUnk400 = -1;
    for (NamedId& id : self->mIds)
        InitNamedId(&id);
    memset(self->mUnk570, 0, sizeof(self->mUnk570));
    InitPool(&self->mPool);
    for (Pool<0x38>& pool : self->mPools)
        InitPool(&pool);
    memset(self->mUnk8C6AC, 0, sizeof(self->mUnk8C6AC));
    ConstructPart(self->mPart, (void*)self->GetProps()->mInit);
    memset(self->mUnk8C838, 0, sizeof(self->mUnk8C838));
    self->mUnk8C858 = kDefaultId20;
    self->mUnk8C86C[0] = 0;
    self->mUnk8C86C[1] = 0;
    self->mUnk8C874 = 0;
    self->mUnk8C878 = 1;
    self->mUnk8C87C = 0;
    self->mUnk8C880 = false;

    NamedId* ids = self->mIds;
    ids[0].mKind = 5;
    ids[1].mKind = 7;
    *(String*)&ids[2].mText = self->GetProps()->mName;
    StringVector* names = (StringVector*)&ids[2].mZero[0];
    ReserveStrings(names, 2);
    PushEmptyString(names);
    PushEmptyString(names);
    ids[2].mKind = 3;

    Records* records = self->GetRecords();
    ReserveRecords(records, self->GetProps()->mRecordCount);
    const Res* props = self->GetProps();
    const u8* end = props->mRecords + props->mRecordCount * kRecordSize;
    for (const u8* record = props->mRecords; record != end; record += kRecordSize)
        AddRecord(records, record, record + 0x14);
}

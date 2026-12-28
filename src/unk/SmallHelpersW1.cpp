// Small helpers without a better home. Names are guesses.
#include "util/RefCounted.h"
#include "util/Opaque.h"

class SlotLookup {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual u32* FindSlot(u64 key);  // 0x40
};

void SetSlotValue(SlotLookup* lookup, u64 key, u32 value);  // 0x71002A8754

// 0x71002A8754
void SetSlotValue(SlotLookup* lookup, u64 key, u32 value) {
    if (u32* slot = lookup->FindSlot(key))
        *slot = value;
}

void ReleaseCounted(RefCounted* obj);  // 0x71004C5C2C

// the count drops before the null test
// 0x71004C5C2C
void ReleaseCounted(RefCounted* obj) {
    s32 old = __atomic_fetch_sub(&obj->mRefCount, 1, __ATOMIC_SEQ_CST);
    if (obj && old == 1)
        obj->Destroy();
}

// an SDK query through an imported function pointer (GOT entry 0x7101823260)
extern ENGINE_API void (*pfnc_Query823260)(void* a, void* b, s32* out);

s32 QueryValue(void* a, void* b) __asm__("_Z16QueryValue016FB0PvS_");  // 0x7100016FB0

// 0x7100016FB0
s32 QueryValue(void* a, void* b) {
    s32 value = 0;
    pfnc_Query823260(a, b, &value);
    return value;
}

struct MovableHeader {
    u64 a, b;
};

struct MovableRange {
    u32 begin, end;
};

static inline void* Take(void*& p) {
    void* t = p;
    p = nullptr;
    return t;
}

struct MovableBlock {
    MovableHeader mHeader;  // 0x00
    u8 mC;           // 0x10
    u8 unk11[3];
    MovableRange mRange;    // 0x14
    u8 unk1C[4];
    void* mOwnedA;   // 0x20
    void* mOwnedB;   // 0x28

    MovableBlock(MovableBlock&& o);  // 0x71000CE43C
};

// 0x71000CE43C
MovableBlock::MovableBlock(MovableBlock&& o)
    : mHeader(o.mHeader), mC(o.mC), mRange(o.mRange), mOwnedA(o.mOwnedA), mOwnedB(Take(o.mOwnedB)) {
    o.mOwnedA = nullptr;
}

struct ResetCounters {
    u8 unk00[8];
    u64 m08;   // 0x08
    u64 m10;   // 0x10
    u8 unk18[4];
    u32 m1C;   // 0x1C
};

struct ResetHandle {
    void* mPtr;
    void Clear() {
        if (mPtr)
            mPtr = nullptr;  // cold
    }
};

struct LargeResetState {
    u8 unk00000[0x8C700];
    ResetCounters mCounters;  // 0x8C700
    u8 unk8C720[0x118];
    ResetHandle mHandle;      // 0x8C838

    void Reset();  // 0x71003F7B74
};

// m: x8/x9 swapped (the original materializes the field addresses like this, Opaque copies that)
// 0x71003F7B74
void LargeResetState::Reset() {
    ResetHandle* h = &mHandle;
    u32* c = &mCounters.m1C;
    h->Clear();  // inline Clear
    *c = 0;
    ResetCounters* cs = &mCounters;
    cs->m08 = 0;
    cs->m10 = 0;
}

struct FlagChainNode {
    u8 mFlags;  // 0x00, bit 1
    u8 unk01[0x37];
    FlagChainNode* mNext;  // 0x38
};

struct FlagChainOwner {
    u8 unk00[0x1A];
    u16 mChainOffset;  // 0x1A, 0: none
};

void SetChainFlag(FlagChainOwner* owner, bool on);  // 0x7100434B5C

// 0x7100434B5C
void SetChainFlag(FlagChainOwner* owner, bool on) {
    u16 off = owner->mChainOffset;
    if (!off)
        return;
    for (FlagChainNode* n = (FlagChainNode*)((u8*)owner + off); n; n = n->mNext)
        n->mFlags = (n->mFlags & ~2) | (on ? 2 : 0);
}

struct RangeDesc {
    u32 mUnk00;     // 0x00
    f32 mMin;       // 0x04
    f32 mMax;       // 0x08
    u8 unk0C[4];
    u8 mActive;     // 0x10
    u8 unk11[3];
    u8 mKind : 6;   // 0x14
    u8 mFlagA : 1;
    u8 mFlagB : 1;

    RangeDesc(s32 a, s32 kind, s32 b, f32 min, f32 max);  // 0x710046DB38
};

// m: the original stores the two floats separately (no stp)
// 0x710046DB38
RangeDesc::RangeDesc(s32 a, s32 kind, s32 b, f32 min, f32 max) {
    mUnk00 = 0;
    mMin = min;
    mMax = max;
    mActive = 0;
    mKind = kind;
    mFlagA = a == 1;
    mFlagB = b == 1;
}

struct IndexedNode {
    u8 unk00[8];
    IndexedNode* mNext;  // 0x08
    void* mValue;        // 0x10
};

struct IndexedList {
    u8 unk00[0x50];
    IndexedNode* mFirst;  // 0x50
};

void* GetIndexedValue(const IndexedList* list, s32 index);  // 0x71004856F8

// 0x71004856F8
void* GetIndexedValue(const IndexedList* list, s32 index) {  // hot
    IndexedNode* n = list->mFirst;
    if (!n)
        return nullptr;
    for (s32 i = index + 1; --i != 0;) {
        n = n->mNext;  // cold
        if (!n)  // cold
            return nullptr;  // cold
    }
    return n->mValue;
}

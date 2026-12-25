// Constructor of the object that owns two FreeChannels (0x7100E777F0; destructor ChannelOwner5E1B88.cpp):
// the 'Standards' and 'Overflows' channels, the heap index, the arguments and two delegates (a copy
// whose extra word is set points its object at itself). Then it takes up to `count` (-1: the pool's
// count for the heap) free objects from the heap's channel in gAppResources+0x68 (under its lock),
// resets them (+0x10, +0x18), queues them in 'Standards' and hands each to the first delegate.
// Names are guesses.
#include "res/HeapSet.h"

namespace nn::os {
struct ReaderWriterLockType {
    u8 storage[0x30];
};
void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
void AcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);
}  // namespace nn::os

extern u8 gVtableE777F0[] __asm__("g_71017B6008");
extern u8 gFreeChannelVtableE777F0[] __asm__("g_7101773CE0");
extern const char kStandardsE777F0[] __asm__("g_71013ACFC9");  // "Standards"
extern const char kOverflowsE777F0[] __asm__("g_71013BA73A");  // "Overflows"

struct DelegateE777F0 {
    void* mObj;    // 0x00
    u64 mFn;       // 0x08
    s64 mAdjust;   // 0x10, bit 0: virtual
    void* mExtra;  // 0x18
};

using DelegateFnE777F0 = void (*)(void* obj, void* a, void* b);

struct ItemE777F0 {
    virtual void V00();
    virtual void V08();
    virtual void Reset10();  // 0x10
    virtual void Reset18();  // 0x18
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
    virtual void V70();
    virtual void V78();
    virtual void* Get80();  // 0x80
    virtual void* Get88();  // 0x88
    FreeNode mNode;         // 0x08
};

struct ChannelE777F0 {
    void* mVt0;            // 0x00
    u8 mUnk08;             // 0x08
    u8 _09[7];
    void* mVts[7];         // 0x10
    const char* mName;     // 0x48
    FreeNodeChain mList;   // 0x50
};
static_assert(sizeof(ChannelE777F0) == 0x68);

struct PoolE777F0 {
    u32 mCounts[11];                  // 0x00
    u8 _2C[0xE0 - 0x2C];
    ChannelE777F0 mChannels[11];      // 0xE0
    u8 _558[0xD00 - 0x558];
    nn::os::ReaderWriterLockType mLock;  // 0xD00
};

struct AppResourcesE777F0 {
    u8 _00[0x68];
    PoolE777F0* mPool;  // 0x68
};
extern AppResourcesE777F0* gAppResourcesE777F0 __asm__("gAppResources");

struct SelfE777F0 {
    void* mVt0;                 // 0x00
    u8 mUnk08;                  // 0x08
    u8 _09[7];
    void* mVts[6];              // 0x10
    ChannelE777F0 mStandards;   // 0x40
    ChannelE777F0 mOverflows;   // 0xA8
    u8 mHeap;                   // 0x110
    u8 _111[7];
    void* mArg;                 // 0x118
    u16 mUnk120;                // 0x120
    u16 mUnk122;                // 0x122
    u8 _124[4];
    DelegateE777F0 mOnTake;     // 0x128
    DelegateE777F0 mOther;      // 0x148
    u32 mUnk168;                // 0x168
    u8 mUnk16C;                 // 0x16C
    u8 _16D[3];
    s64 mUnk170;                // 0x170
    u64 mUnk178;                // 0x178
};
static_assert(__builtin_offsetof(SelfE777F0, mUnk178) == 0x178);

static inline void InitChannel(ChannelE777F0& c, const char* name) {
    u8* vt = gFreeChannelVtableE777F0;
    c.mVt0 = vt;
    c.mUnk08 = 0;
    c.mVts[0] = vt + 0x130;
    c.mVts[1] = vt + 0x170;
    c.mVts[2] = vt + 0x1A8;
    c.mVts[3] = vt + 0x1D8;
    c.mVts[4] = vt + 0x218;
    c.mVts[5] = vt + 0x258;
    c.mVts[6] = vt + 0x288;
    c.mName = name;
    c.mList.mHead = nullptr;
    c.mList.mTail = nullptr;
    c.mList.mCount = 0;
}

static inline void CopyDelegate(DelegateE777F0& d, const DelegateE777F0& s) {
    d.mObj = s.mObj;
    d.mFn = s.mFn;
    d.mAdjust = s.mAdjust;
    d.mExtra = s.mExtra;
    if (d.mExtra)
        d.mObj = &d;
}

void CtorE777F0(SelfE777F0* self, u8 heap, u32 count, void* arg, u16 a, u16 b, const DelegateE777F0* onTake,
                const DelegateE777F0* other, u64 last) __asm__("Fn_7100E777F0");

// 0x7100E777F0
// equiv: INCONCLUSIVE, weak notes only (stack bytes past a self-pointing delegate), 100/98 %
// (tools/synth/ChannelsE777F0.py); breaks of the count limit, the delegate arguments, the unlink, the
// delegate copy and the heap limit are DIFFERENT
void CtorE777F0(SelfE777F0* self, u8 heap, u32 count, void* arg, u16 a, u16 b, const DelegateE777F0* onTake,
                const DelegateE777F0* other, u64 last) {
    u8* vt = gVtableE777F0;
    self->mVt0 = vt;
    self->mUnk08 = 0;
    self->mVts[0] = vt + 0x118;
    self->mVts[1] = vt + 0x158;
    self->mVts[2] = vt + 0x188;
    self->mVts[3] = vt + 0x1C8;
    self->mVts[4] = vt + 0x208;
    self->mVts[5] = vt + 0x238;
    InitChannel(self->mStandards, kStandardsE777F0);
    InitChannel(self->mOverflows, kOverflowsE777F0);
    self->mHeap = heap;
    self->mArg = arg;
    self->mUnk120 = a;
    self->mUnk122 = b;
    self->mOnTake = {};
    CopyDelegate(self->mOnTake, *onTake);
    self->mOther = {};
    CopyDelegate(self->mOther, *other);
    self->mUnk168 = 0;
    self->mUnk16C = 0;
    self->mUnk170 = -1;
    self->mUnk178 = last;

    PoolE777F0* pool = gAppResourcesE777F0->mPool;
    nn::os::AcquireReadLock(&pool->mLock);
    u32 avail = heap <= 10 ? pool->mCounts[heap] : 0;
    nn::os::ReleaseReadLock(&pool->mLock);
    u32 n = count == 0xFFFFFFFF ? avail : count;
    if (avail < n)
        n = avail;
    for (; n != 0; n--) {
        PoolE777F0* p = gAppResourcesE777F0->mPool;
        u8 h = self->mHeap;
        nn::os::AcquireWriteLock(&p->mLock);
        if (h > 10) {
            nn::os::ReleaseWriteLock(&p->mLock);
            continue;
        }
        FreeNodeChain& free = p->mChannels[h].mList;
        FreeNode* node = free.mHead;
        if (!node) {
            nn::os::ReleaseWriteLock(&p->mLock);
            continue;
        }
        free.mHead = node->mNext;
        if (free.mTail == node)
            free.mTail = node->mPrev;
        free.mCount--;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        nn::os::ReleaseWriteLock(&p->mLock);
        ItemE777F0* item = (ItemE777F0*)((u8*)node - 8);
        item->Reset10();
        item->Reset18();
        DelegateE777F0 d;
        CopyDelegate(d, self->mOnTake);
        FreeNodeChain& q = self->mStandards.mList;
        FreeNode* tail = q.mTail;
        node->mPrev = tail;
        if (tail)
            tail->mNext = node;
        node->mNext = nullptr;
        q.mCount++;
        if (!q.mHead)
            q.mHead = node;
        if (q.mTail == tail)
            q.mTail = node;
        if (d.mObj || d.mFn || (d.mAdjust & 1) || d.mExtra) {
            void* x = item->Get88();
            void* y = item->Get80();
            void* obj = (u8*)d.mObj + (d.mAdjust >> 1);
            u64 fn = d.mFn;
            if (d.mAdjust & 1)
                fn = *(u64*)(*(u8**)obj + fn);
            ((DelegateFnE777F0)fn)(obj, x, y);
        }
    }
}

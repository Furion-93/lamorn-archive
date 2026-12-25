// Runs a component's slot callbacks over its items: every entry (+0x4D8, 0xD8 bytes) gets a block of
// unit (+0xD0) times the item count (or +0x4F0) bytes from the global page pool (2 MB pages, spin-locked,
// tried in turn) recorded at +0xB8, and a cursor {block, step} with its callback list (+0x28). Then in
// two passes (the light items, weight below 1, in the first; with the parameter flag 0x20 / mode 2 the
// first pass is skipped and its ranges cleared) each slot (+0x120, 0xF8 bytes) walks the items it owns
// (+0x54; all of them, in the order list in mode 3, or the records at +0x4E8), calls its cursor's
// callbacks with its arguments and steps the cursor; the slot's range of the pass (+0x130) is the
// cursor's count since the last pass. On a failed allocation it stops. The blocks' records are
// cleared at the end. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn179400.py, 89 % / 86 % covered, the rest copy
// loops over empty inline parts and grows the up-front reserves rule out; 22 of 24 mutants noticed or not
// executed, the others a dead store to the local vector and an unreachable grow constant).
#include "types.h"
#include "util/Heap.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
void Free(void* ptr);  // 0x7100002A38

struct AllocRec179400 {
    u32 mId;      // 0x00, page & 0x7FF, -1 for none
    u32 mOffset;  // 0x04
    u64 mSize;    // 0x08
    void* mPtr;   // 0x10
};

struct Cursor179400;
struct Funcs179400 {
    s32 mCount;
    u8 _04[4];
    void (*mFns[1])(Cursor179400* c, void* arg);
};

struct Entry179400 {
    u8 _00[0x28];
    Funcs179400 mFuncs;      // 0x28
    u8 _38[0xB8 - 0x38];
    AllocRec179400 mAlloc;   // 0xB8
    u32 mUnit;               // 0xD0
    u8 _D4[4];
};
static_assert(sizeof(Entry179400) == 0xD8);

struct Cursor179400 {
    u64 mCur0;     // 0x00
    u64 mCur1;     // 0x08
    u32 mStep0;    // 0x10
    u32 mStep1;    // 0x14
    u32 mItem;     // 0x18
    u32 m1C;       // 0x1C
    u64 m20;       // 0x20
    Funcs179400* mFuncs;  // 0x28
    u32 mCount;    // 0x30
    u8 _34[4];
};
static_assert(sizeof(Cursor179400) == 0x38);

struct Item179400 {
    u8 _00[0x18];
    f32 mWeight;  // 0x18
    u8 _1C[0x54 - 0x1C];
    u32 mSlot;    // 0x54
};
static_assert(sizeof(Item179400) == 0x58);

struct ItemSet179400 {
    u8 _00[0x10];
    s16* mOrder;         // 0x10
    u8 _18[8];
    Item179400* mItems;  // 0x20
    s32 mCount;          // 0x28
};

struct Params179400 {
    struct Vtbl {
        void* _00[10];
        s32 (*Mode)(Params179400* self);  // 0x50
    }* vtbl;
    u8 _08[0xF0 - 8];
    u16* mFlags;  // 0xF0
};

struct Obj179400 {
    u8 _00[0x38];
    Params179400* mParams;   // 0x38
    ItemSet179400* mItems;   // 0x40
};

struct SlotHead179400 {
    u8 _00[0x40];
    bool mOn;      // 0x40
    u8 _41[0x17];
    struct {
        u8 _00[0x38];
        u8* mState;  // 0x38
    }* mLink;      // 0x58
};

struct Slot179400 {
    SlotHead179400* mHead;  // 0x00
    s32 mCursor;            // 0x08
    u8 _0C[0x1C];
    void* mArgs[0x19];      // 0x28
    u8 _F0[8];
};
static_assert(sizeof(Slot179400) == 0xF8);

struct Range179400 {
    u32 mStart0, mCount0;
    u32 mStart1, mCount1;
};

struct [[gnu::packed, gnu::aligned(4)]] Rec179400 {
    u8 _00[8];
    u32 mItem;  // 0x08
};

struct Self179400 {
    Obj179400* mObj;       // 0x000
    s32 mSingle;           // 0x008
    u8 _00C[0x120 - 0xC];
    Slot179400* mSlots;    // 0x120
    s32 mSlotCount;        // 0x128
    u8 _12C[4];
    Range179400* mRanges;  // 0x130
    u8 _138[0x158 - 0x138];
    s32 mCount;            // 0x158
    u8 _15C[0x4D8 - 0x15C];
    Entry179400* mEntries;  // 0x4D8
    s32 mRecCount;         // 0x4E0
    u8 _4E4[4];
    Rec179400* mRecs;      // 0x4E8
    s32 mUnits;            // 0x4F0
    s32 mMode;             // 0x4F4
};

// the global page pool
struct Page179400 {
    u8 _00[8];
    void* mBacking;  // 0x08
    u8 _10[8];
    u32 mLock;       // 0x18
    u8 _1C[0x14];
    u8* mBase;       // 0x30
    u8 _38[0x10];
    u32 mLimit;      // 0x48
    u32 mCur;        // 0x4C
    u8 _50[0x18];
};
static_assert(sizeof(Page179400) == 0x68);
extern Page179400* gPages179400 __asm__("g_7101823880");  // its first u32 is the page count

void InitBacking179400(void* owner, void** backing, u32 size) __asm__("Fn_710099CBF0");

// small vectors with four inline elements and a heap part
template <class T>
struct Heap179400 {
    s32 mCount;
    s32 mCap;
    T* mData;
};
struct VecA179400 {
    struct Elem {
        void* mOwner;
        AllocRec179400* mRec;
    };
    s32 mCount;       // 0x00
    bool mOnHeap;     // 0x04
    s32 mInlineCount;  // 0x08
    u8 _0C[4];
    Elem mInline[4];   // 0x10
    Heap179400<Elem> mHeap;  // 0x50
    Elem* mData;       // 0x60
};
struct VecB179400 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u8 _0C[4];
    Cursor179400 mInline[4];  // 0x10
    Heap179400<Cursor179400> mHeap;  // 0xF0
    Cursor179400* mData;  // 0x100
};
struct VecC179400 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[4];    // 0x0C
    u8 _1C[4];
    Heap179400<u32> mHeap;  // 0x20
    u32* mData;        // 0x30
};

void ReserveA179400(Heap179400<VecA179400::Elem>* h, s64 n) __asm__("Fn_7100E2784C");
void PushA179400(Heap179400<VecA179400::Elem>* h, const VecA179400::Elem* e) __asm__("Fn_7100180374");
void EmplaceA179400(Heap179400<VecA179400::Elem>* h, void* owner, AllocRec179400** rec, u32* size)
    __asm__("Fn_71001804D0");
void ReserveB179400(Heap179400<Cursor179400>* h, s64 n) __asm__("_Z21ReservePodElems17A2F8P12PodElemArrayILm56EEm");
void PushB179400(Heap179400<Cursor179400>* h, const Cursor179400* e) __asm__("Fn_71001803D4");
void ReserveC179400(Heap179400<u32>* h, s64 n) __asm__("fn_7100180564");
void PushC179400(Heap179400<u32>* h, const u32* e) __asm__("Fn_7100180314");

void RunSlots179400(Self179400* self, void* owner) __asm__("fn_7100179400");

static inline void InitCursor179400(Cursor179400* c, Entry179400* e) {
    c->m20 = 0;
    c->mFuncs = &e->mFuncs;
    c->mCur0 = 0;
    c->mCur1 = 0;
    c->mStep0 = 0;
    c->mStep1 = 0;
    c->mItem = 0;
    c->m1C = 0;
    c->mCount = 0;
}

// a block from the page pool, recorded in *rec
static inline void AllocBlock179400(void* owner, AllocRec179400* rec, u32 size) {
    u32 id = 0xFFFFFFFF, off = 0, got = 0;
    u8* ptr = nullptr;
    if (size - 1 < 0x200000) {
        Page179400* pages = gPages179400;
        u32 n = *(u32*)pages;
        for (u32 k = 0; k < n; k++) {
            Page179400* p = &pages[k];
            if (__atomic_load_n(&p->mLock, __ATOMIC_ACQUIRE) != 0)
                continue;
            u32 expect = 0;
            if (!__atomic_compare_exchange_n(&p->mLock, &expect, 1, false, __ATOMIC_RELEASE, __ATOMIC_RELAXED))
                continue;
            u32 cur = p->mCur;
            u32 aligned = (cur + 7) & ~7u;
            u32 next = ((cur | 0x1FFFF8) + 8) & 0xFFE00000;
            bool here = aligned + size <= (cur & 0xFFE00000) + 0x200000;
            u32 start = here ? aligned : next;
            u32 end = here ? aligned + size : next + size;
            if (end > p->mLimit + 0x200000) {
                __atomic_store_n(&p->mLock, size < 0x401 ? 2 : 0, __ATOMIC_RELEASE);
                continue;
            }
            if (!p->mBacking)
                InitBacking179400(owner, &p->mBacking, 0x200000);
            p->mCur = start + size;
            off = start & 0x1FFFF8;
            id = k & 0x7FF;
            ptr = p->mBase + off;
            got = size;
            __atomic_store_n(&p->mLock, 0, __ATOMIC_RELEASE);
            break;
        }
    }
    rec->mId = id;
    rec->mOffset = off;
    rec->mSize = got;
    rec->mPtr = ptr;
}

static inline void ClearRecs179400(VecA179400::Elem* e, s32 n) {
    for (s32 k = 0; k < n; k++) {
        AllocRec179400* r = e[k].mRec;
        if (r && r->mPtr) {
            r->mPtr = nullptr;
            e[k].mRec = nullptr;
        }
    }
}

// 0x7100179400
void RunSlots179400(Self179400* self, void* owner) {
    ItemSet179400* items = self->mObj->mItems;
    bool recs = self->mUnits > 0 && self->mRecCount != 0;
    u32 units = recs ? self->mUnits : items->mCount;
    if (!recs && units == 0)
        return;

    VecA179400 va;
    va.mCount = 0;
    va.mOnHeap = false;
    va.mInlineCount = 0;
    va.mData = va.mInline;
    va.mHeap.mCount = 0;
    va.mHeap.mCap = 0;
    va.mHeap.mData = nullptr;
    s64 n = self->mCount;
    if ((u32)n >= 5) {
        va.mOnHeap = true;
        ReserveA179400(&va.mHeap, n);
        for (s32 k = 0; k < va.mInlineCount; k++)
            PushA179400(&va.mHeap, &va.mInline[k]);
        va.mData = va.mHeap.mData;
        if (va.mOnHeap) {
            ReserveA179400(&va.mHeap, n);
            va.mData = va.mHeap.mData;
        }
    }

    VecB179400 vb;
    vb.mCount = 0;
    vb.mOnHeap = false;
    vb.mInlineCount = 0;
    vb.mHeap.mCount = 0;
    vb.mHeap.mCap = 0;
    vb.mHeap.mData = nullptr;
    vb.mData = vb.mInline;
    s32 nb = self->mCount;
    if ((u32)nb >= 5) {
        vb.mOnHeap = true;
        ReserveB179400(&vb.mHeap, nb);
        for (s32 k = 0; k < vb.mInlineCount; k++)
            PushB179400(&vb.mHeap, &vb.mInline[k]);
        if (vb.mOnHeap) {
            if ((u32)vb.mHeap.mCap < (u32)nb) {
                Cursor179400* p = (Cursor179400*)AllocTagged((s64)nb * sizeof(Cursor179400), 2, 1, 8, "NA(0)", "uint8");
                for (s32 k = 0, c = vb.mHeap.mCount; k < c; k++)
                    __builtin_memcpy(&p[k], &vb.mHeap.mData[k], sizeof(Cursor179400));
                Free(vb.mHeap.mData);
                vb.mHeap.mData = p;
                vb.mHeap.mCap = nb;
            }
            vb.mData = vb.mHeap.mData;
        }
    }

    VecC179400 vc;
    vc.mCount = 0;
    vc.mOnHeap = false;
    vc.mInlineCount = 0;
    vc.mHeap.mCount = 0;
    vc.mHeap.mCap = 0;
    vc.mHeap.mData = nullptr;
    vc.mData = vc.mInline;
    s32 nc = self->mCount;
    if ((u32)nc >= 5) {
        vc.mOnHeap = true;
        ReserveC179400(&vc.mHeap, nc);
        for (s32 k = 0; k < vc.mInlineCount; k++)
            PushC179400(&vc.mHeap, &vc.mInline[k]);
        vc.mData = vc.mHeap.mData;
        if (vc.mOnHeap) {
            s32 c = vc.mHeap.mCount;
            if (c != nc) {
                if ((u32)c < (u32)nc) {
                    ReserveC179400(&vc.mHeap, nc);
                    c = vc.mHeap.mCount;
                    if (nc > c)
                        __builtin_memset(vc.mHeap.mData + c, 0, (u64)(nc - c) * 4);
                }
                vc.mHeap.mCount = nc;
            }
            vc.mData = vc.mHeap.mData;
        }
    } else if (nc != 0) {
        __builtin_memset(vc.mInline, 0, (u64)nc * 4);
        vc.mInlineCount = nc;
    }
    vc.mCount = nc;

    for (s64 i = 0; i < self->mCount; i++) {
        Entry179400* e = &self->mEntries[i];
        u32 size = e->mUnit * units;
        AllocRec179400* rec = &e->mAlloc;
        if ((u32)(va.mCount + 1) >= 5 && !va.mOnHeap) {
            va.mOnHeap = true;
            ReserveA179400(&va.mHeap, va.mCount + 1);
            for (s32 k = 0; k < va.mInlineCount; k++)
                PushA179400(&va.mHeap, &va.mInline[k]);
        }
        if (va.mOnHeap) {
            EmplaceA179400(&va.mHeap, owner, &rec, &size);
            va.mData = va.mHeap.mData;
        } else {
            VecA179400::Elem* el = &va.mInline[va.mInlineCount];
            el->mOwner = owner;
            el->mRec = rec;
            AllocBlock179400(owner, el->mRec, size);
            va.mInlineCount++;
        }
        s32 ia = va.mCount++;
        AllocRec179400* r = va.mData[ia].mRec;
        if (!r || !r->mPtr)
            goto done;
        e = &self->mEntries[i];
        Cursor179400* c;
        if (!vb.mOnHeap && (u32)(vb.mCount + 1) >= 5) {
            vb.mOnHeap = true;
            ReserveB179400(&vb.mHeap, vb.mCount + 1);
            for (s32 k = 0; k < vb.mInlineCount; k++)
                PushB179400(&vb.mHeap, &vb.mInline[k]);
            vb.mData = vb.mHeap.mData;
        }
        if (vb.mOnHeap) {
            if (vb.mHeap.mCount >= vb.mHeap.mCap)
                ReserveB179400(&vb.mHeap, vb.mHeap.mCap == 0 ? 4 : vb.mHeap.mCap * 2);
            c = &vb.mHeap.mData[vb.mHeap.mCount++];
            InitCursor179400(c, e);
            vb.mData = vb.mHeap.mData;
        } else {
            c = &vb.mInline[vb.mInlineCount];
            InitCursor179400(c, e);
            vb.mInlineCount++;
        }
        s32 ib = vb.mCount++;
        AllocRec179400* last = va.mData[va.mCount - 1].mRec;
        c = &vb.mData[ib];
        c->mCur0 = (u64)(last ? last->mPtr : nullptr);
        c->mStep0 = e->mUnit;
    }

    {
        Params179400* params = self->mObj->mParams;
        bool skipLight;
        if (*params->mFlags & 0x20) {
            skipLight = true;
        } else if (self->mMode == 2) {
            SlotHead179400* h = self->mSlots[0].mHead;
            skipLight = h->mOn && h->mLink && ((*h->mLink->mState & 3) - 1 & ~2u) == 0;
        } else {
            skipLight = false;
        }
        for (u32 pass = 0; pass < 2; pass++) {
            if (pass == 0 && skipLight) {
                for (s32 k = 0, m = self->mSlotCount; k < m; k++) {
                    self->mRanges[k].mStart0 = 0;
                    self->mRanges[k].mCount0 = 0;
                }
                continue;
            }
            for (s64 k = 0; k < self->mSlotCount; k++) {
                Slot179400* s = &self->mSlots[self->mSingle == 1 ? 0 : k];
                s32 idx = s->mCursor;
                Cursor179400* c = &vb.mData[idx];
                u32* counts = vc.mData;
                auto visit = [&](u32 it) {
                    Item179400* item = &items->mItems[it];
                    f32 w = item->mWeight;
                    if (w <= 0.0f)
                        return;
                    u32 light = !(w < 1.0f) ? (u32)skipLight : 1u;
                    if ((pass & 1) != light || (u64)k != item->mSlot)
                        return;
                    c->mItem = it;
                    for (s32 j = 0; j < c->mFuncs->mCount; j++)
                        c->mFuncs->mFns[j](c, s->mArgs[j]);
                    c->mCur0 = c->mCur0 + c->mStep0;
                    c->mCur1 = c->mCur1 + c->mStep1;
                    c->mCount++;
                };
                if (recs) {
                    for (Rec179400 *rp = self->mRecs, *re = rp + self->mRecCount; rp != re; rp++)
                        visit(rp->mItem);
                } else {
                    ItemSet179400* order = self->mObj->mItems;
                    Params179400* pp = self->mObj->mParams;
                    s32 mode = pp->vtbl->Mode(pp);
                    for (s32 j = 0; j < items->mCount; j++)
                        visit(mode == 3 ? (u32)(s32)order->mOrder[j] : (u32)j);
                }
                Range179400* rg = &self->mRanges[k];
                u32* half = pass & 1 ? &rg->mStart1 : &rg->mStart0;
                half[1] = c->mCount - counts[idx];
                half[0] = counts[idx];
                counts[idx] = c->mCount;
            }
        }
    }

done:
    HeapFree(vc.mHeap.mData);
    HeapFree(vb.mHeap.mData);
    ClearRecs179400(va.mHeap.mData, va.mHeap.mCount);
    HeapFree(va.mHeap.mData);
    ClearRecs179400(va.mInline, va.mInlineCount);
}

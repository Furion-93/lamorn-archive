// Reads `count` component slots of an object from a stream (type hash, index of the source and of the
// target component in the object's tables +0x50 / +0x70) and builds them: each type is looked up in the
// static sorted type table (sorted once) or the registered ones; the targets' link lists are reset and
// the type's layout callback (+0x08) places the slot in one shared block (in mode 1 with the target's
// link arrays in front of it). The block comes from the arena when it fits there, else from the heap
// (a fresh buffer owner); then every slot gets an index from the pool and is constructed by the type
// (+0x10) from the block, the object, the two keys and the source (cloned with the block in mode 1);
// what the type builds goes to `out`, a failed slot gives its index back. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn199270.py, 92 % / 88 % covered, the rest the
// destructors of owned records, which nothing here creates; all 23 executed mutants noticed).
#include "game/InputStream.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Slot199270;

struct LinkA199270 {  // 0x40 bytes
    u8 _00[0x18];
    u32 mTarget;  // 0x18
    u8 _1C[0x24];
};
struct LinkB199270 {  // 0x30 bytes
    u8 _00[0x14];
    u32 mTarget;  // 0x14
    u8 _18[0x18];
};

struct Target199270 {
    u8 _00[0x30];
    s32 mCountA;          // 0x30
    u8 _34[4];
    LinkA199270* mLinksA;  // 0x38
    u8 _40[0x10];
    s32 mCountB;          // 0x50
    u8 _54[4];
    LinkB199270* mLinksB;  // 0x58
};

struct Source199270 {
    struct Vtbl {
        void* _00;
        void (*Delete)(Source199270* self);  // 0x08
    }* vtbl;
};

struct BuildCtx199270;
struct LayoutPair199270 {
    u64 align;
    u64 offset;
};

struct Type199270 {
    u32 mHash;                                                                                       // 0x00
    LayoutPair199270 (*mLayout)(u64 align, u64 offset, Target199270* target, Source199270* source);  // 0x08
    Slot199270* (*mBuild)(BuildCtx199270* ctx);                                                     // 0x10
    u8 _18[0x10];
};
static_assert(sizeof(Type199270) == 0x28);

struct TypeTable199270 {
    u32 mCount;
    u8 _04[4];
    Type199270* mData;
};

struct Entry199270 {
    u8 _00[8];
    void* mComp;  // 0x08
};

struct Object199270 {
    u8 _00[0x50];
    s32 mCountA;           // 0x50
    u8 _54[4];
    Entry199270* mSources;  // 0x58
    u8 _60[0x10];
    s32 mCountB;           // 0x70
    u8 _74[4];
    Entry199270* mTargets;  // 0x78
    u8 _80[0x60];
    u8 mRegistry[1];       // 0xE0
};

// a slot record (as MaybeOwnedRecord)
struct Rec199270 {
    Target199270* mTarget;   // 0x00
    bool mOwned;             // 0x08
    Source199270* mSource;   // 0x10
    Type199270* mType;       // 0x18
    u64 mAlign;              // 0x20
    u64 mOffset;             // 0x28
};
static_assert(sizeof(Rec199270) == 0x30);

struct RecHeap199270 {
    s32 mCount;
    s32 mCap;
    Rec199270* mData;
};

// records that live inline up to 16 entries and move to the heap past that
struct RecVec199270 {
    s32 mCount;            // 0x000
    bool mOnHeap;          // 0x004
    s32 mInlineCount;      // 0x008
    u8 _00C[4];
    Rec199270 mInline[16];  // 0x010
    RecHeap199270 mHeap;   // 0x310
    Rec199270* mData;      // 0x320
};
static_assert(sizeof(RecVec199270) == 0x328);

struct PtrHeap199270 {
    s32 mCount;
    s32 mCap;
    Slot199270** mData;
};
struct PtrVec199270 {
    s32 mCount;               // 0x00
    bool mOnHeap;             // 0x04
    s32 mInlineCount;         // 0x08
    u8 _0C[4];
    Slot199270* mInline[16];  // 0x10
    PtrHeap199270 mHeap;      // 0x90
    Slot199270** mData;       // 0xA0
};

void GrowRecs199270(RecVec199270* v, u64 n) __asm__("_Z10Init19A22CP9Obj19A22Cm");
void ReserveRecs199270(RecHeap199270* h, u64 cap)
    __asm__("_Z24ReserveMaybeOwnedRecordsP12PolicyVectorI16MaybeOwnedRecord19HeapUncheckedPolicyEm");
void GrowPtrs199270(PtrVec199270* v, u64 n) __asm__("_Z10Init19A0D0P9Obj19A0D0m");
void ReservePtrs199270(PtrHeap199270* h, u64 cap) __asm__("fn_710019A9C4");

struct SharedArrays199270;
void DestroyArrays199270(SharedArrays199270* a) __asm__("_ZN12SharedArraysD1Ev");

struct Clone199270 {
    TSharedPtr<void> mBuffer;  // 0x00
};
struct CloneRef199270 {
    ~CloneRef199270();  // returned in memory
    bool mOwned;
    Clone199270* mPtr;
};
CloneRef199270 CloneShared199270(const Target199270* src, const TSharedPtr<void>* buffer) __asm__("fn_710019A3E4");

struct IndexPool199270;
u32 TakeIndex199270(IndexPool199270* p) __asm__("_ZN15IndexPool199FB04TakeEv");
void PushIndex199270(IndexPool199270* p, u64 index) __asm__("_ZN16IndexQueue0798904PushEm");

void SortTypes199270(Type199270* begin, Type199270* end) __asm__("Fn_71005B08B0");

struct Arena199270 {
    u8 _00[0x10];
    u64 mEnd;  // 0x10
    u64 mCur;  // 0x18
};

struct Buffer199270 {
    const void* vtbl;  // 0x00
    s32 mRefs;         // 0x08
    u8 _0C[4];
    bool mValid;       // 0x10
    u8 _11[7];
    void* mData;       // 0x18
    u64 mSize;         // 0x20
    u64 m28;           // 0x28
};

struct [[gnu::packed, gnu::aligned(8)]] BuildCtx199270 {
    TSharedPtr<void> mBuffer;  // 0x00
    void* mRegistry;           // 0x10
    u32 mIndex;                // 0x18
    u8 mKeyA[16];              // 0x1C
    u8 mKeyB[16];              // 0x2C
    bool mFlag;                // 0x3C
    u8 _3D[3];
    bool mOwned1;              // 0x40
    u8 _41[7];
    Clone199270* mClone;       // 0x48
    bool mOwned2;              // 0x50
    u8 _51[7];
    Source199270* mSource;     // 0x58
};
static_assert(sizeof(BuildCtx199270) == 0x60);

extern Type199270 gTypes199270[0x285] __asm__("g_710188F708");
extern bool gTypesSorted199270 __asm__("g_7101895BD0");
extern s32 gTypeTableCount199270 __asm__("g_710188F6D0");
struct TypeTableRef199270 {
    TypeTable199270* mTable;
    u64 _08;
};
extern TypeTableRef199270 gTypeTables199270[] __asm__("g_710188F6D8");
extern RefCounted* gNullOwner199270 __asm__("g_7101822E08");
extern const u8 kBufferVtbl199270[] __asm__("g_71017B8460");

void ReadSlots199270(Object199270* self, const u8* keyA, const u8* keyB, IndexPool199270* pool, CInputStream* in,
                     u64 count, u32 mode, u32 flag, TSharedPtr<Arena199270>* arena, PtrVec199270* out)
    __asm__("Fn_7100199270");

static inline Type199270* LowerBound199270(Type199270* p, u64 n, u32 key) {
    while ((s64)n > 0) {
        u64 half = n >> 1;
        if (p[half].mHash < key) {
            p = p + half + 1;
            n = n - half - 1;
        } else {
            n = half;
        }
    }
    return p;
}

static inline Type199270* FindType199270(u32 key) {
    if (!(gTypesSorted199270 & 1)) {
        SortTypes199270(gTypes199270, gTypes199270 + 0x285);
        gTypesSorted199270 = true;
    }
    Type199270* t = LowerBound199270(gTypes199270, 0x285, key);
    if (t != gTypes199270 + 0x285 && t->mHash <= key)
        return t;
    if (gTypeTableCount199270 == 0)
        return nullptr;
    for (TypeTableRef199270 *tt = gTypeTables199270, *end = gTypeTables199270 + gTypeTableCount199270; tt != end; tt++) {
        TypeTable199270* tab = tt->mTable;
        Type199270* data = tab->mData;
        u32 n = tab->mCount;
        Type199270* f = n ? LowerBound199270(data, n, key) : data;
        if (f != data + n && f->mHash <= key)
            return f;
    }
    return nullptr;
}

static inline void DropRec199270(Rec199270* r) {
    if (r->mOwned && r->mSource)
        r->mSource->vtbl->Delete(r->mSource);
}

// 0x7100199270
void ReadSlots199270(Object199270* self, const u8* keyA, const u8* keyB, IndexPool199270* pool, CInputStream* in,
                     u64 count, u32 mode, u32 flag, TSharedPtr<Arena199270>* arena, PtrVec199270* out) {
    RecVec199270 recs;
    recs.mCount = 0;
    recs.mOnHeap = false;
    recs.mInlineCount = 0;
    recs.mHeap.mCount = 0;
    recs.mHeap.mCap = 0;
    recs.mHeap.mData = nullptr;
    recs.mData = recs.mInline;
    GrowRecs199270(&recs, count);
    if (recs.mOnHeap) {
        if ((u64)(s64)recs.mHeap.mCap < count) {
            u64 bytes = count * sizeof(Rec199270);
            Rec199270* p = bytes ? (Rec199270*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
            Rec199270* old = recs.mHeap.mData;
            s32 n = recs.mHeap.mCount;
            if (n != 0) {
                for (s32 k = 0; k < n; k++) {
                    p[k].mTarget = old[k].mTarget;
                    p[k].mOwned = old[k].mOwned;
                    p[k].mSource = old[k].mSource;
                    old[k].mOwned = false;
                    p[k].mType = old[k].mType;
                    p[k].mAlign = old[k].mAlign;
                    p[k].mOffset = old[k].mOffset;
                }
                old = recs.mHeap.mData;
                for (s32 k = 0, c = recs.mHeap.mCount; k < c; k++)
                    DropRec199270(&old[k]);
                old = recs.mHeap.mData;
            }
            HeapFree(old);
            recs.mHeap.mData = p;
            recs.mHeap.mCap = count;
        }
        recs.mData = recs.mHeap.mData;
    }

    u64 align = 1, offset = 0;
    for (u64 i = 0; i != count; i++) {
        u32 hash = in->ReadLongInline();
        u32 ia = in->ReadLongInline();
        u32 ib = in->ReadLongInline();
        if (self->mCountB <= (s32)ib)
            continue;
        Target199270* target = (Target199270*)self->mTargets[ib].mComp;
        if (!target)
            continue;
        if (self->mCountA <= (s32)ia)
            continue;
        Source199270* source = (Source199270*)self->mSources[ia].mComp;
        if (!source)
            continue;
        Type199270* type = FindType199270(hash);
        if (!type)
            continue;
        for (s32 k = 0, n = target->mCountA; k < n; k++)
            target->mLinksA[k].mTarget = 0xFFFFFFFF;
        for (s32 k = 0, n = target->mCountB; k < n; k++)
            target->mLinksB[k].mTarget = 0xFFFFFFFF;
        if (mode == 1) {
            if (target->mCountA != 0) {
                align = align > 8 ? align : 8;
                offset = ((offset + 7) & ~(u64)7) + (s64)target->mCountA * 0x40;
            }
            if (target->mCountB != 0) {
                align = align > 8 ? align : 8;
                offset = ((offset + 7) & ~(u64)7) + (s64)target->mCountB * 0x30;
            }
        }
        LayoutPair199270 l = type->mLayout(align, offset, target, source);
        align = l.align;
        if (l.offset == offset)
            continue;
        offset = l.offset;
        GrowRecs199270(&recs, (s64)recs.mCount + 1);
        Rec199270* r;
        if (recs.mOnHeap) {
            if (recs.mHeap.mCount >= recs.mHeap.mCap)
                ReserveRecs199270(&recs.mHeap, recs.mHeap.mCap == 0 ? 4 : recs.mHeap.mCap * 2);
            r = &recs.mHeap.mData[recs.mHeap.mCount++];
            r->mTarget = target;
            r->mOwned = false;
            r->mSource = source;
            r->mType = type;
            r->mAlign = align;
            r->mOffset = offset;
            recs.mData = recs.mHeap.mData;
        } else {
            r = &recs.mInline[recs.mInlineCount];
            r->mTarget = target;
            r->mOwned = false;
            r->mSource = source;
            r->mType = type;
            r->mAlign = align;
            r->mOffset = offset;
            recs.mInlineCount++;
        }
        recs.mCount++;
    }

    u64 total = (offset + align - 1) & -align;
    {
        // the block's owner starts as the shared empty one
        union B {
            TSharedPtr<void> sp;
            struct {
                void* ptr;
                RefCounted* owner;
            } raw;
            B() {}
            ~B() {}
        } bu;
        TSharedPtr<void>& block = bu.sp;
        RefCounted* nul = gNullOwner199270;
        bu.raw.ptr = nullptr;
        bu.raw.owner = nul;
        nul->AddRef();
        if (total != 0) {
            Arena199270* a = arena->mPtr;
            bool fits = false;
            if (a) {
                u64 avail = a->mEnd - a->mCur;
                if (avail >= total) {
                    u64 mis = avail & (align - 1);
                    if (mis == 0) {
                        fits = true;
                    } else if (avail >= mis + total) {
                        a->mCur = mis + a->mCur;
                        fits = true;
                    }
                }
            }
            if (fits) {
                block = *(TSharedPtr<void>*)arena;
            } else {
                void* mem = AllocTagged(total, 2, 1, align, "NA(0)", "uint8");
                Buffer199270* b = (Buffer199270*)operator new(sizeof(Buffer199270), "NA(0)", nullptr);
                b->mRefs = 1;
                b->vtbl = kBufferVtbl199270;
                b->mData = mem;
                b->mSize = total;
                b->mValid = mem != nullptr;
                b->m28 = 0;
                RefCounted* tmp = (RefCounted*)b;
                if (bu.raw.ptr != &b->mValid) {
                    bu.raw.owner->Release();
                    bu.raw.ptr = &b->mValid;
                    bu.raw.owner = tmp;
                    tmp = gNullOwner199270;
                    tmp->AddRef();
                }
                tmp->Release();
            }
        }

        GrowPtrs199270(out, (s64)out->mCount + recs.mCount);
        if (out->mOnHeap) {
            u64 n = (s64)out->mCount + recs.mCount;
            if ((u64)(s64)out->mHeap.mCap < n) {
                Slot199270** p = (Slot199270**)operator new[](n * 8, "NA(0)", nullptr);
                for (s32 k = 0, c = out->mHeap.mCount; k < c; k++)
                    p[k] = out->mHeap.mData[k];
                HeapFree(out->mHeap.mData);
                out->mHeap.mData = p;
                out->mHeap.mCap = n;
            }
            out->mData = out->mHeap.mData;
        }

        for (Rec199270 *r = recs.mData, *end = r + recs.mCount; r != end; r++) {
            u32 index = TakeIndex199270(pool);
            union T {
                CloneRef199270 ref;
                T() {}
                ~T() {}
            } tmp;
            if (mode == 0) {
                tmp.ref.mOwned = false;
                tmp.ref.mPtr = (Clone199270*)r->mTarget;
            } else {
                new (&tmp.ref) CloneRef199270(CloneShared199270(r->mTarget, &block));
            }
            {
                union C {
                    BuildCtx199270 c;
                    C() {}
                    ~C() {}
                } cu;
                BuildCtx199270& ctx = cu.c;
                u32 key = r->mType->mHash;
                new (&ctx.mBuffer) TSharedPtr<void>(block);
                ctx.mRegistry = self->mRegistry;
                ctx.mIndex = index;
                ctx.mFlag = flag == 1 || key != 0x749749F1;
                __builtin_memcpy(ctx.mKeyA, keyA, 16);
                ctx.mOwned1 = tmp.ref.mOwned;
                tmp.ref.mOwned = false;
                ctx.mClone = tmp.ref.mPtr;
                __builtin_memcpy(ctx.mKeyB, keyB, 16);
                ctx.mOwned2 = r->mOwned;
                ctx.mSource = r->mSource;
                r->mOwned = false;
                ctx.mClone->mBuffer = ctx.mBuffer;
                Slot199270* s = r->mType->mBuild(&ctx);
                if (!s) {
                    PushIndex199270(pool, index);
                } else {
                    GrowPtrs199270(out, (s64)out->mCount + 1);
                    if (out->mOnHeap) {
                        if (out->mHeap.mCount >= out->mHeap.mCap)
                            ReservePtrs199270(&out->mHeap, out->mHeap.mCap == 0 ? 4 : out->mHeap.mCap * 2);
                        out->mHeap.mData[out->mHeap.mCount++] = s;
                        out->mData = out->mHeap.mData;
                    } else {
                        out->mInline[out->mInlineCount++] = s;
                    }
                    out->mCount++;
                }
                if (ctx.mOwned2 && ctx.mSource)
                    ctx.mSource->vtbl->Delete(ctx.mSource);
                if (ctx.mOwned1 && ctx.mClone) {
                    DestroyArrays199270((SharedArrays199270*)ctx.mClone);
                    HeapFree(ctx.mClone);
                }
                ctx.mBuffer.~TSharedPtr();
            }
            if (tmp.ref.mOwned && tmp.ref.mPtr) {
                DestroyArrays199270((SharedArrays199270*)tmp.ref.mPtr);
                HeapFree(tmp.ref.mPtr);
            }
        }
        block.~TSharedPtr();
    }

    for (s32 k = 0, c = recs.mHeap.mCount; k < c; k++)
        DropRec199270(&recs.mHeap.mData[k]);
    HeapFree(recs.mHeap.mData);
    for (s32 k = 0, c = recs.mInlineCount; k < c; k++)
        DropRec199270(&recs.mInline[k]);
}

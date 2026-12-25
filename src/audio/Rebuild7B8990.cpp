// Rebuilds an object's data from its config (+0x30: count +0x18, 0x330-byte entries +0x20): a new shared data
// block (vtable 0x71017C6D20, 0x68 bytes) replaces the old one (+0x38), the owned list (+0x48) and the block's
// seven arrays are reserved for the entry count (moving their elements), then every entry is added by kind
// (+0x328 / +0x32A: two kinds through Fn_7100F45BC8 / Fn_71007B9CFC, two built in place with their curves, one
// of them optionally from the entry's curve with halved keys, +0x32B), its key goes sorted into the key list
// with the kind and index alongside, and an entry with a name (+0x3C) gets an object (Fn_71003ECBAC) in the
// owned list. Last the block goes into the world's list sorted by the config's +0x28. Names are guesses.
// Status M: REAL-EQUAL, 99 % / 95 %, 192 hand-made states (186 count), 23 of 24 mutants differ, the other is not
// executed. In the game the block's arrays are fresh (zeroed by memset), so their element moves, the frees and the growth
// of the reference list never run (69 % / 66 % without them); half of the states reach them artificially, with a
// stubbed Destroy of the shared empty object that fills the arrays.
//   tools/synthsnap.py 0x71007B8990 tools/synth/Rebuild7B8990.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71007B8990 --real --no-step-in
#include "util/Heap.h"
#include "util/SharedPtr.h"

void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
extern "C" void* memset(void* dst, int c, size_t n);
void Free(void* ptr);  // 0x7100002A38

struct Curve7B8990;
void CopyCurve7B8990(void* dst, const void* src) __asm__("Fn_710013FF44");
void DeleteOwned7B8990(void* owner) __asm__("Fn_71007B9C80");
void MoveD7B8990(void* dst, void* src) __asm__("Fn_71007BA10C");
void DestroyD7B8990(void* e) __asm__("Fn_71007B9D78");
void MoveE7B8990(void* dst, void* src) __asm__("Fn_71007B9C10");
void DestroySmallBuffer7B8990(void* b) __asm__("Fn_710029F348");
void MoveF7B8990(void* dst, void* src) __asm__("Fn_71007BA244");
void DestroyF7B8990(void* e) __asm__("_Z13Destroy7B9B60P13Buffers7B9B60");
void MoveG7B8990(void* dst, void* src) __asm__("Fn_71007BA550");
void DestroyG7B8990(void* e) __asm__("_ZN13Buffers7B9BB07DestroyEv");
void GrowOwned7B8990(void* a, s64 cap) __asm__("Fn_71007B9EBC");
void GrowF7B8990(void* a, s64 cap) __asm__("Fn_71007BA040");
void GrowG7B8990(void* a, s64 cap) __asm__("Fn_71007B9F74");
void AddD7B8990(void* a, const void* name, const void* c0, const void* c1, const void* c2) __asm__("Fn_7100F45BC8");
void AddE7B8990(void* a, const void* name, const void* c) __asm__("Fn_71007B9CFC");
void InsertKey7B8990(void* a, void* at, const void* key) __asm__("Fn_71004E6234");
void InitOwned7B8990(void* obj, void* ctx, const void* name, void* sink) __asm__("Fn_71003ECBAC");
const void* CurveKeys7B8990(void* curve) __asm__("Fn_71007B9780");
void CopyKeys7B8990(void* dst, const void* src) __asm__("_Z10Init14008CP9Obj14008CPh");
u32 CurveA7B8990(void* curve) __asm__("_Z9Get7B9784P9Obj7B9784");
u32 CurveB7B8990(void* curve) __asm__("Fn_71007B978C");
void BuildSmall7B8990(void* out, const void* keys, s32 mode, u32 a, u32 b, f32 lo, f32 hi) __asm__("Fn_7100275680");
void SetFromSmall7B8990(void* curve, const void* small) __asm__("Fn_71007B9794");
void InsertFloats7B8990(void* a, void* at, s32 n, const f32* v, u64 z) __asm__("Fn_71005C79BC");
void InsertShared7B8990(void* a, void* at, s32 n, const void* v, u64 z) __asm__("_Z10Init7B987CP9Obj7B987CmmPhmmmmffffffff");

extern u8 gDataVtbl7B8990[] __asm__("g_71017C6D20");
extern void* gOwnedCtx7B8990 __asm__("g_7101874E00");

// a curve with its keys (as Curve523AE4): default empty, frees heap keys
struct LocalCurve7B8990 {
    u64 m00;
    void* mInline;
    u32 mCount;
    s32 mCapacity;
    void* mKeys;
    f32 mMin;
    f32 mMax;
    u16 mFlags;
    u8 mMode;
    LocalCurve7B8990()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    ~LocalCurve7B8990() {
        if (mInline != mKeys && mKeys)
            HeapFree(mKeys);
    }
};

struct KeyList7B8990 {
    u8 _00[8];
    void* mInline;  // 0x08
    s32 mCount;     // 0x10
    u8 _14[4];
    u8* mData;      // 0x18, 0x1C bytes per key
    u8 _20[0x38];
};

struct Entry7B8990 {
    u32 mKey;            // 0x000
    u8 _004[0x10];
    u8 mHead0[0x14];     // 0x014
    u8 mHead1[0x14];     // 0x028
    u8 mName[0x10];      // 0x03C (two words, unaligned)
    u8 _04C[4];
    u8 mCurve[0x20];     // 0x050
    f32 mLo;             // 0x070
    f32 mHi;             // 0x074
    u8 _078[2];
    s8 mMode;            // 0x07A
    u8 _07B[0x320 - 0x7B];
    f32 mF320;           // 0x320
    f32 mF324;           // 0x324
    bool mB328;          // 0x328
    u8 mB329;            // 0x329
    bool mB32A;          // 0x32A
    bool mB32B;          // 0x32B
    u8 _32C[4];
};
static_assert(sizeof(Entry7B8990) == 0x330);
#define AT7B8990(e, off) ((u8*)(e) + (off))

struct Config7B8990 {
    u8 _00[0x18];
    s32 mCount;            // 0x18
    u8 _1C[4];
    Entry7B8990* mEntries;  // 0x20
    f32 mOrder;            // 0x28
};

template <typename T>
struct Arr7B8990 {
    s32 mCount;
    s32 mCapacity;
    T* mData;
};
struct Rec14_7B8990 {
    u8 b[0x14];
};
template <int N>
struct Blob7B8990 {
    u8 b[N];
};

struct Data7B8990 {
    Arr7B8990<Rec14_7B8990> mKeys;     // 0x00
    Arr7B8990<u64> mRefs;              // 0x10
    u64 m20;                           // 0x20
    Arr7B8990<Blob7B8990<0xA0>> mD;    // 0x28
    Arr7B8990<Blob7B8990<0x40>> mE;    // 0x38
    Arr7B8990<Blob7B8990<0x188>> mF;   // 0x48
    Arr7B8990<Blob7B8990<0x1E8>> mG;   // 0x58
};
static_assert(sizeof(Data7B8990) == 0x68);

struct Placement7B8990 {
    u8 _00[0x90];
    u8* mSink;  // 0x90
};

struct Self7B8990 {
    u8 _00[0x20];
    Placement7B8990* mPlacement;  // 0x20
    u8 _28[8];
    Config7B8990* mConfig;        // 0x30
    TSharedPtr<Data7B8990> mData;  // 0x38
    Arr7B8990<void*> mOwned;      // 0x48
};

struct Sorted7B8990 {
    u8 _00[0x30];
    s32 mCount;  // 0x30
    u8 _34[4];
    f32* mKeys;  // 0x38
    u8 mValues[8];  // 0x40
    u8* mValueData;  // 0x48, 0x10 bytes per value
};

[[gnu::always_inline]] inline void FreeIf7B8990(void* p) {
    if (p)
        HeapFree(p);
}

[[gnu::always_inline]] inline s32 NewCap7B8990(s32 cap) {
    return cap == 0 ? 4 : cap * 2;
}

void Rebuild7B8990(Self7B8990* self, u8* world) __asm__("Fn_71007B8990");

// 0x71007B8990
void Rebuild7B8990(Self7B8990* self, u8* world) {
    {
        u8* block = (u8*)operator new(0x78, "NA(0)", nullptr);
        *(s32*)(block + 8) = 1;
        *(u8**)block = gDataVtbl7B8990;
        memset(block + 0x10, 0, 0x68);
        self->mData.MoveFrom(
            TSharedPtr<Data7B8990>((Data7B8990*)(block + 0x10), (RefCounted*)block, TSharedPtr<Data7B8990>::AdoptTag{}));
    }
    // the owned list
    {
        s32 n = self->mConfig->mCount;
        Arr7B8990<void*>& a = self->mOwned;
        if ((u32)a.mCapacity < (u32)n) {
            void** p = (void**)operator new[]((s64)n * 8, "NA(0)", nullptr);
            void** old = a.mData;
            if (s64 c = a.mCount) {
                for (s64 i = 0; i < c; i++) {
                    p[i] = old[i];
                    old[i] = nullptr;
                }
                for (s64 i = 0; i < a.mCount; i++)
                    DeleteOwned7B8990(&old[i]);
                old = a.mData;
            }
            FreeIf7B8990(old);
            a.mData = p;
            a.mCapacity = n;
        }
    }
    Data7B8990* d = self->mData.mPtr;
    {
        s32 n = self->mConfig->mCount;
        if ((u32)d->mKeys.mCapacity < (u32)n) {
            Rec14_7B8990* p = (Rec14_7B8990*)operator new[]((s64)n * 0x14, "NA(0)", nullptr);
            Rec14_7B8990* old = d->mKeys.mData;
            if (s64 c = d->mKeys.mCount) {
                for (s64 i = 0; i < c; i++)
                    p[i] = old[i];
                old = d->mKeys.mData;
            }
            Free(old);
            d->mKeys.mData = p;
            d->mKeys.mCapacity = n;
        }
        if ((u32)d->mRefs.mCapacity < (u32)n) {
            u64* p = (u64*)operator new[]((s64)n * 8, "NA(0)", nullptr);
            u64* old = d->mRefs.mData;
            if (s64 c = d->mRefs.mCount) {
                for (s64 i = 0; i < c; i++)
                    p[i] = old[i];
                old = d->mRefs.mData;
            }
            FreeIf7B8990(old);
            d->mRefs.mData = p;
            d->mRefs.mCapacity = n;
        }
    }
#define RESERVE7B8990(arr, size, move, destroy)                                                  \
    {                                                                                            \
        Data7B8990* dd = self->mData.mPtr;                                                       \
        s32 n = self->mConfig->mCount;                                                           \
        if ((u32)dd->arr.mCapacity < (u32)n) {                                                   \
            u8* p = (u8*)operator new[]((s64)n * (size), "NA(0)", nullptr);                      \
            u8* old = (u8*)dd->arr.mData;                                                        \
            if (s64 c = dd->arr.mCount) {                                                        \
                for (s64 i = 0; i < c; i++)                                                      \
                    move(p + i * (size), old + i * (size));                                      \
                old = (u8*)dd->arr.mData;                                                        \
                for (s64 i = 0, m = dd->arr.mCount; i < m; i++)                                  \
                    destroy(old + i * (size));                                                   \
                old = (u8*)dd->arr.mData;                                                        \
            }                                                                                    \
            FreeIf7B8990(old);                                                                   \
            dd->arr.mData = (decltype(dd->arr.mData))p;                                          \
            dd->arr.mCapacity = n;                                                               \
        }                                                                                        \
    }
#define DESTROY_E7B8990(x) DestroySmallBuffer7B8990((x) + 0x10)
    RESERVE7B8990(mD, 0xA0, MoveD7B8990, DestroyD7B8990)
    RESERVE7B8990(mE, 0x40, MoveE7B8990, DESTROY_E7B8990)
    RESERVE7B8990(mF, 0x188, MoveF7B8990, DestroyF7B8990)
    RESERVE7B8990(mG, 0x1E8, MoveG7B8990, DestroyG7B8990)

    Config7B8990* cfg = self->mConfig;
    if (s32 n = cfg->mCount) {
        for (Entry7B8990 *e = cfg->mEntries, *end = e + n; e != end; e++) {
            u32 kind;
            u32 index;
            Data7B8990* dd = self->mData.mPtr;
            if (e->mB328) {
                if (!e->mB32A) {
                    index = dd->mD.mCount;
                    AddD7B8990(&dd->mD, e->mName, AT7B8990(e, 0x110), AT7B8990(e, 0x140), AT7B8990(e, 0x2F0));
                    kind = 0;
                } else {
                    index = dd->mE.mCount;
                    AddE7B8990(&dd->mE, e->mName, AT7B8990(e, 0x2F0));
                    kind = 1;
                }
            } else if (e->mB32A) {
                Arr7B8990<Blob7B8990<0x1E8>>& g = dd->mG;
                if (g.mCount >= g.mCapacity)
                    GrowG7B8990(&g, NewCap7B8990(g.mCapacity));
                index = g.mCount;
                g.mCount = index + 1;
                u8* r = g.mData[(s32)index].b;
                __builtin_memcpy(r, e->mHead0, 0x14);
                __builtin_memcpy(r + 0x14, e->mHead1, 0x14);
                f32 f320 = e->mF320;
                f32 f324 = e->mF324;
                u8 b329 = e->mB329;
                CopyCurve7B8990(r + 0x28, AT7B8990(e, 0x170));
                CopyCurve7B8990(r + 0x58, AT7B8990(e, 0x1A0));
                CopyCurve7B8990(r + 0x88, AT7B8990(e, 0x1D0));
                CopyCurve7B8990(r + 0xB8, AT7B8990(e, 0x200));
                CopyCurve7B8990(r + 0xE8, AT7B8990(e, 0x230));
                CopyCurve7B8990(r + 0x118, AT7B8990(e, 0x260));
                CopyCurve7B8990(r + 0x148, AT7B8990(e, 0x290));
                CopyCurve7B8990(r + 0x178, AT7B8990(e, 0x2C0));
                CopyCurve7B8990(r + 0x1A8, AT7B8990(e, 0x2F0));
                *(f32*)(r + 0x1D8) = f320;
                *(f32*)(r + 0x1DC) = f324;
                r[0x1E0] = b329;
                kind = 3;
            } else {
                LocalCurve7B8990 local;
                const void* c2 = AT7B8990(e, 0xB0);
                const void* c3 = AT7B8990(e, 0xE0);
                if (e->mB32B) {
                    void* curve = e->mCurve;
                    KeyList7B8990 keys;
                    CopyKeys7B8990(&keys, CurveKeys7B8990(curve));
                    for (s32 k = 0; k < keys.mCount; k++)
                        *(f32*)(keys.mData + 0x1C * k + 4) *= 0.5f;
                    f32 lo = e->mLo;
                    f32 hi = e->mHi;
                    s32 mode = e->mMode;
                    u32 a = CurveA7B8990(curve);
                    u32 b = CurveB7B8990(curve);
                    Blob7B8990<0x30> small;
                    BuildSmall7B8990(&small, &keys, mode, a, b, lo, hi);
                    SetFromSmall7B8990(&local, &small);
                    DestroySmallBuffer7B8990(&small);
                    if (keys.mData != keys.mInline)
                        Free(keys.mData);
                    c2 = &local;
                    c3 = AT7B8990(e, 0x80);
                }
                Data7B8990* d2 = self->mData.mPtr;
                Arr7B8990<Blob7B8990<0x188>>& f = d2->mF;
                if (f.mCount >= f.mCapacity)
                    GrowF7B8990(&f, NewCap7B8990(f.mCapacity));
                index = f.mCount;
                f.mCount = index + 1;
                u8* r = f.mData[(s32)index].b;
                __builtin_memcpy(r, e->mHead0, 0x14);
                f32 f320 = e->mF320;
                f32 f324 = e->mF324;
                u8 b329 = e->mB329;
                __builtin_memcpy(r + 0x14, e->mHead1, 0x14);
                CopyCurve7B8990(r + 0x28, e->mCurve);
                CopyCurve7B8990(r + 0x58, AT7B8990(e, 0x80));
                CopyCurve7B8990(r + 0x88, c2);
                CopyCurve7B8990(r + 0xB8, c3);
                CopyCurve7B8990(r + 0xE8, AT7B8990(e, 0x110));
                CopyCurve7B8990(r + 0x118, AT7B8990(e, 0x140));
                CopyCurve7B8990(r + 0x148, AT7B8990(e, 0x2F0));
                *(f32*)(r + 0x178) = f320;
                *(f32*)(r + 0x17C) = f324;
                r[0x180] = b329;
                kind = 2;
            }
            // the key, sorted, with the kind and index alongside
            Data7B8990* kd = self->mData.mPtr;
            Rec14_7B8990* first = kd->mKeys.mData;
            Rec14_7B8990* pos = first;
            for (s64 c = kd->mKeys.mCount; c > 0;) {
                s64 half = (u64)c >> 1;
                Rec14_7B8990* mid = pos + half;
                if (*(u32*)mid < e->mKey) {
                    pos = mid + 1;
                    c = c - half - 1;
                } else {
                    c = half;
                }
            }
            u64* at = kd->mRefs.mData + (pos - first);
            InsertKey7B8990(&kd->mKeys, pos, e);
            {
                Arr7B8990<u64>& r = kd->mRefs;
                s64 cnt = r.mCount;
                u64 v = (u64)kind | (u64)index << 32;
                u64* data = r.mData;
                s64 i = at - data;
                if (cnt + 1 > r.mCapacity) {
                    s64 cap = NewCap7B8990(r.mCapacity);
                    while (cap < cnt + 1)
                        cap *= 2;
                    u64* p = cap * 8 ? (u64*)operator new[](cap * 8, "NA(0)", nullptr) : nullptr;
                    s64 j = 0;
                    for (; j < i; j++)
                        p[j] = r.mData[j];
                    p[i] = v;
                    for (; j < r.mCount; j++)
                        p[j + 1] = r.mData[j];
                    Free(r.mData);
                    r.mData = p;
                    r.mCapacity = cap;
                } else {
                    for (s64 j = cnt; j > i; j--)
                        data[j] = data[j - 1];
                    data[i] = v;
                }
                r.mCount = r.mCount + 1;
            }
            // a named entry gets an owned object
            void* ctx = gOwnedCtx7B8990;
            u8* sink = self->mPlacement->mSink;
            void* obj = nullptr;
            u64 n0, n1;
            __builtin_memcpy(&n0, e->mName, 8);
            __builtin_memcpy(&n1, e->mName + 8, 8);
            if (n0 || n1) {
                obj = operator new(0x20, "NA(0)", nullptr);
                InitOwned7B8990(obj, ctx, e->mName, sink + 0x10);
            }
            Arr7B8990<void*>& o = self->mOwned;
            if (o.mCount >= o.mCapacity)
                GrowOwned7B8990(&o, NewCap7B8990(o.mCapacity));
            s32 oc = o.mCount;
            o.mCount = oc + 1;
            o.mData[oc] = obj;
        }
    }
    f32 order = self->mConfig->mOrder;
    Sorted7B8990* list = *(Sorted7B8990**)(world + 0x6F02D8);
    f32* keys = list->mKeys;
    f32* pos = keys;
    for (s64 c = list->mCount; c > 0;) {
        s64 half = (u64)c >> 1;
        f32* mid = pos + half;
        if (*mid < order) {
            pos = mid + 1;
            c = c - half - 1;
        } else {
            c = half;
        }
    }
    u8* vat = list->mValueData + (pos - keys) * 0x10;
    InsertFloats7B8990(&list->mCount, pos, 1, &order, 0);
    InsertShared7B8990(list->mValues, vat, 1, &self->mData, 0);
}

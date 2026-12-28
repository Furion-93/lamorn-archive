// Builds the tracks of a rumble player (component RumbleFilePlayer, nn::hid's VibrationPlayer) from its properties: new
// shared data replaces the old, its lists are reserved for the number of entries, then every entry becomes a track of
// one of four kinds: 0 and 1 play a vibration file (mFromFile), 2 and 3 only curves; the other flag (mB32A) chooses
// within each pair. Kind 2 can take the entry's first curve with halved values in place of its third. The entry's key
// goes sorted into the key list, with the kind and the index of the track beside it, and an entry with a file gets a
// loaded asset. Last the data goes into the world's list of rumble players, sorted by the player's order. Names are
// guesses.
// Status M: REAL-EQUAL, 99 % / 95 %, 192 hand-made states (186 count), 23 of 24 mutants differ, the other is not
// executed. In the game the block's arrays are fresh (zeroed by memset), so their element moves, the frees and the
// growth of the reference list never run (69 % / 66 % without them); half of the states reach them artificially, with a
// stubbed Destroy of the shared empty object that fills the arrays.
//   tools/synthsnap.py 0x71007B8990 tools/synth/Rebuild7B8990.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71007B8990 --real --no-step-in
#include "game/EntityWorld.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/SharedPtr.h"

void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
extern "C" void* memset(void* dst, int c, size_t n);
void Free(void* ptr);  // 0x7100002A38

struct Curve;
void CopyCurve(void* dst, const void* src) __asm__("Fn_710013FF44");
void DeleteAsset(void* asset) __asm__("Fn_71007B9C80");
void MoveTrack0(void* dst, void* src) __asm__("Fn_71007BA10C");
void DestroyTrack0(void* e) __asm__("Fn_71007B9D78");
void MoveTrack1(void* dst, void* src) __asm__("Fn_71007B9C10");
void DestroyCurve(void* b) __asm__("Fn_710029F348");
void MoveTrack2(void* dst, void* src) __asm__("Fn_71007BA244");
void DestroyTrack2(void* e) __asm__("_Z13Destroy7B9B60P13Buffers7B9B60");
void MoveTrack3(void* dst, void* src) __asm__("Fn_71007BA550");
void DestroyTrack3(void* e) __asm__("_ZN13Buffers7B9BB07DestroyEv");
void GrowAssets(void* a, s64 cap) __asm__("Fn_71007B9EBC");
void GrowTracks2(void* a, s64 cap) __asm__("Fn_71007BA040");
void GrowTracks3(void* a, s64 cap) __asm__("Fn_71007B9F74");
void AddTrack0(void* a, const void* name, const void* c0, const void* c1, const void* c2) __asm__("Fn_7100F45BC8");
void AddTrack1(void* a, const void* name, const void* c) __asm__("Fn_71007B9CFC");
void InsertKey(void* a, void* at, const void* key) __asm__("Fn_71004E6234");
void InitAsset(void* asset, void* loader, const void* file, void* key) __asm__("Fn_71003ECBAC");
const void* CurveKeys(void* curve) __asm__("Fn_71007B9780");
void CopyKeys(void* dst, const void* src) __asm__("_Z10Init14008CP9Obj14008CPh");
u32 CurveValueA(void* curve) __asm__("_Z9Get7B9784P9Obj7B9784");
u32 CurveValueB(void* curve) __asm__("Fn_71007B978C");
void MakeCurve(void* out, const void* keys, s32 mode, u32 a, u32 b, f32 lo, f32 hi) __asm__("Fn_7100275680");
void AssignCurve(void* curve, const void* src) __asm__("Fn_71007B9794");
void InsertFloats(void* a, void* at, s32 n, const f32* v, u64 z) __asm__("Fn_71005C79BC");
void InsertShared(void* a, void* at, s32 n, const void* v, u64 z) __asm__("_Z10Init7B987CP9Obj7B987CmmPhmmmmffffffff");

extern u8 gRumbleDataVtbl[] __asm__("g_71017C6D20");
extern void* gAssetLoader __asm__("g_7101874E00");

// a curve with its keys (as Curve523AE4): default empty, frees heap keys
struct LocalCurve {
    u64 m00;
    void* mInline;
    u32 mCount;
    s32 mCapacity;
    void* mKeys;
    f32 mMin;
    f32 mMax;
    u16 mFlags;
    u8 mMode;
    LocalCurve()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    ~LocalCurve() {
        if (mInline != mKeys && mKeys)
            HeapFree(mKeys);
    }
};

struct KeyList {
    u8 _00[8];
    void* mInline;  // 0x08
    s32 mCount;     // 0x10
    u8 _14[4];
    u8* mData;      // 0x18, 0x1C bytes per key
    u8 _20[0x38];
};

// a curve as a member
struct CurveData {
    u8 _00[0x20];
    f32 mMin;  // 0x20
    f32 mMax;  // 0x24
    u8 _28[2];
    s8 mMode;  // 0x2A
    u8 _2B[5];
};
static_assert(sizeof(CurveData) == 0x30);

struct Key20 {
    u8 b[0x14];
};

struct RumbleEntry {
    u32 mKey;               // 0x000
    u8 _004[0x10];
    Key20 mId0;             // 0x014
    Key20 mId1;             // 0x028
    u8 mFile[0x10];         // 0x03C (asset id, unaligned)
    u8 _04C[4];
    CurveData mCurves[15];  // 0x050: 0..3 only kind 2, 4 and 5 kinds 0 and 2, 6..13 kind 3, 14 every kind
    f32 mF320;              // 0x320
    f32 mF324;              // 0x324
    bool mFromFile;         // 0x328
    u8 mB329;               // 0x329
    bool mB32A;             // 0x32A
    bool mHalveCurve;       // 0x32B
    u8 _32C[4];
};
static_assert(sizeof(RumbleEntry) == 0x330);

struct RumbleProps {
    u8 _00[0x18];
    s32 mCount;             // 0x18
    u8 _1C[4];
    RumbleEntry* mEntries;  // 0x20
    f32 mOrder;             // 0x28
};

template <int N>
struct Blob {
    u8 b[N];
};

// a track of kind 2 (7 curves) or 3 (9 curves)
template <int N>
struct CurveTrack {
    Key20 mId0;            // 0x00
    Key20 mId1;            // 0x14
    CurveData mCurves[N];  // 0x28
    f32 mF320;             // the values of the entry
    f32 mF324;
    u8 mB329;
    u8 _pad[7];
};
static_assert(sizeof(CurveTrack<7>) == 0x188 && sizeof(CurveTrack<9>) == 0x1E8);

struct RumbleData {
    HeapArray<Key20> mKeys;             // 0x00
    HeapArray<u64> mTracks;             // 0x10
    u64 m20;                            // 0x20
    HeapArray<Blob<0xA0>> mTracks0;     // 0x28
    HeapArray<Blob<0x40>> mTracks1;     // 0x38
    HeapArray<CurveTrack<7>> mTracks2;  // 0x48
    HeapArray<CurveTrack<9>> mTracks3;  // 0x58
};
static_assert(sizeof(RumbleData) == 0x68);

struct EntityView {
    u8 _00[0x90];
    u8* mAssetFile;  // 0x90
};

struct RumbleFilePlayer {
    u8 _00[0x20];
    EntityView* mEntity;           // 0x20
    u8 _28[8];
    RumbleProps* mProps;           // 0x30
    TSharedPtr<RumbleData> mData;  // 0x38
    HeapArray<void*> mAssets;      // 0x48
};

struct PlayerList {
    u8 _00[0x30];
    s32 mCount;      // 0x30
    u8 _34[4];
    f32* mKeys;      // 0x38
    u8 mValues[8];   // 0x40
    u8* mValueData;  // 0x48, 0x10 bytes per value
};

[[gnu::always_inline]] inline void FreeIf(void* p) {
    if (p)
        HeapFree(p);
}

[[gnu::always_inline]] inline s32 NewCap(s32 cap) {
    return cap == 0 ? 4 : cap * 2;
}

void RebuildRumbleTracks(RumbleFilePlayer* self, u8* world) __asm__("Fn_71007B8990");

// 0x71007B8990
void RebuildRumbleTracks(RumbleFilePlayer* self, u8* world) {
    {
        u8* block = (u8*)operator new(0x78, "NA(0)", nullptr);
        *(s32*)(block + 8) = 1;
        *(u8**)block = gRumbleDataVtbl;
        memset(block + 0x10, 0, 0x68);
        self->mData.MoveFrom(
            TSharedPtr<RumbleData>((RumbleData*)(block + 0x10), (RefCounted*)block,
                                   TSharedPtr<RumbleData>::AdoptTag{}));
    }
    // the assets
    {
        s32 n = self->mProps->mCount;
        HeapArray<void*>& a = self->mAssets;
        if ((u32)a.mCapacity < (u32)n) {
            void** p = (void**)operator new[]((s64)n * 8, "NA(0)", nullptr);
            void** old = a.mData;
            if (s64 c = a.mCount) {
                for (s64 i = 0; i < c; i++) {
                    p[i] = old[i];
                    old[i] = nullptr;
                }
                for (s64 i = 0; i < a.mCount; i++)
                    DeleteAsset(&old[i]);
                old = a.mData;
            }
            FreeIf(old);
            a.mData = p;
            a.mCapacity = n;
        }
    }
    RumbleData* d = self->mData.mPtr;
    {
        s32 n = self->mProps->mCount;
        if ((u32)d->mKeys.mCapacity < (u32)n) {
            Key20* p = (Key20*)operator new[]((s64)n * 0x14, "NA(0)", nullptr);
            Key20* old = d->mKeys.mData;
            if (s64 c = d->mKeys.mCount) {
                for (s64 i = 0; i < c; i++)
                    p[i] = old[i];
                old = d->mKeys.mData;
            }
            Free(old);
            d->mKeys.mData = p;
            d->mKeys.mCapacity = n;
        }
        if ((u32)d->mTracks.mCapacity < (u32)n) {
            u64* p = (u64*)operator new[]((s64)n * 8, "NA(0)", nullptr);
            u64* old = d->mTracks.mData;
            if (s64 c = d->mTracks.mCount) {
                for (s64 i = 0; i < c; i++)
                    p[i] = old[i];
                old = d->mTracks.mData;
            }
            FreeIf(old);
            d->mTracks.mData = p;
            d->mTracks.mCapacity = n;
        }
    }
#define RESERVE_TRACKS(arr, size, move, destroy)                                                  \
    {                                                                                             \
        RumbleData* dd = self->mData.mPtr;                                                        \
        s32 n = self->mProps->mCount;                                                             \
        if ((u32)dd->arr.mCapacity < (u32)n) {                                                    \
            u8* p = (u8*)operator new[]((s64)n * (size), "NA(0)", nullptr);                       \
            u8* old = (u8*)dd->arr.mData;                                                         \
            if (s64 c = dd->arr.mCount) {                                                         \
                for (s64 i = 0; i < c; i++)                                                       \
                    move(p + i * (size), old + i * (size));                                       \
                old = (u8*)dd->arr.mData;                                                         \
                for (s64 i = 0, m = dd->arr.mCount; i < m; i++)                                   \
                    destroy(old + i * (size));                                                    \
                old = (u8*)dd->arr.mData;                                                         \
            }                                                                                     \
            FreeIf(old);                                                                          \
            dd->arr.mData = (decltype(dd->arr.mData))p;                                           \
            dd->arr.mCapacity = n;                                                                \
        }                                                                                         \
    }
#define DESTROY_TRACK1(x) DestroyCurve((x) + 0x10)
    RESERVE_TRACKS(mTracks0, 0xA0, MoveTrack0, DestroyTrack0)
    RESERVE_TRACKS(mTracks1, 0x40, MoveTrack1, DESTROY_TRACK1)
    RESERVE_TRACKS(mTracks2, 0x188, MoveTrack2, DestroyTrack2)
    RESERVE_TRACKS(mTracks3, 0x1E8, MoveTrack3, DestroyTrack3)

    RumbleProps* props = self->mProps;
    if (s32 n = props->mCount) {
        for (RumbleEntry *e = props->mEntries, *end = e + n; e != end; e++) {
            u32 kind;
            u32 index;
            RumbleData* dd = self->mData.mPtr;
            if (e->mFromFile) {
                if (!e->mB32A) {
                    index = dd->mTracks0.mCount;
                    AddTrack0(&dd->mTracks0, e->mFile, &e->mCurves[4], &e->mCurves[5], &e->mCurves[14]);
                    kind = 0;
                } else {
                    index = dd->mTracks1.mCount;
                    AddTrack1(&dd->mTracks1, e->mFile, &e->mCurves[14]);
                    kind = 1;
                }
            } else if (e->mB32A) {
                HeapArray<CurveTrack<9>>& g = dd->mTracks3;
                if (g.mCount >= g.mCapacity)
                    GrowTracks3(&g, NewCap(g.mCapacity));
                index = g.mCount;
                g.mCount = index + 1;
                CurveTrack<9>* r = &g.mData[(s32)index];
                __builtin_memcpy(&r->mId0, &e->mId0, 0x14);
                __builtin_memcpy(&r->mId1, &e->mId1, 0x14);
                f32 f320 = e->mF320;
                f32 f324 = e->mF324;
                u8 b329 = e->mB329;
                CopyCurve(&r->mCurves[0], &e->mCurves[6]);
                CopyCurve(&r->mCurves[1], &e->mCurves[7]);
                CopyCurve(&r->mCurves[2], &e->mCurves[8]);
                CopyCurve(&r->mCurves[3], &e->mCurves[9]);
                CopyCurve(&r->mCurves[4], &e->mCurves[10]);
                CopyCurve(&r->mCurves[5], &e->mCurves[11]);
                CopyCurve(&r->mCurves[6], &e->mCurves[12]);
                CopyCurve(&r->mCurves[7], &e->mCurves[13]);
                CopyCurve(&r->mCurves[8], &e->mCurves[14]);
                r->mF320 = f320;
                r->mF324 = f324;
                r->mB329 = b329;
                kind = 3;
            } else {
                LocalCurve local;
                const void* curve2 = &e->mCurves[2];
                const void* curve3 = &e->mCurves[3];
                if (e->mHalveCurve) {
                    CurveData* curve = &e->mCurves[0];
                    KeyList keys;
                    CopyKeys(&keys, CurveKeys(curve));
                    for (s32 k = 0; k < keys.mCount; k++)
                        *(f32*)(keys.mData + 0x1C * k + 4) *= 0.5f;
                    f32 lo = curve->mMin;
                    f32 hi = curve->mMax;
                    s32 mode = curve->mMode;
                    u32 a = CurveValueA(curve);
                    u32 b = CurveValueB(curve);
                    Blob<0x30> small;
                    MakeCurve(&small, &keys, mode, a, b, lo, hi);
                    AssignCurve(&local, &small);
                    DestroyCurve(&small);
                    if (keys.mData != keys.mInline)
                        Free(keys.mData);
                    curve2 = &local;
                    curve3 = &e->mCurves[1];
                }
                RumbleData* d2 = self->mData.mPtr;
                HeapArray<CurveTrack<7>>& f = d2->mTracks2;
                if (f.mCount >= f.mCapacity)
                    GrowTracks2(&f, NewCap(f.mCapacity));
                index = f.mCount;
                f.mCount = index + 1;
                CurveTrack<7>* r = &f.mData[(s32)index];
                __builtin_memcpy(&r->mId0, &e->mId0, 0x14);
                f32 f320 = e->mF320;
                f32 f324 = e->mF324;
                u8 b329 = e->mB329;
                __builtin_memcpy(&r->mId1, &e->mId1, 0x14);
                CopyCurve(&r->mCurves[0], &e->mCurves[0]);
                CopyCurve(&r->mCurves[1], &e->mCurves[1]);
                CopyCurve(&r->mCurves[2], curve2);
                CopyCurve(&r->mCurves[3], curve3);
                CopyCurve(&r->mCurves[4], &e->mCurves[4]);
                CopyCurve(&r->mCurves[5], &e->mCurves[5]);
                CopyCurve(&r->mCurves[6], &e->mCurves[14]);
                r->mF320 = f320;
                r->mF324 = f324;
                r->mB329 = b329;
                kind = 2;
            }
            // the key, sorted, with the kind and index alongside
            RumbleData* kd = self->mData.mPtr;
            Key20* first = kd->mKeys.mData;
            Key20* pos = first;
            for (s64 c = kd->mKeys.mCount; c > 0;) {
                s64 half = (u64)c >> 1;
                Key20* mid = pos + half;
                if (*(u32*)mid < e->mKey) {
                    pos = mid + 1;
                    c = c - half - 1;
                } else {
                    c = half;
                }
            }
            u64* at = kd->mTracks.mData + (pos - first);
            InsertKey(&kd->mKeys, pos, e);
            {
                HeapArray<u64>& r = kd->mTracks;
                s64 cnt = r.mCount;
                u64 v = (u64)kind | (u64)index << 32;
                u64* data = r.mData;
                s64 i = at - data;
                if (cnt + 1 > r.mCapacity) {
                    s64 cap = NewCap(r.mCapacity);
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
            // an entry with a file gets a loaded asset
            void* loader = gAssetLoader;
            u8* assetFile = self->mEntity->mAssetFile;
            void* asset = nullptr;
            u64 n0, n1;
            __builtin_memcpy(&n0, e->mFile, 8);
            __builtin_memcpy(&n1, e->mFile + 8, 8);
            if (n0 || n1) {
                asset = operator new(0x20, "NA(0)", nullptr);
                InitAsset(asset, loader, e->mFile, assetFile + 0x10);
            }
            HeapArray<void*>& o = self->mAssets;
            if (o.mCount >= o.mCapacity)
                GrowAssets(&o, NewCap(o.mCapacity));
            s32 oc = o.mCount;
            o.mCount = oc + 1;
            o.mData[oc] = asset;
        }
    }
    f32 order = self->mProps->mOrder;
    PlayerList* list = (PlayerList*)((EntityWorld*)world)->mUnk6F02D8;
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
    InsertFloats(&list->mCount, pos, 1, &order, 0);
    InsertShared(list->mValues, vat, 1, &self->mData, 0);
}

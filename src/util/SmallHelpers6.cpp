// Small helpers, batch 6. Names are guesses.
#include "types.h"

#pragma clang diagnostic ignored "-Wuninitialized"  // Fn_7100F0BEB8 gets an unset x3 like in the original

// ---- a position by mode: 1 from Fn_71012B7758, 2 and 3 through Fn_71012B78C0, else the target's own
struct Vec3_12B76BC {
    f32 x, y, z;
};

struct Target {
    u8 unk00[0x84];
    Vec3_12B76BC mPos;  // 0x84
};

struct Obj12B76BC {
    u8 unk00[8];
    u8* mOwner;  // 0x08
    u8 unk10[8];
    s32 mMode;   // 0x18
    s32 mSub;    // 0x1C
};

Vec3_12B76BC PosByCurve(Obj12B76BC* self, Target* target, void* a, void* b, f32 t)
    __asm__("Fn_71012B7758");
void* PickBase(Obj12B76BC* self) __asm__("Fn_71012B7874");
Vec3_12B76BC PosFrom(Obj12B76BC* self, void* b, void* base, f32 t) __asm__("Fn_71012B78C0");

Vec3_12B76BC GetPos12B76BC(Obj12B76BC* self, Target* target, void* a, void* b, f32 t)
    __asm__("Fn_71012B76BC");

// 0x71012B76BC
[[gnu::cold]] Vec3_12B76BC GetPos12B76BC(Obj12B76BC* self, Target* target, void* a, void* b, f32 t) {  // hot 1
    void* base;
    switch (self->mMode) {
    case 1:
        return PosByCurve(self, target, a, b, t);
    case 3:
        if (self->mSub == 3) {
            base = self->mOwner + 0xB0;
            break;
        }
        [[fallthrough]];
    case 2:
        base = PickBase(self);
        break;
    default:
        return target->mPos;
    }
    return PosFrom(self, b, base, t);
}

// ---- the position of the object a handle names, if it is still alive and of the right kind
struct Floats3f {
    f32 f0, f1, f2;
};
struct Obj1291450;
Floats3f Init1291450(Obj1291450* self, u8* a1);  // 0x7101291450

struct Shape {
    u8 unk00[0x38];
    u8* mData;  // 0x38, position at +0x3C
};
struct Entity {
    u8 unk00[0x18];
    u32 mHandle;    // 0x18
    u8 mFlags;      // 0x1C
    u8 unk1D[3];
    Shape* mShape;  // 0x20
};
struct Slot {
    Entity* mEntity;
    u64 unk08;
};
struct Settings {
    u8 unk00[0x19];
    bool mTransform;  // 0x19
};
struct Obj1291054 {
    u8 unk00[0x30];
    Settings* mSettings;  // 0x30
    u8 unk38[0x48];
    u32 mHandle;          // 0x80
};

Floats3f GetPos1291054(Obj1291054* self, u8* world) __asm__("Fn_7101291054");

// 0x7101291054
Floats3f GetPos1291054(Obj1291054* self, u8* world) {
    u32 handle = self->mHandle;
    if (handle != 0xFFFFFFFF) {
        Slot* slots = (Slot*)(world + 0x570160);
        Entity* e = slots[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2) {
            Shape* shape = e->mShape;
            if (!shape)
                return Floats3f{0.0f, 0.0f, 0.0f};
            u8* data = shape->mData;
            if (!self->mSettings->mTransform)
                return *(Floats3f*)(data + 0x3C);  // warm 100
            return Init1291450((Obj1291450*)world, data + 0x3C);
        }
    }
    return Floats3f{0.0f, 0.0f, 0.0f};
}

// ---- a copy of the stats as they were, then capture new ones (like Fn_7100E7D840)
struct Snapshots;
void Capture(Snapshots* s, u8 mask) __asm__("_ZN15SnapshotsE7B3DC7CaptureEh");
void Memcpy(void* dst, void* src, u64 n) __asm__("memcpy");  // not the builtin prototype: stays a call

struct Stats {
    u64 unk00[2];
    u64 mFree;    // 0x10
    u64 mUsed;    // 0x18
    u32 mCount;   // 0x20
    u8 unk24[4];
    u64 mUsed2;   // 0x28
    u32 mCount2;  // 0x30
    u8 unk34[0x24];
};

struct ObjE7B338 {
    u8 unk00[0x30];
    u64 mBegin;    // 0x30
    u64 mEnd;      // 0x38
    u64 mCapBegin; // 0x40
    u64 mCapEnd;   // 0x48
    u8 unk50[0x10];
    u64 mCountA;   // 0x60
    u64 mCountB;   // 0x68
    Stats mStats;  // 0x70
};

Stats GetStats(ObjE7B338* self, u8 mask) __asm__("Fn_7100E7B338");

// 0x7100E7B338
Stats GetStats(ObjE7B338* self, u8 mask) {
    Stats r;
    Memcpy(&r, &self->mStats, sizeof(r));
    Capture((Snapshots*)&self->mStats, mask);
    if (mask & 8) {
        u64 size = self->mCapEnd - self->mCapBegin;
        r.mFree = size < 8 ? 0 : size - 8;
    }
    if (r.mCount == 0) {
        u64 a = self->mCountA;  // cold
        u64 b = self->mCountB;  // cold
        if (a | b) {  // cold
            u32 n = (u32)(b + a);  // cold
            r.mCount = n;  // cold
            r.mCount2 = n;  // cold
            u64 used = (self->mCapBegin - self->mCapEnd) + (self->mEnd - self->mBegin);  // cold
            r.mUsed = used;  // cold
            r.mUsed2 = used;  // cold
        }
    }
    return r;
}

// ---- fill a table of random s16 values in [-0x4000, 0x4000) (fixed seed), sized by a period
template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};
template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};
void ReservePodElems(PodElemArray<2>* a, u64 count)
    __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");  // 0x71000CA358
s32 RandomRangeI(u32* seed, s32 lo, s32 hi);                 // 0x710049BE7C
void SetSeed(u32* seed, u32 value) __asm__("Fn_710066B314");

struct Noise {
    s32 mTotal;                   // 0x00
    s32 mAmplitude;               // 0x04, 2.14 fixed point
    bool mReady;                  // 0x08
    u8 unk09[7];
    PodElemArray<2> mValues;      // 0x10
};

void InitNoise(Noise* self, f32 period, f32 amplitude) __asm__("Fn_71011AA5D8");

// 0x71011AA5D8
void InitNoise(Noise* self, f32 period, f32 amplitude) {
    self->mAmplitude = (s32)(amplitude * 0.5f * 16384.0f);
    s32 count = self->mTotal / (s32)period;
    if (self->mValues.mCount != count) {
        if ((u32)self->mValues.mCount < (u32)count)
            ReservePodElems(&self->mValues, (s64)count);
        self->mValues.mCount = count;
    }
    u32 seed;
    SetSeed(&seed, 0x845FED);
    s16* v = (s16*)self->mValues.mData;
    s16* end = v + self->mValues.mCount;
    for (; v != end; v++)
        *v = (s16)RandomRangeI(&seed, -0x4000, 0x4000);
    self->mReady = false;
}

// ---- erase every element of an equal range (the range is walked once first, like std::distance)
#include "util/RBTree.h"

struct Iter {
    RBNode* mNode;
    RBTreeAnchor* mTree;

    bool operator==(const Iter& o) const { return mNode == o.mNode && mTree == o.mTree; }
    bool operator!=(const Iter& o) const { return !(*this == o); }
    Iter& operator++() {
        mNode = RBTreeNext(mTree, mNode);
        return *this;
    }
};
struct Range {
    Iter mFirst;
    Iter mLast;
};
struct Map;
Range EqualRange(Map* self) __asm__("Fn_710080292C");
void Erase(Map* self, Iter it) __asm__("Fn_7100802994");

void EraseRange(Map* self) __asm__("Fn_7100802884");

// 0x7100802884
void EraseRange(Map* self) {
    Range r = EqualRange(self);
    Iter first = r.mFirst;
    Iter last = r.mLast;
    if (first == last)
        return;
    u64 n = 0;
    for (Iter it = first; it != last; ++it)
        n++;
    (void)n;
    while (first != last) {
        Iter next = first;
        ++next;
        Erase(self, first);
        first = next;
    }
}

// ---- one of the six signed axes (columns) of a 3x4 matrix; 4 (+Y) is the common one
struct Vec3_B4D8E8 {
    f32 x, y, z;
};
struct Mtx34 {
    f32 m[3][4];
};

Vec3_B4D8E8 GetAxis(const Mtx34* mtx, s32 axis) __asm__("Fn_7100B4D8E8");

// 0x7100B4D8E8
Vec3_B4D8E8 GetAxis(const Mtx34* mtx, s32 axis) {
    switch (axis) {
    case 0:
        return Vec3_B4D8E8{mtx->m[0][2], mtx->m[1][2], mtx->m[2][2]};  // warm 1
    case 1:
        return Vec3_B4D8E8{-mtx->m[0][2], -mtx->m[1][2], -mtx->m[2][2]};  // cold
    case 2:
        return Vec3_B4D8E8{mtx->m[0][0], mtx->m[1][0], mtx->m[2][0]};  // cold
    case 3:
        return Vec3_B4D8E8{-mtx->m[0][0], -mtx->m[1][0], -mtx->m[2][0]};  // cold
    case 4:
        return Vec3_B4D8E8{mtx->m[0][1], mtx->m[1][1], mtx->m[2][1]};
    case 5:
        return Vec3_B4D8E8{-mtx->m[0][1], -mtx->m[1][1], -mtx->m[2][1]};  // cold
    }
    return Vec3_B4D8E8{0.0f, 0.0f, 0.0f};  // cold
}

// ---- give a handle back: from the type's used list to its free channel, or else from its pending set
namespace nn::os {
struct ReaderWriterLockType;
void AcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);
}  // namespace nn::os

struct HandleList {
    u8 unk00[0x68];
};
struct HandleSet {
    u8 unk00[0x18];
};
void* TakeIf(HandleList* list, bool (*pred)(void* item, const u64* key), const u64* key)
    __asm__("Fn_71008EFBA8");
bool HandleEquals(void* item, const u64* key) __asm__("Fn_7100E76A6C");
void PushBack(HandleList* channel, void* node) __asm__("_ZN11FreeChannel8PushBackEP8FreeNode");
void* FindPending(HandleSet* set, u64 handle) __asm__("Fn_7100E76610");
void AddFree(HandleSet* set, void* node) __asm__("Fn_7100544BF8");

struct HandleTable {
    u8 unk000[0xE0];
    HandleList mFree[11];     // 0x0E0
    HandleList mUsed[11];     // 0x558
    HandleSet mFreeSets[11];  // 0x9D0
    HandleSet mPending[11];   // 0xAD8
    u8 unkBE0[0x120];
    u8 mLock[0x20];           // 0xD00
};

void ReleaseHandle(HandleTable* table, u64 handle) __asm__("Fn_71009491EC");

// Status M: equiv INCONCLUSIVE 73 / 73 % (eqbatch, big budget, weak notes only); mutations: different 4 (33.3 %), inconclusive 8 (66.7 %).
// 0x71009491EC
void ReleaseHandle(HandleTable* table, u64 handle) {
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)table->mLock;
    nn::os::AcquireWriteLock(lock);
    u64 type = (u8)(handle >> 32);
    if ((u32)type <= 10) {
        u64 key = handle;
        if (void* node = TakeIf(&table->mUsed[type], HandleEquals, &key)) {
            PushBack(&table->mFree[type], node);
        } else if (void* pending = FindPending(&table->mPending[type], handle)) {  // cold
            AddFree(&table->mFreeSets[type], pending);  // cold
        }
    }
    nn::os::ReleaseWriteLock(lock);
}

// ---- CurvePoints::Evaluate out of line
#include "audio/Curve.h"

f32 EvaluatePoints(const CurvePoints* curve, f32 x) __asm__("Fn_7100DD1CA0");

// 0x7100DD1CA0
f32 EvaluatePoints(const CurvePoints* curve, f32 x) {
    s32 n = curve->mCount;
    if (n >= 2) {
        const f32(*items)[2] = curve->mItems;
        if (items[n - 1][0] <= x)
            return items[n - 1][1];
        if (items[0][0] >= x)
            return items[0][1];
        for (s32 i = 1; i < n; i++) {
            if (items[i][0] > x) {
                f32 x0 = items[i - 1][0];
                f32 y0 = items[i - 1][1];
                return y0 + (x - x0) * CurveRecip(items[i][0] - x0) * (items[i][1] - y0);
            }
        }
        return items[n - 1][1];
    }
    return 0.0f;
}

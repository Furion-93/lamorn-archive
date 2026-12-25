// Setup of the 0x328-byte block of Create1D493C: two small vectors with 32 inline slots (owning
// references to layer entries; u32 ids), the parameters, and one entry per a0 added through Init1D5020.
// An entry holds a1 transforms (identity rotation, the position left unset, scale 1 and two (1, 1) and a
// (0.5, 0.5) pair, 0xFF) and an empty record vector; the reference frees what Init1D5020 did not take.
// Names are guesses. The original splits the entry loop by a1 > 0 (and inlines Free in one copy only).
// equiv (tools/synth/Setup1D4B54.py, --real --no-step-in --native 0x7100002A38 --max-calls 1000
// --max-insns 100000): REAL-EQUAL, 94 % covered; uncovered: the moves of inline items (none exist yet).
// Broken lines in the entries (heap results) show up as INCONCLUSIVE, the others as DIFFERENT.
#include "util/Heap.h"
#include "util/String.h"
#include "memory/Alloc.h"

template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
template <int Pool>
struct GameMemoryPolicy;

struct FreeRecordArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;
    void Destroy();  // 0x71001D5180
};

void ReserveGameU32Pool15(PolicyVector<u32, GameMemoryPolicy<15>>* vec, u64 cap);  // 0x71001D51D0
void PushIdHeap1D4B54(void* heap, u32* value) __asm__("Fn_71001D5318");               // 0x71001D5318
void ReserveRefs1D4B54(void* heap, s64 cap) __asm__("Fn_71001D5254");                 // 0x71001D5254
struct Ref1D4B54;
void PushRefHeap1D4B54(void* heap, Ref1D4B54* value) __asm__("Fn_71001D53E8");      // 0x71001D53E8

struct Quat1D4B54 {
    f32 x, y, z, w;
};
struct Vec1D4B54 {
    f32 x, y, z;
};
struct Pose1D4B54 {
    Quat1D4B54 mRot;
    Vec1D4B54 mPos;
};

struct Transform1D4B54 {
    Pose1D4B54 mPose;   // 0x00
    f32 mScale;         // 0x1C
    f32 mUnk20[2];      // 0x20
    f32 mUnk28[2];      // 0x28
    f32 mUnk30[2];      // 0x30
    u32 mUnk38[2];      // 0x38
    u32 mUnk40;         // 0x40
};
static_assert(sizeof(Transform1D4B54) == 0x44);

struct Entry1D4B54 : HeapObject {
    s32 mCount;                     // 0x00
    s32 mCapacity;                  // 0x04
    Transform1D4B54* mTransforms;   // 0x08
    u32 mUnk10;                     // 0x10
    PolicyVector<FreeRecordArray, void> mRecords;  // 0x18
    u32 mUnk28;                     // 0x28
    bool mUnk2C;                    // 0x2C

    Entry1D4B54(s32 n) : mCount(n), mCapacity(n), mTransforms(nullptr) {
        if (n > 0) {
            mTransforms = (Transform1D4B54*)operator new[](n * sizeof(Transform1D4B54), "NA(0)", nullptr);
            Pose1D4B54 pose;
            pose.mRot = Quat1D4B54{1.0f, 0.0f, 0.0f, 0.0f};
            for (Transform1D4B54 *t = mTransforms, *end = mTransforms + n; t != end; ++t) {
                t->mPose = pose;
                t->mScale = 1.0f;
                t->mUnk20[0] = 1.0f;
                t->mUnk20[1] = 1.0f;
                t->mUnk28[0] = 1.0f;
                t->mUnk28[1] = 1.0f;
                t->mUnk30[0] = 0.5f;
                t->mUnk30[1] = 0.5f;
                t->mUnk38[0] = 0;
                t->mUnk38[1] = 0;
                t->mUnk40 = 0xFF;
            }
        }
        mUnk10 = 0;
        mRecords.mCount = 0;
        mRecords.mCapacity = 0;
        mRecords.mData = nullptr;
        mUnk28 = 0;
        mUnk2C = true;
    }
    ~Entry1D4B54() {
        if (mRecords.mCount != 0)
            for (FreeRecordArray *it = mRecords.mData, *end = it + mRecords.mCount; it != end; ++it)
                it->Destroy();
        Free(mRecords.mData);
        Free(mTransforms);
    }
};

// an owning reference: Init1D5020 takes the entry or leaves it to be freed
struct Ref1D4B54 {
    bool mOwned;
    Entry1D4B54* mEntry;
    ~Ref1D4B54() {
        if (mOwned && mEntry)
            delete mEntry;
    }
};

struct Block1D4B54;
void Init1D5020(Block1D4B54* self, Ref1D4B54* ref) __asm__("_Z10Init1D5020P9Obj1D5020Ph");  // 0x71001D5020

template <typename T, typename Heap, void (*ReserveHeap)(Heap*, s64), void (*PushHeap)(Heap*, T*)>
struct SmallVector1D4B54 {
    s32 mCount;
    bool mUseHeap;
    s32 mInlineCount;
    T mInline[32];
    Heap mHeap;
    T* mCur;

    void Init() {
        mCount = 0;
        mUseHeap = false;
        mInlineCount = 0;
        mHeap.mCount = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mCur = mInline;
    }
    void Reserve(s32 n) {
        if ((u32)n > 32 && !mUseHeap) {
            mUseHeap = true;
            ReserveHeap(&mHeap, n);
            for (T *it = mInline, *end = mInline + mInlineCount; it != end; ++it)
                PushHeap(&mHeap, it);
            mCur = mHeap.mData;
        }
        if (mUseHeap) {
            ReserveHeap(&mHeap, n);
            mCur = mHeap.mData;
        }
    }
};

typedef PolicyVector<Ref1D4B54, void> RefHeap1D4B54;
typedef PolicyVector<u32, GameMemoryPolicy<15>> IdHeap1D4B54;
static void ReserveRefs(RefHeap1D4B54* heap, s64 n) { ReserveRefs1D4B54(heap, n); }
static void PushRef(RefHeap1D4B54* heap, Ref1D4B54* v) { PushRefHeap1D4B54(heap, v); }
static void ReserveIds(IdHeap1D4B54* heap, s64 n) { ReserveGameU32Pool15(heap, n); }
static void PushId(IdHeap1D4B54* heap, u32* v) { PushIdHeap1D4B54(heap, v); }

struct Block1D4B54 {
    SmallVector1D4B54<Ref1D4B54, RefHeap1D4B54, ReserveRefs, PushRef> mRefs;  // 0x000
    SmallVector1D4B54<u32, IdHeap1D4B54, ReserveIds, PushId> mIds;            // 0x228
    u32 mUnk2D0;        // 0x2D0
    s32 mA2;            // 0x2D4
    s32 mA1;            // 0x2D8
    f32 mUnk2DC;        // 0x2DC
    f32 mUnk2E0;        // 0x2E0
    void* mA3;          // 0x2E8
    void* mA4;          // 0x2F0
    s32 mA5;            // 0x2F8
    s32 mA6;            // 0x2FC
    const u32* mDescs;  // 0x300
    s32 mDescCount;     // 0x308
    u64 mUnk310[3];     // 0x310
};
static_assert(__builtin_offsetof(Block1D4B54, mIds) == 0x228);
static_assert(__builtin_offsetof(Block1D4B54, mUnk2D0) == 0x2D0);
static_assert(sizeof(Block1D4B54) == 0x328);

void Setup1D4B54(Block1D4B54* block, s32 a0, s32 a1, s32 a2, void* a3, void* a4, s32 a5, s32 a6,
                 const u32* descs, s32 count) __asm__("fn_71001D4B54");

// 0x71001D4B54
void Setup1D4B54(Block1D4B54* block, s32 a0, s32 a1, s32 a2, void* a3, void* a4, s32 a5, s32 a6,
                 const u32* descs, s32 count) {
    block->mRefs.Init();
    block->mIds.Init();
    block->mUnk2D0 = 0;
    block->mA2 = a2;
    block->mA1 = a1;
    block->mUnk2DC = 0.0f;
    block->mUnk2E0 = 1.0f;
    block->mA3 = a3;
    block->mA4 = a4;
    block->mA5 = a5;
    block->mA6 = a6;
    block->mDescs = descs;
    block->mDescCount = count;
    block->mUnk310[2] = 0;
    block->mUnk310[1] = 0;
    block->mUnk310[0] = 0;
    block->mRefs.Reserve(a0);
    block->mIds.Reserve(a0);
    for (s32 i = 0; i < a0; i++) {
        Ref1D4B54 ref{true, new ("NA(0)", nullptr) Entry1D4B54(a1)};
        Init1D5020(block, &ref);
    }
}

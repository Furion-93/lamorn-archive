// Constructor of ElectricRenderData (effect/ElectricSystem.h): both vectors empty, the values of the effect, then the
// bolts with their points, added through AddBolt. Names are guesses. The original splits the loop over the bolts by
// numBoltPoints > 0 (and inlines Free in one copy only).
// equiv (tools/synth/Setup1D4B54.py, --real --no-step-in --native 0x7100002A38 --max-calls 1000
// --max-insns 100000): REAL-EQUAL, 94 % covered; uncovered: the moves of inline items (none exist yet).
// Broken lines in the bolts (heap results) show up as INCONCLUSIVE, the others as DIFFERENT.
#include "effect/ElectricSystem.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38
void ReserveBolts(DrawnBoltVector* vec, s64 capacity) __asm__("Fn_71001D5254");       // 0x71001D5254
void PushBolt(DrawnBoltVector* vec, DrawnBoltSlot* bolt) __asm__("Fn_71001D53E8");  // 0x71001D53E8

namespace {

// a bolt with its points where they start
struct NewBolt : HeapObject, DrawnBolt {
    NewBolt(s32 numPoints) : DrawnBolt{{numPoints, numPoints, nullptr}} {
        if (numPoints > 0) {
            mPoints.mData = (BoltPoint*)operator new[](numPoints * sizeof(BoltPoint), "NA(0)", nullptr);
            BoltPoint::Place place;
            place.mRotation = Quat{1.0f, 0.0f, 0.0f, 0.0f};
            for (BoltPoint *p = mPoints.mData, *end = mPoints.mData + numPoints; p != end; ++p) {
                p->mPlace = place;
                p->mSize = 1.0f;
                p->mColor[0] = 1.0f;
                p->mColor[1] = 1.0f;
                p->mColor[2] = 1.0f;
                p->mColor[3] = 1.0f;
                p->mUnk30[0] = 0.5f;
                p->mUnk30[1] = 0.5f;
                p->mUnk38[0] = 0;
                p->mUnk38[1] = 0;
                p->mUnk40 = 0xFF;
            }
        }
        mInverseLength = 0.0f;
        mBranches.mCount = 0;
        mBranches.mCapacity = 0;
        mBranches.mData = nullptr;
        mNumSegments = 0;
        mUnk2C = true;
    }
    ~NewBolt() {
        if (mBranches.mCount != 0)
            for (BoltBranch *it = mBranches.mData, *end = it + mBranches.mCount; it != end; ++it)
                it->Destroy();
        Free(mBranches.mData);
        Free(mPoints.mData);
    }
};

// AddBolt takes the bolt or leaves it to be freed
struct NewBoltSlot : DrawnBoltSlot {
    ~NewBoltSlot() {
        if (mIsOwned && mBolt)
            delete (NewBolt*)mBolt;
    }
};

// what both vectors do; T is what they hold, Vector where it lies past 32
template <class Items, class T, class Vector, void (*ReserveHeap)(Vector*, s64), void (*PushHeap)(Vector*, T*)>
struct SmallVector {
    static void Init(Items* items) {
        items->mCount = 0;
        items->mIsOnHeap = false;
        items->mInlineCount = 0;
        items->mHeap.mCount = 0;
        items->mHeap.mCapacity = 0;
        items->mHeap.mData = nullptr;
        items->mData = items->mInline;
    }
    static void Reserve(Items* items, s32 n) {
        if ((u32)n > Items::kNumInline && !items->mIsOnHeap) {
            items->mIsOnHeap = true;
            ReserveHeap(&items->mHeap, n);
            for (T *it = items->mInline, *end = items->mInline + items->mInlineCount; it != end; ++it)
                PushHeap(&items->mHeap, it);
            items->mData = items->mHeap.mData;
        }
        if (items->mIsOnHeap) {
            ReserveHeap(&items->mHeap, n);
            items->mData = items->mHeap.mData;
        }
    }
};

void ReserveIndices(BoltIndexVector* vec, s64 capacity) { ReserveBoltIndices(vec, capacity); }
void PushIndex(BoltIndexVector* vec, u32* value) { PushBoltIndex(vec, value); }

typedef SmallVector<DrawnBolts, DrawnBoltSlot, DrawnBoltVector, ReserveBolts, PushBolt> BoltVector;
typedef SmallVector<BoltIndices, u32, BoltIndexVector, ReserveIndices, PushIndex> IndexVector;

}  // namespace

void AddBolt(DrawnBolts* bolts, DrawnBoltSlot* bolt) __asm__("_Z10Init1D5020P9Obj1D5020Ph");  // 0x71001D5020

void InitRenderData(ElectricRenderData* data, s32 numBolts, s32 numBoltPoints, s32 unk, f32* boltValues,
                    f32* pointValues, s32 boltStride, s32 pointStride, const ValueRef* refs,
                    s32 numRefs) __asm__("fn_71001D4B54");

// 0x71001D4B54
void InitRenderData(ElectricRenderData* data, s32 numBolts, s32 numBoltPoints, s32 unk, f32* boltValues,
                    f32* pointValues, s32 boltStride, s32 pointStride, const ValueRef* refs, s32 numRefs) {
    BoltVector::Init(&data->mBolts);
    IndexVector::Init(&data->mActive);
    data->mNumSegments = 0;
    data->mUnk2D4 = unk;
    data->mNumBoltPoints = numBoltPoints;
    data->mUnk2DC = 0;
    data->mInverseUnk2E0 = 1.0f;
    data->mBoltValues = boltValues;
    data->mPointValues = pointValues;
    data->mBoltStride = boltStride;
    data->mPointStride = pointStride;
    data->mValueRefs = refs;
    data->mNumValueRefs = numRefs;
    data->mValueSetters[0] = nullptr;
    data->mValueTargets[0] = nullptr;
    BoltVector::Reserve(&data->mBolts, numBolts);
    IndexVector::Reserve(&data->mActive, numBolts);
    for (s32 i = 0; i < numBolts; i++) {
        NewBoltSlot bolt{{true, new ("NA(0)", nullptr) NewBolt(numBoltPoints)}};
        AddBolt(&data->mBolts, &bolt);
    }
}
